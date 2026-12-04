#include "../game_internal.h"

void w2c_ThePixelsAreAlive_f69959(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0, var_l1 = 0, var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4729552u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l0 = var_i0;
  if (var_i0) {
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 148u);
    if (var_i0) {
      var_i0 = var_l0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 148u);
      if (var_i0) {
        var_L3: 
          var_i0 = var_l0;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u);
          var_i1 = var_l0;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 140u);
          var_i2 = var_l1;
          var_i3 = 2u;
          var_i2 <<= (var_i3 & 31);
          var_i1 += var_i2;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
          var_l2 = var_i1;
          var_i2 = 4u;
          var_i1 >>= (var_i2 & 31);
          var_i2 = 268435452u;
          var_i1 &= var_i2;
          var_i0 += var_i1;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = var_l2;
          var_i2 = 63u;
          var_i1 &= var_i2;
          var_i2 = 5u;
          var_i1 <<= (var_i2 & 31);
          var_i0 += var_i1;
          w2c_ThePixelsAreAlive_f69954(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_i0 = var_l1;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l1 = var_i0;
          var_i1 = var_l0;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 148u);
          var_i0 = var_i0 < var_i1;
          if (var_i0) {goto var_L3;}
      }
    }
    var_i0 = 4729548u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u);
    w2c_ThePixelsAreAlive_f69954(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69960(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, 
      var_i8;
  u64 var_j1;
  var_i0 = 4729552u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 384u;
    var_i1 = 64u;
    var_i2 = 63u;
    var_i3 = 81u;
    var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i1 = 448320u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p0;
    var_i1 = 4294967295u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
    var_i0 = var_p0;
    var_i1 = 448320u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
    var_i0 = var_p0;
    var_j1 = 75ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_j1);
    var_i0 = var_p0;
    var_j1 = 76ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_j1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_j1);
    var_i0 = var_p0;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
    var_i0 = var_p0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
    var_i0 = var_p0;
    var_j1 = 18446744069414584321ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_j1);
    var_i0 = var_p0;
    var_j1 = 75ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_j1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_i1);
    var_i0 = var_p0;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_j1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_i1);
    var_i0 = var_p0;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 148u, var_j1);
    var_i0 = var_p0;
    var_j1 = 322122547200ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_j1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_i1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_i1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 176u, var_i1);
    var_i0 = var_p0;
    var_j1 = 562949953421312ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 168u, var_j1);
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i2 = 160u;
    var_i1 += var_i2;
    var_l1 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
    var_i0 = var_p0;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 192u, var_j1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u, var_i1);
    var_i0 = var_p0;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u, var_j1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 208u, var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 204u, var_i1);
    var_i0 = var_p0;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 232u, var_j1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 228u, var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 224u, var_i1);
    var_i0 = var_p0;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 332u, var_j1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 328u, var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 324u, var_i1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 360u, var_i1);
    var_i0 = var_p0;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 352u, var_j1);
    var_i0 = var_p0;
    var_i1 = 63u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 348u, var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 344u, var_i1);
    var_i0 = 4793116u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l6 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
    var_i0 = 1u;
    var_l1 = var_i0;
    var_i0 = 4791580u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 124748u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = 4791584u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
    }
    var_L4: 
      var_i0 = var_l1;
      var_l7 = var_i0;
      var_i1 = var_l6;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B2;}
      var_i0 = var_l7;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l1 = var_i0;
      var_i0 = var_l7;
      var_i1 = 12u;
      var_i0 *= var_i1;
      var_i1 = 4791580u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 124748u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L4;}
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      if (var_i0) {goto var_L4;}
    var_i0 = var_l6;
    var_i1 = var_l7;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_B1;}
    var_B2:;
    var_i0 = 4791580u;
    var_i1 = 124748u;
    var_i2 = 0u;
    var_i3 = 0u;
    w2c_ThePixelsAreAlive_f56050(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B1:;
    var_i0 = var_p0;
    var_l1 = var_i0;
    var_i0 = 4729552u;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = instance->w2c_g0;
    var_i1 = 32u;
    var_i0 -= var_i1;
    var_l2 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l1;
    var_i1 = 32u;
    var_i0 += var_i1;
    var_l7 = var_i0;
    var_i0 = var_l1;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_L5: 
      var_i0 = var_l2;
      var_i1 = var_l3;
      var_i2 = 12u;
      var_i1 *= var_i2;
      var_l5 = var_i1;
      var_i2 = 4728944u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_l5;
      var_i2 = 4728952u;
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l5 = var_i1;
      var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_l5;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_l2;
      var_i1 = 16u;
      var_i0 += var_i1;
      var_i1 = var_p0;
      var_i2 = var_l2;
      var_i3 = 8u;
      var_i2 += var_i3;
      var_i3 = var_l2;
      var_i4 = 28u;
      var_i3 += var_i4;
      w2c_ThePixelsAreAlive_f69988(instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l1;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i2 = 1u;
      var_i1 += var_i2;
      var_l5 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
      var_i0 = var_l7;
      var_i1 = var_l5;
      w2c_ThePixelsAreAlive_f69989(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
      var_i2 = 1u;
      var_i1 -= var_i2;
      var_i2 = 4u;
      var_i1 >>= (var_i2 & 31);
      var_i2 = 268435452u;
      var_i1 &= var_i2;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l4 = var_i0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l6 = var_i0;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i2 = 1u;
      var_i1 >>= (var_i2 & 31);
      var_i0 = var_i0 > var_i1;
      if (var_i0) {
        var_i0 = var_l5;
        w2c_ThePixelsAreAlive_f512(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l5;
      var_i1 = var_l6;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_l5;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l4;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l1;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i1 = 38u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L5;}
    var_i0 = var_l2;
    var_i1 = 32u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    var_i0 = 4729552u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = instance->w2c_g0;
    var_i1 = 32u;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_l3;
    var_i1 = 4610128u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l2 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
    var_i0 = var_l2;
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = 88u;
      var_i0 += var_i1;
      var_l7 = var_i0;
      var_i0 = var_l4;
      var_i1 = 4294967232u;
      var_i0 -= var_i1;
      var_l1 = var_i0;
      var_L8: 
        var_i0 = var_l3;
        var_i1 = var_l2;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
        var_l6 = var_i1;
        var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
        var_i0 = var_l3;
        var_i1 = var_l6;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l3;
        var_i1 = var_l2;
        var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 10u);
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
        var_i0 = var_l3;
        var_i1 = 16u;
        var_i0 += var_i1;
        var_i1 = var_l1;
        var_i2 = var_l3;
        var_i3 = var_l3;
        var_i4 = 28u;
        var_i3 += var_i4;
        w2c_ThePixelsAreAlive_f69990(instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_l3;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l3;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
          var_l2 = var_i0;
          goto var_B9;
        }
        var_i0 = var_l4;
        var_i1 = var_l4;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
        var_i2 = 1u;
        var_i1 += var_i2;
        var_l2 = var_i1;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
        var_B9:;
        var_i0 = var_l3;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
        var_i1 = var_l2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
        var_i0 = var_l4;
        var_i1 = var_l4;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
        var_i2 = 1u;
        var_i1 += var_i2;
        var_l2 = var_i1;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
        var_i0 = var_l7;
        var_i1 = var_l2;
        w2c_ThePixelsAreAlive_f69991(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_l4;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u);
        var_i1 = var_l4;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
        var_i2 = 1u;
        var_i1 -= var_i2;
        var_i2 = 8u;
        var_i1 >>= (var_i2 & 31);
        var_i2 = 16777212u;
        var_i1 &= var_i2;
        var_i0 += var_i1;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l2 = var_i0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
        var_l6 = var_i0;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_p0 = var_i0;
        var_i1 = var_l2;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
        var_i2 = 1u;
        var_i1 >>= (var_i2 & 31);
        var_i0 = var_i0 > var_i1;
        if (var_i0) {
          var_i0 = var_l2;
          w2c_ThePixelsAreAlive_f512(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_l2;
        var_i1 = var_p0;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
        var_i0 = var_l2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = var_l6;
        var_i2 = 2u;
        var_i1 <<= (var_i2 & 31);
        var_i0 += var_i1;
        var_i1 = var_l3;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_l3;
        var_i1 = var_l3;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
        var_l2 = var_i1;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
        var_i0 = var_l2;
        if (var_i0) {goto var_L8;}
    }
    var_i0 = var_l3;
    var_i1 = 32u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
  }
  var_i0 = 64u;
  var_i1 = 4u;
  var_i2 = 63u;
  var_i3 = 475u;
  var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l1;
  var_i1 = 36642u;
  var_i1 = w2c_ThePixelsAreAlive_f69975(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36642u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124737u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l1;
  var_i1 = 36661u;
  var_i1 = w2c_ThePixelsAreAlive_f69977(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36661u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124738u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36434u;
  var_i1 = w2c_ThePixelsAreAlive_f73197(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36434u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124737u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 8u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36564u;
  var_i1 = w2c_ThePixelsAreAlive_f69978(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36564u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124739u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36668u;
  var_i1 = w2c_ThePixelsAreAlive_f73196(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36668u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124740u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 8u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36523u;
  var_i1 = w2c_ThePixelsAreAlive_f69980(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36523u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124741u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_l1;
  var_i1 = 14u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36686u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124742u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 8u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36545u;
  var_i1 = w2c_ThePixelsAreAlive_f69975(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36545u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124743u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36585u;
  var_i1 = w2c_ThePixelsAreAlive_f69978(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36585u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124744u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36454u;
  var_i1 = w2c_ThePixelsAreAlive_f69977(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36454u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124745u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36606u;
  var_i1 = w2c_ThePixelsAreAlive_f73196(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36606u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124746u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36479u;
  var_i1 = w2c_ThePixelsAreAlive_f69980(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36479u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124746u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36624u;
  var_i1 = w2c_ThePixelsAreAlive_f73196(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36624u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124747u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36501u;
  var_i1 = w2c_ThePixelsAreAlive_f69980(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 36501u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 124747u;
  var_i2 = 23u;
  var_i3 = var_l1;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 4104u;
  var_i5 = 4u;
  var_i6 = 2u;
  var_i7 = 8u;
  var_i1 = w2c_ThePixelsAreAlive_f69956(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_l1;
  var_i1 = 51686u;
  var_i1 = w2c_ThePixelsAreAlive_f69980(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 51686u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 4104u;
  var_i3 = 2u;
  var_i4 = 3u;
  var_i5 = 4u;
  var_i6 = 0u;
  var_i7 = 0u;
  var_i8 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f69955(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_l1;
  var_i1 = 79738u;
  var_i1 = w2c_ThePixelsAreAlive_f69980(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l1;
  var_i1 = 79738u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l1;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 4104u;
  var_i3 = 4u;
  var_i4 = 2u;
  var_i5 = 8u;
  var_i6 = 0u;
  var_i7 = 0u;
  var_i8 = 0u;
  var_i1 = w2c_ThePixelsAreAlive_f69955(instance, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6, var_i7, var_i8);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_l1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = 4729548u;
  var_i1 = var_p0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69961(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = 4729552u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_l1 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 352u);
    if (var_i0) {
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 344u);
      var_p0 = var_i0;
      var_L2: 
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l3 = var_i0;
        if (var_i0) {
          var_i0 = var_l1;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 360u);
          var_l2 = var_i0;
          var_i0 = var_l3;
          var_i0 = w2c_ThePixelsAreAlive_f69966(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_i1 = var_l2;
          w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = 4u;
        var_i0 += var_i1;
        var_p0 = var_i0;
        var_i1 = var_l1;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 344u);
        var_i2 = var_l1;
        var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 352u);
        var_i3 = 2u;
        var_i2 <<= (var_i3 & 31);
        var_i1 += var_i2;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L2;}
    }
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 332u);
    if (var_i0) {
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 324u);
      var_p0 = var_i0;
      var_L5: 
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l3 = var_i0;
        if (var_i0) {
          var_i0 = var_l1;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 360u);
          var_l2 = var_i0;
          var_i0 = var_l3;
          var_i0 = w2c_ThePixelsAreAlive_f69966(instance, var_i0);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_i1 = var_l2;
          w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = 4u;
        var_i0 += var_i1;
        var_p0 = var_i0;
        var_i1 = var_l1;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 324u);
        var_i2 = var_l1;
        var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 332u);
        var_i3 = 2u;
        var_i2 <<= (var_i3 & 31);
        var_i1 += var_i2;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L5;}
    }
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
    var_p0 = var_i0;
    var_i1 = 448320u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 84u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l1;
    var_i1 = 448320u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
    var_i0 = var_l1;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
    var_i0 = var_l1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p0 = var_i0;
    var_i1 = 448320u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l1;
    var_i1 = 344u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = var_l1;
    var_i1 = 324u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_l1;
    var_i1 = 448320u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_l1;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = var_l1;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_j1);
    var_i0 = var_l1;
    var_i1 = 32u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    w2c_ThePixelsAreAlive_f69987(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 116u;
    var_i0 += var_i1;
    var_l7 = var_i0;
    w2c_ThePixelsAreAlive_f69987(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 160u;
    var_i0 += var_i1;
    var_l2 = var_i0;
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 168u);
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u);
    var_l3 = var_i0;
    var_i1 = var_l2;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l3;
    var_p0 = var_i0;
    var_L10: 
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_p0 = var_i0;
      var_i1 = var_l2;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L10;}
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_p0 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_L11: 
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_p0 = var_i0;
      var_i0 = var_l1;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 168u);
      var_i2 = 1u;
      var_i1 -= var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 168u, var_i1);
      var_i0 = var_l3;
      var_i1 = 81u;
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_l3 = var_i0;
      var_i0 = var_p0;
      var_i1 = var_l2;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L11;}
    var_B9:;
    var_i0 = var_l4;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 224u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 204u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 184u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B12;}
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l3 = var_i1;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_l3;
      var_p0 = var_i0;
      var_L14: 
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
        var_i1 = var_p0;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
        w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_p0 = var_i0;
        var_i1 = var_l2;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L14;}
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_p0 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_l3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_L15: 
        var_i0 = var_l3;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_p0 = var_i0;
        var_i0 = var_l2;
        var_i1 = var_l2;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
        var_i2 = 1u;
        var_i1 -= var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
        var_i0 = var_l3;
        var_i1 = 81u;
        w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_p0;
        var_l3 = var_i0;
        var_i0 = var_p0;
        var_i1 = var_l2;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L15;}
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B12;}
    }
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_p0 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l3 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l2;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l2;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B12;}
    var_L16: 
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l3 = var_i0;
      var_i0 = var_p0;
      var_i1 = 81u;
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l3;
      var_p0 = var_i0;
      var_i1 = var_l2;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L16;}
    var_B12:;
    var_i0 = var_l1;
    var_i1 = 140u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l7;
    w2c_ThePixelsAreAlive_f69987(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 124u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 88u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f69987(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 96u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
    var_p0 = var_i0;
    var_i1 = 448320u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 84u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l6;
    w2c_ThePixelsAreAlive_f69987(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i1 = 40u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p0 = var_i0;
    var_i1 = 448320u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l1;
    var_i1 = 63u;
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4729552u;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69962(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4728904u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u64 w2c_ThePixelsAreAlive_f69963(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  u64 var_l1 = 0, var_l2 = 0, var_l3 = 0;
  f32 var_l9 = 0;
  f64 var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1;
  f32 var_f0, var_f1;
  f64 var_d0, var_d1, var_d2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
  var_l7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = instance->w2c_g0;
    var_i1 = 16u;
    var_i0 -= var_i1;
    var_l6 = var_i0;
    instance->w2c_g0 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
    var_l4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u);
      var_l1 = var_j0;
      var_i0 = var_l5;
      var_i1 = 65536u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
      var_j0 = w2c_ThePixelsAreAlive_f54357(instance);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_j1 = var_l1;
      var_j0 -= var_j1;
      var_d0 = (f64)(var_j0);
      var_i1 = 4074448u;
      var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_d0 *= var_d1;
      var_d1 = 0.5;
      var_d0 += var_d1;
      var_l8 = var_d0;
      var_d1 = 1.8446744073709552e+19;
      var_i0 = var_d0 < var_d1;
      var_d1 = var_l8;
      var_d2 = 0.0;
      var_i1 = var_d1 >= var_d2;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B2;}
      var_d0 = var_l8;
      var_j0 = I64_TRUNC_U_F64(var_d0);
      var_l1 = var_j0;
      goto var_B1;
    }
    var_i0 = var_l5;
    var_i1 = 64u;
    var_i0 &= var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = var_l4;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 128u;
    var_i0 &= var_i1;
    if (var_i0) {
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_l5 = var_i0;
      if (var_i0) {
        var_i0 = var_l5;
        var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
        var_l7 = var_i0;
        var_i1 = 16u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_i0 = var_l7;
          var_i1 = 8u;
          var_i0 &= var_i1;
          var_i0 = !(var_i0);
          if (var_i0) {
            var_i0 = var_l5;
            var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
            goto var_B6;
          }
          var_i0 = var_l5;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u);
          var_i1 = 4u;
          var_i0 = var_i0 == var_i1;
          if (var_i0) {
            var_i0 = var_l5;
            var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
            goto var_B9;
          }
          var_i0 = var_l5;
          var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_l3 = var_j0;
          var_j1 = 18446744069414584320ull;
          var_j0 &= var_j1;
          var_l2 = var_j0;
          var_j0 = var_l3;
          var_i0 = (u32)(var_j0);
          var_B9:;
          var_j0 = (u64)(var_i0);
          var_j1 = var_l2;
          var_j0 |= var_j1;
          goto var_B6;
        }
        var_i0 = var_l6;
        var_i1 = 8u;
        var_i0 += var_i1;
        var_i1 = var_l5;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
        wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
        var_l4 = var_i0;
        var_i0 = var_l6;
        var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
        var_B6:;
        var_l2 = var_j0;
        var_i0 = var_l4;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
        var_p0 = var_i0;
        var_i0 = !(var_i0);
        if (var_i0) {
          var_j0 = var_l2;
          var_l1 = var_j0;
          goto var_B1;
        }
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_i1 = 1u;
        var_i0 -= var_i1;
        switch (var_i0) {
          case 0: goto var_B17;
          case 1: goto var_B16;
          case 2: goto var_B15;
          case 3: goto var_B14;
          case 4: goto var_B14;
          case 5: goto var_B13;
          case 6: goto var_B12;
          default: goto var_B1;
        }
        var_B17:;
        var_j0 = var_l2;
        var_j1 = 32ull;
        var_j0 <<= (var_j1 & 63);
        var_j1 = 32ull;
        var_j0 = (u64)((s64)var_j0 >> (var_j1 & 63));
        var_l1 = var_j0;
        goto var_B1;
        var_B16:;
        var_j0 = var_l2;
        var_j1 = 32ull;
        var_j0 <<= (var_j1 & 63);
        var_j1 = 32ull;
        var_j0 = (u64)((s64)var_j0 >> (var_j1 & 63));
        var_l1 = var_j0;
        goto var_B1;
        var_B15:;
        var_j0 = var_l2;
        var_j1 = 4294967295ull;
        var_j0 &= var_j1;
        var_l1 = var_j0;
        goto var_B1;
        var_B14:;
        var_j0 = var_l2;
        var_l1 = var_j0;
        goto var_B1;
        var_B13:;
        var_j0 = var_l2;
        var_i0 = (u32)(var_j0);
        var_f0 = f32_reinterpret_i32(var_i0);
        var_l9 = var_f0;
        var_f0 = wasm_fabsf(var_f0);
        var_f1 = 9.22337204e+18;
        var_i0 = var_f0 < var_f1;
        if (var_i0) {
          var_f0 = var_l9;
          var_j0 = I64_TRUNC_S_F32(var_f0);
          var_l1 = var_j0;
          goto var_B1;
        }
        var_j0 = 9223372036854775808ull;
        var_l1 = var_j0;
        goto var_B1;
        var_B12:;
        var_j0 = var_l2;
        var_d0 = f64_reinterpret_i64(var_j0);
        var_l8 = var_d0;
        var_d0 = wasm_fabs(var_d0);
        var_d1 = 9.2233720368547758e+18;
        var_i0 = var_d0 < var_d1;
        if (var_i0) {
          var_d0 = var_l8;
          var_j0 = I64_TRUNC_S_F64(var_d0);
          var_l1 = var_j0;
          goto var_B1;
        }
        var_j0 = 9223372036854775808ull;
        var_l1 = var_j0;
        goto var_B1;
      }
      var_i0 = var_p0;
      var_j0 = w2c_ThePixelsAreAlive_f69963(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l1 = var_j0;
      goto var_B1;
    }
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u);
    var_l1 = var_j0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_p0 = var_i0;
    if (var_i0) {
      var_j0 = w2c_ThePixelsAreAlive_f54357(instance);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_p0;
      var_j1 = (u64)(var_i1);
      var_j0 *= var_j1;
      var_j1 = var_l1;
      var_j0 += var_j1;
    } else {
      var_j0 = var_l1;
    }
    var_d0 = (f64)(var_j0);
    var_i1 = 4074448u;
    var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_d0 *= var_d1;
    var_d1 = 0.5;
    var_d0 += var_d1;
    var_l8 = var_d0;
    var_d1 = 1.8446744073709552e+19;
    var_i0 = var_d0 < var_d1;
    var_d1 = var_l8;
    var_d2 = 0.0;
    var_i1 = var_d1 >= var_d2;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
    var_d0 = var_l8;
    var_j0 = I64_TRUNC_U_F64(var_d0);
    var_l1 = var_j0;
    goto var_B1;
    var_B2:;
    var_j0 = 0ull;
    var_l1 = var_j0;
    var_B1:;
    var_i0 = var_l6;
    var_i1 = 16u;
    var_i0 += var_i1;
    instance->w2c_g0 = var_i0;
    var_j0 = var_l1;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u);
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 172u);
    var_l6 = var_i0;
    goto var_B22;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 8u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B21;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B21;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 172u);
  var_l6 = var_i0;
  var_l4 = var_i0;
  var_B22:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u);
  var_i1 = var_l6;
  var_i2 = var_l4;
  var_i3 = var_l4;
  var_i4 = var_l6;
  var_i3 = var_i3 > var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  var_i0 = var_l7;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B27;}
  var_i0 = var_l4;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 1u;
  var_i0 -= var_i1;
  switch (var_i0) {
    case 0: goto var_B29;
    case 1: goto var_B29;
    case 2: goto var_B28;
    case 3: goto var_B27;
    case 4: goto var_B27;
    case 5: goto var_B26;
    case 6: goto var_B25;
    default: goto var_B21;
  }
  var_B29:;
  var_i0 = var_p0;
  var_j0 = i64_load32_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  goto var_Bfunc;
  var_B28:;
  var_i0 = var_p0;
  var_j0 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  goto var_Bfunc;
  var_B27:;
  var_i0 = var_p0;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  goto var_Bfunc;
  var_B26:;
  var_i0 = var_p0;
  var_f0 = f32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_f0;
  var_f0 = wasm_fabsf(var_f0);
  var_f1 = 9.22337204e+18;
  var_i0 = var_f0 < var_f1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B24;}
  var_f0 = var_l9;
  var_j0 = I64_TRUNC_S_F32(var_f0);
  goto var_Bfunc;
  var_B25:;
  var_i0 = var_p0;
  var_d0 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l8 = var_d0;
  var_d0 = wasm_fabs(var_d0);
  var_d1 = 9.2233720368547758e+18;
  var_i0 = var_d0 < var_d1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B24;}
  var_d0 = var_l8;
  var_j0 = I64_TRUNC_S_F64(var_d0);
  goto var_Bfunc;
  var_B24:;
  var_j0 = 9223372036854775808ull;
  var_l2 = var_j0;
  var_B21:;
  var_j0 = var_l2;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_j0;
}


void w2c_ThePixelsAreAlive_f69964(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2;
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_j0;
  var_i0 = var_p1;
  switch (var_i0) {
    case 0: goto var_B2;
    case 1: goto var_B1;
    default: goto var_B0;
  }
  var_B2:;
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p2 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 16u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = var_p4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 152u);
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
    var_i0 = var_p4;
    var_i1 = var_p4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 128u);
    var_j2 = var_l5;
    var_j1 -= var_j2;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
    goto var_Bfunc;
  }
  var_i0 = var_p2;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 160u);
  var_p2 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 172u);
  var_p3 = var_i1;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u, var_i1);
  var_i0 = var_p3;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
    var_i0 = 0u;
    var_p2 = var_i0;
    goto var_B4;
  }
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i1 = REM_U(var_i1, var_i2);
  var_p2 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 160u);
  var_p3 = var_i2;
  var_i3 = var_p1;
  var_i4 = var_p3;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_B4:;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u);
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p4 = var_i0;
  var_j1 = 0ull;
  var_j2 = var_l5;
  var_j1 -= var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  goto var_Bfunc;
  var_B1:;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_p2 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p4;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 16u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = var_p4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 128u);
    var_j2 = var_l5;
    var_j1 += var_j2;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
    goto var_Bfunc;
  }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u);
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 160u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_p1 = var_i1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = var_p4;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 172u);
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p2;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j2 = var_l5;
  var_j1 += var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_B0:;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69965(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u64 var_l5 = 0;
  f64 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2;
  f64 var_d0, var_d1, var_d2;
  var_i0 = var_p1;
  switch (var_i0) {
    case 0: goto var_B3;
    case 1: goto var_B2;
    case 2: goto var_B1;
    default: goto var_B0;
  }
  var_B3:;
  var_j0 = w2c_ThePixelsAreAlive_f54357(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_j0;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i1 = 16u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = var_p4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 152u);
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
    var_i0 = var_p4;
    var_i1 = var_p4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 128u);
    var_j2 = var_l5;
    var_j1 -= var_j2;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
    var_i0 = var_p4;
    var_i1 = var_p4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    goto var_Bfunc;
  }
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_p2 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p2;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 160u);
  var_p2 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 172u);
  var_p3 = var_i1;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B5;}
  var_i0 = var_p1;
  var_i1 = 8u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u, var_i1);
  var_i0 = var_p3;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
    var_i0 = 0u;
    var_p2 = var_i0;
    goto var_B5;
  }
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_p2;
  var_i2 = var_p3;
  var_i1 = REM_U(var_i1, var_i2);
  var_p2 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  var_i2 = var_p4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 160u);
  var_p3 = var_i2;
  var_i3 = var_p1;
  var_i4 = var_p3;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_B5:;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u);
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i1 = var_p2;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_j1 = 0ull;
  var_j2 = var_l5;
  var_j1 -= var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p1;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p1;
  var_j1 = var_l5;
  var_j2 = 0ull;
  var_i3 = var_p4;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = 32u;
  var_i3 &= var_i4;
  var_j1 = var_i3 ? var_j1 : var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  goto var_Bfunc;
  var_B2:;
  var_j0 = w2c_ThePixelsAreAlive_f54357(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_j0;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 16u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = var_p1;
    var_i2 = 1u;
    var_i1 -= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p4;
    var_i1 = var_p4;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 128u);
    var_j2 = var_l5;
    var_j1 += var_j2;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
    goto var_Bfunc;
  }
  var_i0 = var_p4;
  var_i1 = var_p1;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_p2 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u);
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 160u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_p1 = var_i1;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 0u;
  var_i2 = var_p1;
  var_i3 = var_p4;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 172u);
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p2;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_j1 = var_l5;
  var_j0 += var_j1;
  var_d0 = (f64)(var_j0);
  var_i1 = 4074448u;
  var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_d0 *= var_d1;
  var_d1 = 0.5;
  var_d0 += var_d1;
  var_l6 = var_d0;
  var_d1 = 1.8446744073709552e+19;
  var_i0 = var_d0 < var_d1;
  var_d1 = var_l6;
  var_d2 = 0.0;
  var_i1 = var_d1 >= var_d2;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p4;
    var_d1 = var_l6;
    var_j1 = I64_TRUNC_U_F64(var_d1);
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    goto var_Bfunc;
  }
  var_i0 = var_p4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  goto var_Bfunc;
  var_B1:;
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p2 = var_i0;
  var_i1 = 16u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = var_p4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 160u);
    var_p1 = var_i1;
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_p4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 172u);
    var_p0 = var_i1;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_B10;}
    var_i0 = var_p2;
    var_i1 = 8u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_i0 = var_p4;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u, var_i1);
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p4;
      var_i1 = 1u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
      var_i0 = 0u;
      var_p1 = var_i0;
      goto var_B10;
    }
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i0 = var_p4;
    var_i1 = var_p1;
    var_i2 = var_p0;
    var_i1 = REM_U(var_i1, var_i2);
    var_p1 = var_i1;
    var_i2 = 1u;
    var_i1 += var_i2;
    var_i2 = var_p4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 160u);
    var_p0 = var_i2;
    var_i3 = var_p0;
    var_i4 = var_p2;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
    var_B10:;
    var_i0 = var_p4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u);
    var_p2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_i0 = var_p2;
    var_i1 = var_p1;
    var_i2 = 5u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = var_p3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_p4;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 32u;
    var_i0 &= var_i1;
    if (var_i0) {
      var_j0 = w2c_ThePixelsAreAlive_f54357(instance);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l5 = var_j0;
    }
    var_i0 = var_p1;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_p1;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    goto var_Bfunc;
  }
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 152u);
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_p4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 128u);
  var_i2 = var_p3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_j2 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_j1 += var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
  var_B0:;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f69966(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 164u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f69967(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i1 = 65536u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l1;
    var_i2 = 65536u;
    var_i1 |= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
    if (var_i0) {
      var_i0 = 4729552u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 172u);
      if (var_i0) {
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
        var_l1 = var_i0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        if (var_i0) {goto var_B3;}
        var_i0 = var_l1;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
        var_i1 = 128u;
        var_i0 &= var_i1;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B3;}
        var_i0 = var_l1;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
        var_l2 = var_i0;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B3;}
        var_i0 = var_l2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
        var_l3 = var_i0;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B3;}
        var_i0 = var_l2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
        var_i1 = var_l3;
        CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
        wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_B3:;
        var_i0 = var_l1;
        var_i1 = var_p0;
        var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i2 = 25u;
        var_i1 <<= (var_i2 & 31);
        var_i2 = 31u;
        var_i1 = (u32)((s32)var_i1 >> (var_i2 & 31));
        var_i2 = 24u;
        var_i1 &= var_i2;
        var_i0 += var_i1;
        var_l1 = var_i0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_l2 = var_i0;
        var_i0 = var_l1;
        var_i1 = var_p0;
        var_i2 = 188u;
        var_i1 += var_i2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p0;
        var_i1 = var_l2;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 196u, var_i1);
      }
      goto var_Bfunc;
    }
    var_i0 = var_p0;
    var_j1 = w2c_ThePixelsAreAlive_f54357(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
  }
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69968(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  u64 var_l7 = 0;
  f64 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1, var_j2, var_j3;
  f64 var_d1, var_d2, var_d3;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i1 = 65536u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
    if (var_i0) {
      var_i0 = var_l1;
      var_i1 = 16u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B3;}
      var_j0 = w2c_ThePixelsAreAlive_f54357(instance);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l7 = var_j0;
      var_i0 = var_p0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 160u);
      var_l1 = var_i1;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
      var_i0 = var_l1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 172u);
      var_l2 = var_i1;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = var_p0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 8u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B3;}
      var_i0 = var_p0;
      var_i1 = 1u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u, var_i1);
      var_i0 = var_l2;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_p0;
        var_i1 = 1u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
        var_i0 = 0u;
        var_l1 = var_i0;
        goto var_B4;
      }
      var_i0 = var_l1;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i0 = var_p0;
      var_i1 = var_l1;
      var_i2 = var_l2;
      var_i1 = REM_U(var_i1, var_i2);
      var_l1 = var_i1;
      var_i2 = 1u;
      var_i1 += var_i2;
      var_i2 = var_p0;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 160u);
      var_l2 = var_i2;
      var_i3 = var_l2;
      var_i4 = var_l3;
      var_i3 = var_i3 == var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
      var_B4:;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u);
      var_l2 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B3;}
      var_i0 = var_l2;
      var_i1 = var_l1;
      var_i2 = 5u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_l1 = var_i0;
      var_i1 = var_p0;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 128u);
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_l1;
      var_i1 = var_p0;
      var_i2 = 152u;
      var_i1 += var_i2;
      var_l2 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_l1;
      var_i1 = var_p0;
      var_i2 = 144u;
      var_i1 += var_i2;
      var_l3 = var_i1;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_l1;
      var_i1 = var_p0;
      var_i2 = 136u;
      var_i1 += var_i2;
      var_l4 = var_i1;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_p0;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
      var_i0 = var_l4;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_l3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_l2;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_l2 = var_i0;
      var_i0 = var_p0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = 128u;
      var_i0 &= var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l2;
      if (var_i0) {
        var_i0 = var_l1;
        var_i1 = var_l1;
        var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_j2 = var_l7;
        var_i3 = var_l2;
        var_j3 = (u64)(var_i3);
        var_j2 *= var_j3;
        var_j1 += var_j2;
        i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      }
      var_i0 = var_p0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 64u;
      var_i0 &= var_i1;
      if (var_i0) {goto var_B3;}
      var_i0 = var_l1;
      var_i1 = var_l1;
      var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_d1 = (f64)(var_j1);
      var_i2 = 4074448u;
      var_d2 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_d1 *= var_d2;
      var_d2 = 0.5;
      var_d1 += var_d2;
      var_l6 = var_d1;
      var_d2 = 1.8446744073709552e+19;
      var_i1 = var_d1 < var_d2;
      var_d2 = var_l6;
      var_d3 = 0.0;
      var_i2 = var_d2 >= var_d3;
      var_i1 &= var_i2;
      if (var_i1) {
        var_d1 = var_l6;
        var_j1 = I64_TRUNC_U_F64(var_d1);
        goto var_B7;
      }
      var_j1 = 0ull;
      var_B7:;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_B3:;
      var_i0 = 4729552u;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = 0u;
      var_l2 = var_i0;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 172u);
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B9;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
      var_l3 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l4 = var_i1;
      var_i2 = 25u;
      var_i1 <<= (var_i2 & 31);
      var_i2 = 31u;
      var_i1 = (u32)((s32)var_i1 >> (var_i2 & 31));
      var_i2 = 24u;
      var_i1 &= var_i2;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l1 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B10;}
      var_i0 = var_l1;
      var_i1 = var_p0;
      var_i2 = 188u;
      var_i1 += var_i2;
      var_l5 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {
        var_L12: 
          var_i0 = var_l1;
          var_l2 = var_i0;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
          var_l1 = var_i0;
          var_i0 = !(var_i0);
          if (var_i0) {goto var_B10;}
          var_i0 = var_l1;
          var_i1 = var_l5;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_L12;}
      }
      var_i0 = var_l2;
      var_i1 = 8u;
      var_i0 += var_i1;
      var_i1 = var_l3;
      var_i2 = 24u;
      var_i1 += var_i2;
      var_i2 = var_l3;
      var_i3 = var_l4;
      var_i4 = 64u;
      var_i3 &= var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i2 = var_l2;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 196u);
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_B10:;
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      if (var_i0) {goto var_B9;}
      var_i0 = var_l3;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = 128u;
      var_i0 &= var_i1;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B9;}
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_l1 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B9;}
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l2 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B9;}
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      var_i1 = var_l2;
      CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B9:;
      goto var_B1;
    }
    var_i0 = var_p0;
    var_j0 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u);
    var_l7 = var_j0;
    var_i0 = var_p0;
    var_j1 = w2c_ThePixelsAreAlive_f54357(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_j2 = var_l7;
    var_j1 -= var_j2;
    var_d1 = (f64)(var_j1);
    var_i2 = 4074448u;
    var_d2 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_d1 *= var_d2;
    var_d2 = 0.5;
    var_d1 += var_d2;
    var_l6 = var_d1;
    var_d2 = 1.8446744073709552e+19;
    var_i1 = var_d1 < var_d2;
    var_d2 = var_l6;
    var_d3 = 0.0;
    var_i2 = var_d2 >= var_d3;
    var_i1 &= var_i2;
    if (var_i1) {
      var_d1 = var_l6;
      var_j1 = I64_TRUNC_U_F64(var_d1);
      goto var_B13;
    }
    var_j1 = 0ull;
    var_B13:;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
    var_B1:;
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = 4294901759u;
    var_i1 &= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69969(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69970(w2c_ThePixelsAreAlive* instance, u32 var_p0, u64 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  f64 var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1, var_j2, var_j3;
  f64 var_d1, var_d2, var_d3;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 160u);
  var_l2 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 172u);
  var_l3 = var_i1;
  var_i0 = var_i0 < var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 8u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u, var_i1);
  var_i0 = var_l3;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
    var_i0 = 0u;
    var_l2 = var_i0;
    goto var_B1;
  }
  var_i0 = var_l2;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_i2 = var_l3;
  var_i1 = REM_U(var_i1, var_i2);
  var_l2 = var_i1;
  var_i2 = 1u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 160u);
  var_l3 = var_i2;
  var_i3 = var_l3;
  var_i4 = var_l4;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_B1:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l3;
  var_i1 = var_l2;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l2 = var_i0;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 128u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = 152u;
  var_i1 += var_i2;
  var_l3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = 144u;
  var_i1 += var_i2;
  var_l4 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = 136u;
  var_i1 += var_i2;
  var_l5 = var_i1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
  var_i0 = var_l5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 128u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l3;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_l2;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l3;
    var_j2 = (u64)(var_i2);
    var_j3 = var_p1;
    var_j2 *= var_j3;
    var_j1 += var_j2;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 64u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i1 = var_l2;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_d1 = (f64)(var_j1);
  var_i2 = 4074448u;
  var_d2 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_d1 *= var_d2;
  var_d2 = 0.5;
  var_d1 += var_d2;
  var_l6 = var_d1;
  var_d2 = 1.8446744073709552e+19;
  var_i1 = var_d1 < var_d2;
  var_d2 = var_l6;
  var_d3 = 0.0;
  var_i2 = var_d2 >= var_d3;
  var_i1 &= var_i2;
  if (var_i1) {
    var_d1 = var_l6;
    var_j1 = I64_TRUNC_U_F64(var_d1);
    goto var_B4;
  }
  var_j1 = 0ull;
  var_B4:;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_B0:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f69971(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 24u;
    var_i1 = 16u;
    var_i2 = 81u;
    var_i3 = 94u;
    var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l3;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l6 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l4;
    var_i2 = var_p1;
    var_i3 = var_l4;
    var_i2 = var_i2 > var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l7 = var_i0;
    var_i1 = 16u;
    var_i2 = var_l6;
    var_i3 = 29u;
    var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i0 = var_l5;
    var_i1 = var_l7;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_l4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_l4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_l3 = var_i0;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_i1 = var_p2;
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_i0 |= var_i1;
  var_i1 = var_l3;
  var_i0 -= var_i1;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i3 = var_l3;
  var_i2 -= var_i3;
  var_i1 += var_i2;
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = 24u;
    var_i1 = 16u;
    var_i2 = 81u;
    var_i3 = 94u;
    var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_l3;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_l3;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    var_i2 = 1u;
    var_i1 += var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_l4 = var_i0;
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_l6 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = var_p1;
    var_i1 = var_l4;
    var_i2 = var_p1;
    var_i3 = var_l4;
    var_i2 = var_i2 > var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l7 = var_i0;
    var_i1 = 16u;
    var_i2 = var_l6;
    var_i3 = 29u;
    var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_i0 = var_l5;
    var_i1 = var_l7;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l3;
    var_i1 = var_l4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l3;
    var_i1 = var_l4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_l3 = var_i0;
    var_i0 = 0u;
    var_p2 = var_i0;
  }
  var_i0 = var_l4;
  var_i1 = var_l3;
  var_i2 = var_p1;
  var_i3 = var_p2;
  var_i2 += var_i3;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p2;
  var_i1 = var_l3;
  var_i0 += var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f69972(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4729412u;
  var_i1 = var_p0;
  var_i2 = 3u;
  var_i1 <<= (var_i2 & 31);
  var_i2 = 4729412u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  var_i3 = 16u;
  var_i2 = var_i2 > var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f69973(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = 4872964u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    w2c_ThePixelsAreAlive_f73300(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4872964u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l1 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_l1;
  var_i2 = 63u;
  var_i1 = w2c_ThePixelsAreAlive_f73312(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 36u);
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_l1;
  var_i3 = 64u;
  var_i2 = w2c_ThePixelsAreAlive_f73312(instance, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l1 = var_i2;
  var_i3 = var_l1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 36u);
  var_i2 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 += var_i2;
  var_j1 = (u64)(var_i1);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69974(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = 4872964u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    w2c_ThePixelsAreAlive_f73300(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4872964u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l1 = var_i0;
  }
  var_i0 = var_p0;
  var_i1 = var_l1;
  var_i2 = 63u;
  var_i1 = w2c_ThePixelsAreAlive_f73312(instance, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
  var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = var_l1;
  var_i3 = 64u;
  var_i2 = w2c_ThePixelsAreAlive_f73312(instance, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l1 = var_i2;
  var_i3 = var_l1;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 40u);
  var_i2 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i3, instance->w2c_0x5F_indirect_function_table.data[var_i3].module_instance, var_i2);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 += var_i2;
  var_j1 = (u64)(var_i1);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f69975(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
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
  var_i0 = 19u;
  var_i1 = 18u;
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 18u);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f69976(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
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
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f69977(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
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
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 22u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 22u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 23u;
    goto var_Bfunc;
  }
  var_i0 = 25u;
  var_i1 = 24u;
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 24u);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f69978(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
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
  var_i0 = 21u;
  var_i1 = 20u;
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f69979(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = 4872964u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l2 = var_i1;
  var_i1 = !(var_i1);
  if (var_i1) {
    w2c_ThePixelsAreAlive_f73300(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 4872964u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l2 = var_i1;
  }
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3116u);
  var_p0 = var_i1;
  if (var_i1) {
    var_i1 = var_p0;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 36u);
    var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  } else {
    var_i1 = 0u;
  }
  var_p0 = var_i1;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3124u);
  var_l1 = var_i1;
  if (var_i1) {
    var_i1 = var_l1;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 36u);
    var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p0;
    var_i1 += var_i2;
    var_p0 = var_i1;
  }
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3112u);
  var_l1 = var_i1;
  if (var_i1) {
    var_i1 = var_l1;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 36u);
    var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p0;
    var_i1 += var_i2;
    var_p0 = var_i1;
  }
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3320u);
  var_l1 = var_i1;
  if (var_i1) {
    var_i1 = var_l1;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 36u);
    var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p0;
    var_i1 += var_i2;
    var_p0 = var_i1;
  }
  var_i1 = 0u;
  var_l1 = var_i1;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3096u);
  var_i2 = 0u;
  var_i1 = (u32)((s32)var_i1 > (s32)var_i2);
  if (var_i1) {
    var_L7: 
      var_i1 = var_l2;
      var_i2 = var_l1;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i2 = 3128u;
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l3 = var_i1;
      var_i2 = var_l3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 36u);
      var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i2 = var_p0;
      var_i1 += var_i2;
      var_p0 = var_i1;
      var_i1 = var_l1;
      var_i2 = 1u;
      var_i1 += var_i2;
      var_l1 = var_i1;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 3096u);
      var_i1 = (u32)((s32)var_i1 < (s32)var_i2);
      if (var_i1) {goto var_L7;}
  }
  var_i1 = 0u;
  var_l1 = var_i1;
  var_L8: 
    var_i1 = var_l2;
    var_i2 = var_l1;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_l3 = var_i2;
    var_i1 += var_i2;
    var_i2 = 3332u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    var_i2 = 513u;
    var_i1 = var_i1 >= var_i2;
    if (var_i1) {
      var_i1 = var_l4;
      var_i2 = var_l4;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 36u);
      var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i2 = var_p0;
      var_i1 += var_i2;
      var_p0 = var_i1;
    }
    var_i1 = var_l2;
    var_i2 = var_l3;
    var_i3 = 4u;
    var_i2 |= var_i3;
    var_i1 += var_i2;
    var_i2 = 3332u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l3 = var_i1;
    var_i2 = 513u;
    var_i1 = var_i1 >= var_i2;
    if (var_i1) {
      var_i1 = var_l3;
      var_i2 = var_l3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 36u);
      var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i2 = var_p0;
      var_i1 += var_i2;
      var_p0 = var_i1;
    }
    var_i1 = var_l1;
    var_i2 = 2u;
    var_i1 += var_i2;
    var_l1 = var_i1;
    var_i2 = 512u;
    var_i1 = var_i1 != var_i2;
    if (var_i1) {goto var_L8;}
  var_j1 = w2c_ThePixelsAreAlive_f1007(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = (u32)(var_j1);
  var_i2 = var_p0;
  var_i1 += var_i2;
  var_j1 = (u64)(var_i1);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f69980(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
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
  var_i0 = 22u;
  var_i1 = 21u;
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 21u);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f69981(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  u64 var_j1;
  var_i0 = 4872964u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    w2c_ThePixelsAreAlive_f73300(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 4872964u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l2 = var_i1;
  var_i1 = !(var_i1);
  if (var_i1) {
    w2c_ThePixelsAreAlive_f73300(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 4872964u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l2 = var_i1;
  }
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3116u);
  var_p0 = var_i1;
  if (var_i1) {
    var_i1 = var_p0;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
    var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  } else {
    var_i1 = 0u;
  }
  var_p0 = var_i1;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3124u);
  var_l1 = var_i1;
  if (var_i1) {
    var_i1 = var_l1;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
    var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p0;
    var_i1 += var_i2;
    var_p0 = var_i1;
  }
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3112u);
  var_l1 = var_i1;
  if (var_i1) {
    var_i1 = var_l1;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
    var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p0;
    var_i1 += var_i2;
    var_p0 = var_i1;
  }
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3320u);
  var_l1 = var_i1;
  if (var_i1) {
    var_i1 = var_l1;
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
    var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i2 = var_p0;
    var_i1 += var_i2;
    var_p0 = var_i1;
  }
  var_i1 = 0u;
  var_l1 = var_i1;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 3096u);
  var_i2 = 0u;
  var_i1 = (u32)((s32)var_i1 > (s32)var_i2);
  if (var_i1) {
    var_L8: 
      var_i1 = var_l2;
      var_i2 = var_l1;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i2 = 3128u;
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l3 = var_i1;
      var_i2 = var_l3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
      var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i2 = var_p0;
      var_i1 += var_i2;
      var_p0 = var_i1;
      var_i1 = var_l1;
      var_i2 = 1u;
      var_i1 += var_i2;
      var_l1 = var_i1;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 3096u);
      var_i1 = (u32)((s32)var_i1 < (s32)var_i2);
      if (var_i1) {goto var_L8;}
  }
  var_i1 = 0u;
  var_l1 = var_i1;
  var_L9: 
    var_i1 = var_l2;
    var_i2 = var_l1;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_l3 = var_i2;
    var_i1 += var_i2;
    var_i2 = 3332u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    var_i2 = 513u;
    var_i1 = var_i1 >= var_i2;
    if (var_i1) {
      var_i1 = var_l4;
      var_i2 = var_l4;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
      var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i2 = var_p0;
      var_i1 += var_i2;
      var_p0 = var_i1;
    }
    var_i1 = var_l2;
    var_i2 = var_l3;
    var_i3 = 4u;
    var_i2 |= var_i3;
    var_i1 += var_i2;
    var_i2 = 3332u;
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l3 = var_i1;
    var_i2 = 513u;
    var_i1 = var_i1 >= var_i2;
    if (var_i1) {
      var_i1 = var_l3;
      var_i2 = var_l3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
      var_i1 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i2 = var_p0;
      var_i1 += var_i2;
      var_p0 = var_i1;
    }
    var_i1 = var_l1;
    var_i2 = 2u;
    var_i1 += var_i2;
    var_l1 = var_i1;
    var_i2 = 512u;
    var_i1 = var_i1 != var_i2;
    if (var_i1) {goto var_L9;}
  var_i1 = 4087508u;
  var_j1 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = (u32)(var_j1);
  var_i2 = var_p0;
  var_i1 += var_i2;
  var_j1 = (u64)(var_i1);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69982(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j1, var_j2;
  var_i0 = var_p0;
  var_j1 = w2c_ThePixelsAreAlive_f1007(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_j2 = 4294967295ull;
  var_j1 &= var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69983(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1, var_j2;
  var_i0 = var_p0;
  var_i1 = 4087508u;
  var_j1 = i64_load32_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_j2 = 4294967295ull;
  var_j1 &= var_j2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69984(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  u64 var_j1;
  var_i0 = 4872964u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    w2c_ThePixelsAreAlive_f73300(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4872964u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  }
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69985(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i1 = 4872964u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_p0 = var_i1;
  if (var_i1) {
    var_i1 = var_p0;
  } else {
    w2c_ThePixelsAreAlive_f73300(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = 4872964u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  }
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69986(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0, var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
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
  var_l0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = 4729552u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_i0 = var_l0;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l0;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 332u);
  var_l3 = var_i0;
  if (var_i0) {
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 324u);
    var_l4 = var_i0;
    var_l2 = var_i0;
    var_L1: 
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l5 = var_i0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 2u;
      var_i0 &= var_i1;
      if (var_i0) {
        var_i0 = var_l2;
        var_i1 = 4u;
        var_i0 += var_i1;
        var_l2 = var_i0;
        goto var_B2;
      }
      var_i0 = var_l5;
      w2c_ThePixelsAreAlive_f69968(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l3 = var_i0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = var_l0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i2 = 1u;
      var_i1 >>= (var_i2 & 31);
      var_i0 = var_i0 > var_i1;
      if (var_i0) {
        var_i0 = var_l0;
        w2c_ThePixelsAreAlive_f512(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l0;
      var_i1 = var_l4;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_l0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l3;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l1;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 332u);
      var_i2 = 1u;
      var_i1 -= var_i2;
      var_l3 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 332u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_l1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 324u);
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 332u);
      var_l3 = var_i0;
      var_i0 = var_l1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 324u);
      var_l4 = var_i0;
      var_B2:;
      var_i0 = var_l2;
      var_i1 = var_l4;
      var_i2 = var_l3;
      var_i3 = 2u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L1;}
  }
  var_i0 = var_l0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  if (var_i0) {
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l2 = var_i0;
    var_i1 = 2u;
    var_i0 <<= (var_i1 & 31);
    var_l4 = var_i0;
    var_i0 = var_l0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 352u);
    var_l3 = var_i1;
    var_i0 += var_i1;
    var_l2 = var_i0;
    var_i1 = var_l1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 356u);
    var_i2 = 1u;
    var_i1 >>= (var_i2 & 31);
    var_i0 = var_i0 > var_i1;
    if (var_i0) {
      var_i0 = var_l1;
      var_i1 = 344u;
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i2 = 0u;
      w2c_ThePixelsAreAlive_f54985(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l1;
    var_i1 = var_l2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 352u, var_i1);
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 344u);
    var_i1 = var_l3;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_l5;
    var_i2 = var_l4;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l0;
  var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l0;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69987(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  if (var_i0) {
    var_L1: 
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l2 = var_i0;
      var_i1 = var_l1;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_l3 = var_i1;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
      if (var_i0) {
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_l2 = var_i0;
        var_i0 = var_l4;
        var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i1 = var_l2;
        w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      } else {
        var_i0 = var_l2;
      }
      var_i1 = var_l3;
      var_i0 += var_i1;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l1;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l1 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L1;}
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_i0 = var_p0;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69988(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, 
      var_l12 = 0, var_l13 = 0, var_l14 = 0, var_l15 = 0, var_l16 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i2 = 3u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = 536870910u;
    var_i1 &= var_i2;
    var_i2 = 2u;
    var_i1 += var_i2;
    var_i2 = 3u;
    var_i1 = DIV_U(var_i1, var_i2);
    var_l7 = var_i1;
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    var_i3 = 1u;
    var_i2 <<= (var_i3 & 31);
    var_l5 = var_i2;
    var_i1 = var_i1 <= var_i2;
    if (var_i1) {
      var_i1 = var_l4;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i2 = 16u;
      var_i1 += var_i2;
      var_i2 = 1008u;
      var_i3 = var_l4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      goto var_B1;
    }
    var_i1 = var_l4;
    var_i2 = 1008u;
    var_i3 = var_l4;
    var_i4 = 1008u;
    var_i3 = var_i3 > var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i2 = var_l5;
    var_i3 = var_l7;
    var_i4 = 1u;
    var_i3 >>= (var_i4 & 31);
    var_i2 = var_i2 > var_i3;
    if (var_i2) {goto var_B1;}
    var_i1 = var_l4;
    var_i2 = 16u;
    var_i1 -= var_i2;
    var_i2 = 1u;
    var_i1 >>= (var_i2 & 31);
    var_l4 = var_i1;
    var_i2 = 1008u;
    var_i3 = var_l4;
    var_i4 = 1008u;
    var_i3 = var_i3 > var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_B1:;
    w2c_ThePixelsAreAlive_f55117(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 2402751819u;
  var_i0 = w2c_ThePixelsAreAlive_f556(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l10 = var_i0;
  var_i1 = var_l4;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_l11 = var_i2;
  var_i1 &= var_i2;
  var_l13 = var_i1;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i1 = var_l4;
  var_i2 = 4294967292u;
  var_i1 &= var_i2;
  var_l14 = var_i1;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l8 = var_i0;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l8;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l7 = var_i0;
    var_L6: 
      var_i0 = var_l4;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l7;
      var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = var_l7;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l7 = var_i0;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i0 = var_l8;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l8 = var_i0;
      if (var_i0) {goto var_L6;}
  }
  var_i0 = 0u;
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i1 = var_l10;
  var_i2 = var_l11;
  var_i1 += var_i2;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_l4 = var_i1;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B3;}
  var_L7: 
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 4294967294u;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_B3;}
    var_i0 = var_l5;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i1 = var_l4;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_L7;}
  goto var_B3;
  var_B4:;
  var_i0 = var_l5;
  var_i1 = 0u;
  var_i2 = var_l9;
  var_i3 = 4294967294u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l6 = var_i0;
  var_i0 = var_l9;
  var_i1 = 4294967295u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l16 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l12 = var_i0;
    var_L9: 
      var_i0 = var_l10;
      var_i1 = var_l13;
      var_i2 = var_l15;
      var_i3 = 16u;
      var_i2 += var_i3;
      var_l15 = var_i2;
      var_i1 += var_i2;
      var_i2 = var_l11;
      var_i1 &= var_i2;
      var_l13 = var_i1;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l9 = var_i0;
      var_i1 = var_l14;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B10;}
      var_i0 = var_l12;
      var_i1 = var_l5;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B10;}
      var_i0 = var_l12;
      if (var_i0) {
        var_i0 = var_l5;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_l4 = var_i0;
        var_i0 = var_l16;
        var_l7 = var_i0;
        var_i0 = var_l12;
        var_l8 = var_i0;
        var_L12: 
          var_i0 = var_l7;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = var_l4;
          var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_B10;}
          var_i0 = var_l4;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l4 = var_i0;
          var_i0 = var_l7;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l7 = var_i0;
          var_i0 = var_l8;
          var_i1 = 1u;
          var_i0 -= var_i1;
          var_l8 = var_i0;
          if (var_i0) {goto var_L12;}
      }
      var_i0 = 0u;
      var_l7 = var_i0;
      var_i0 = var_l5;
      var_i1 = var_l10;
      var_i2 = var_l11;
      var_i1 += var_i2;
      var_i2 = 16u;
      var_i1 += var_i2;
      var_l4 = var_i1;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B3;}
      var_L13: 
        var_i0 = var_l5;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = 4294967294u;
        var_i0 = var_i0 < var_i1;
        if (var_i0) {goto var_B3;}
        var_i0 = var_l5;
        var_i1 = 16u;
        var_i0 += var_i1;
        var_l5 = var_i0;
        var_i1 = var_l4;
        var_i0 = var_i0 < var_i1;
        if (var_i0) {goto var_L13;}
      goto var_B3;
      var_B10:;
      var_i0 = var_l6;
      var_i1 = var_l5;
      var_i2 = var_l6;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_i1 = var_l6;
      var_i2 = var_l9;
      var_i3 = 4294967294u;
      var_i2 = var_i2 == var_i3;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_l6 = var_i0;
      var_i0 = var_l9;
      var_i1 = 4294967295u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L9;}
  }
  var_i0 = var_l6;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_i2 = 1u;
    var_i1 -= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l5;
    var_l6 = var_i0;
  }
  var_i0 = var_l6;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l6;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_l14;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l6;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 1u;
  var_l7 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l6;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i1 += var_i2;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_l4 = var_i1;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B15;}
  var_L16: 
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 4294967294u;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_B15;}
    var_i0 = var_l6;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_i1 = var_l4;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_L16;}
  var_B15:;
  var_i0 = var_l6;
  var_l5 = var_i0;
  var_B3:;
  var_i0 = var_p0;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69989(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  var_i2 = 6u;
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
      var_i1 = 127u;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {
        var_i0 = var_l3;
        var_i1 = 64u;
        var_i2 = 4u;
        var_i3 = 4u;
        w2c_ThePixelsAreAlive_f505(instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      } else {
        var_i0 = var_l2;
      }
      var_i1 = 6u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_p1;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69990(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, 
      var_l12 = 0, var_l13 = 0, var_l14 = 0, var_l15 = 0, var_l16 = 0, var_l17 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_l4 = var_i1;
    var_i2 = 1u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = 2147483646u;
    var_i1 &= var_i2;
    var_i2 = 2u;
    var_i1 += var_i2;
    var_i2 = 3u;
    var_i1 = DIV_U(var_i1, var_i2);
    var_l5 = var_i1;
    var_i2 = var_p1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
    var_i3 = 1u;
    var_i2 <<= (var_i3 & 31);
    var_l7 = var_i2;
    var_i1 = var_i1 <= var_i2;
    if (var_i1) {
      var_i1 = var_l4;
      var_i2 = 1u;
      var_i1 <<= (var_i2 & 31);
      var_i2 = 4u;
      var_i1 += var_i2;
      var_i2 = 252u;
      var_i3 = var_l4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      goto var_B1;
    }
    var_i1 = var_l4;
    var_i2 = 252u;
    var_i3 = var_l4;
    var_i4 = 252u;
    var_i3 = var_i3 > var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_i2 = var_l7;
    var_i3 = var_l5;
    var_i4 = 1u;
    var_i3 >>= (var_i4 & 31);
    var_i2 = var_i2 > var_i3;
    if (var_i2) {goto var_B1;}
    var_i1 = var_l4;
    var_i2 = 4u;
    var_i1 -= var_i2;
    var_i2 = 1u;
    var_i1 >>= (var_i2 & 31);
    var_l4 = var_i1;
    var_i2 = 252u;
    var_i3 = var_l4;
    var_i4 = 252u;
    var_i3 = var_i3 > var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    var_B1:;
    w2c_ThePixelsAreAlive_f66794(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 2402751819u;
  var_i0 = w2c_ThePixelsAreAlive_f556(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i1 = var_l4;
  var_i2 = var_l4;
  var_i3 = 6u;
  var_i2 <<= (var_i3 & 31);
  var_i3 = var_l4;
  var_i4 = 2u;
  var_i3 >>= (var_i4 & 31);
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i3 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_l10 = var_i3;
  var_i4 = var_l10;
  var_i5 = 12u;
  var_i4 <<= (var_i5 & 31);
  var_i3 += var_i4;
  var_i4 = 2127912214u;
  var_i3 += var_i4;
  var_l5 = var_i3;
  var_i4 = var_l5;
  var_i5 = 19u;
  var_i4 >>= (var_i5 & 31);
  var_i3 ^= var_i4;
  var_i4 = 3345072700u;
  var_i3 ^= var_i4;
  var_l5 = var_i3;
  var_i4 = var_l5;
  var_i5 = 5u;
  var_i4 <<= (var_i5 & 31);
  var_i3 += var_i4;
  var_l5 = var_i3;
  var_i4 = 369570787u;
  var_i3 -= var_i4;
  var_i4 = var_l5;
  var_i5 = 9u;
  var_i4 <<= (var_i5 & 31);
  var_i5 = 1395695104u;
  var_i4 -= var_i5;
  var_i3 ^= var_i4;
  var_l5 = var_i3;
  var_i4 = var_l5;
  var_i5 = 3u;
  var_i4 <<= (var_i5 & 31);
  var_i3 += var_i4;
  var_i4 = 42973499u;
  var_i3 -= var_i4;
  var_l5 = var_i3;
  var_i4 = var_l5;
  var_i5 = 16u;
  var_i4 >>= (var_i5 & 31);
  var_i3 ^= var_i4;
  var_i4 = 3042594569u;
  var_i3 ^= var_i4;
  var_i2 += var_i3;
  var_i3 = 1640531527u;
  var_i2 -= var_i3;
  var_i1 ^= var_i2;
  var_l4 = var_i1;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_l11 = var_i2;
  var_i1 &= var_i2;
  var_l13 = var_i1;
  var_i2 = 5u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l7 = var_i0;
  var_i1 = var_l4;
  var_i2 = 4294967292u;
  var_i1 &= var_i2;
  var_l14 = var_i1;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l10;
  var_i1 = var_l6;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l8 = var_i0;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l8;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l5 = var_i0;
    var_L6: 
      var_i0 = var_l4;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l5;
      var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B4;}
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i0 = var_l4;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i0 = var_l8;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_l8 = var_i0;
      if (var_i0) {goto var_L6;}
  }
  var_i0 = 0u;
  var_l7 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_l9;
  var_i2 = var_l11;
  var_i3 = 5u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 20u;
  var_i1 += var_i2;
  var_l5 = var_i1;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B3;}
  var_L7: 
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 4294967294u;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_B3;}
    var_i0 = var_l6;
    var_i1 = 20u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_i1 = var_l5;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_L7;}
  goto var_B3;
  var_B4:;
  var_i0 = var_l6;
  var_i1 = 0u;
  var_i2 = var_l7;
  var_i3 = 4294967294u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l4 = var_i0;
  var_i0 = var_l7;
  var_i1 = 4294967295u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l17 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l12 = var_i0;
    var_L9: 
      var_i0 = var_l9;
      var_i1 = var_l13;
      var_i2 = var_l15;
      var_i3 = 4u;
      var_i2 += var_i3;
      var_l15 = var_i2;
      var_i1 += var_i2;
      var_i2 = var_l11;
      var_i1 &= var_i2;
      var_l13 = var_i1;
      var_i2 = 5u;
      var_i1 *= var_i2;
      var_i0 += var_i1;
      var_l6 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l16 = var_i0;
      var_i1 = var_l14;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B10;}
      var_i0 = var_l10;
      var_i1 = var_l6;
      var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B10;}
      var_i0 = var_l12;
      var_i1 = var_l6;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B10;}
      var_i0 = var_l12;
      if (var_i0) {
        var_i0 = var_l6;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_l5 = var_i0;
        var_i0 = var_l17;
        var_l7 = var_i0;
        var_i0 = var_l12;
        var_l8 = var_i0;
        var_L12: 
          var_i0 = var_l7;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = var_l5;
          var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_B10;}
          var_i0 = var_l5;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l5 = var_i0;
          var_i0 = var_l7;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l7 = var_i0;
          var_i0 = var_l8;
          var_i1 = 1u;
          var_i0 -= var_i1;
          var_l8 = var_i0;
          if (var_i0) {goto var_L12;}
      }
      var_i0 = 0u;
      var_l7 = var_i0;
      var_i0 = var_l6;
      var_i1 = var_l9;
      var_i2 = var_l11;
      var_i3 = 5u;
      var_i2 *= var_i3;
      var_i1 += var_i2;
      var_i2 = 20u;
      var_i1 += var_i2;
      var_l5 = var_i1;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B3;}
      var_L13: 
        var_i0 = var_l6;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = 4294967294u;
        var_i0 = var_i0 < var_i1;
        if (var_i0) {goto var_B3;}
        var_i0 = var_l6;
        var_i1 = 20u;
        var_i0 += var_i1;
        var_l6 = var_i0;
        var_i1 = var_l5;
        var_i0 = var_i0 < var_i1;
        if (var_i0) {goto var_L13;}
      goto var_B3;
      var_B10:;
      var_i0 = var_l4;
      var_i1 = var_l6;
      var_i2 = var_l4;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_i1 = var_l4;
      var_i2 = var_l16;
      var_i3 = 4294967294u;
      var_i2 = var_i2 == var_i3;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_l4 = var_i0;
      var_i0 = var_l16;
      var_i1 = 4294967295u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L9;}
  }
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
    var_i2 = 1u;
    var_i1 -= var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = var_l6;
    var_l4 = var_i0;
  }
  var_i0 = var_l4;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p2;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = var_l4;
  var_i1 = var_l14;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l4;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = 1u;
  var_l7 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = 5u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 20u;
  var_i1 += var_i2;
  var_l5 = var_i1;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B15;}
  var_L16: 
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 4294967294u;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_B15;}
    var_i0 = var_l4;
    var_i1 = 20u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_L16;}
  var_B15:;
  var_i0 = var_l4;
  var_l6 = var_i0;
  var_B3:;
  var_i0 = var_p0;
  var_i1 = var_l7;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69991(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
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
  var_i2 = 10u;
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
      var_i1 = 2047u;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {
        var_i0 = var_l3;
        var_i1 = 1024u;
        var_i2 = 4u;
        var_i3 = 4u;
        w2c_ThePixelsAreAlive_f505(instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      } else {
        var_i0 = var_l2;
      }
      var_i1 = 10u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_p1;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L1;}
  }
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f69992(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = var_i0 < var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
    var_i1 = var_p1;
    var_i2 = 4u;
    var_i1 >>= (var_i2 & 31);
    var_i2 = 4092u;
    var_i1 &= var_i2;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p1;
    var_i2 = 63u;
    var_i1 &= var_i2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  } else {
    var_i0 = var_l2;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f69993(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 80u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_i1);
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_l3;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f55118(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 12u);
  var_i1 += var_i2;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_l5 = var_i1;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B0;}
  var_L1: 
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 4294967294u;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_B0;}
    var_i0 = var_l4;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l5;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_L1;}
  var_B0:;
  var_i0 = var_l4;
  var_i1 = var_l5;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l3;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_l4 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
  var_i0 = var_l4;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = var_l4;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_p0 = var_i0;
  var_i1 = 4u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = var_l4;
  var_i1 = var_p2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p0;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u, var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u);
  var_p0 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 2u);
  var_i2 = 65531u;
  var_i1 &= var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u, var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u);
  var_l4 = var_i0;
  goto var_B2;
  var_B3:;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = var_p0;
  var_i1 = 160u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_l5 = var_i1;
  var_i2 = 13u;
  var_i1 += var_i2;
  var_i2 = 8u;
  var_i0 = w2c_ThePixelsAreAlive_f69971(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i1 = 12u;
  var_i0 += var_i1;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i1 = var_l5;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l4;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 360u);
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i1 = 19u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 51u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p1;
  var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l3;
  var_i1 = 2u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_l3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i2 = 1u;
  var_i1 += var_i2;
  var_l5 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_p0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_l5;
  w2c_ThePixelsAreAlive_f69989(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_i2 = 4u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = 268435452u;
  var_i1 &= var_i2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p1 = var_i0;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 1u;
  var_i1 >>= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_l5;
    w2c_ThePixelsAreAlive_f512(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l5;
  var_i1 = var_l6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = 19u;
  var_i2 = var_l3;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 51u);
  var_i1 -= var_i2;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 40u);
  var_i3 = var_l3;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 52u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_l4 = var_i3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i2 = 32u;
  var_i1 += var_i2;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 32u);
  var_i3 = var_l4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_l3;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_l3;
  var_i4 = 76u;
  var_i3 += var_i4;
  w2c_ThePixelsAreAlive_f69988(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_l6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_l5 = var_i0;
    goto var_B5;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i1 += var_i2;
  var_l4 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u);
  var_i1 = var_l4;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 192u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u);
  var_p1 = var_i0;
  var_i0 = 0u;
  var_l4 = var_i0;
  var_L7: 
    var_i0 = var_p1;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
    var_i2 = var_l4;
    var_i3 = 3u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_l5 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_l5;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 192u);
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_L7;}
  var_B5:;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u);
  var_p0 = var_i0;
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_i1 = var_l3;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_l5;
  var_i2 = var_l6;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l4 = var_i0;
  var_B2:;
  var_i0 = var_l3;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f69994(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_l4 = var_i1;
  var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l2;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 10u);
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_i2 = var_l2;
  var_i3 = var_l2;
  var_i4 = 28u;
  var_i3 += var_i4;
  w2c_ThePixelsAreAlive_f69990(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
    var_i2 = 16u;
    var_i1 += var_i2;
    var_p1 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    goto var_B0;
  }
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  var_i2 = 1u;
  var_i1 += var_i2;
  var_p1 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
  var_i2 = 1u;
  var_i1 += var_i2;
  var_p1 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = var_p0;
  var_i1 = 88u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f69991(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_i2 = 8u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = 16777212u;
  var_i1 &= var_i2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l4 = var_i0;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_l3 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 1u;
  var_i1 >>= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f512(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_l3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l4;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_l2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 28u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_l3 = var_i0;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = 0u;
  var_p1 = var_i0;
  var_L3: 
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 204u);
    var_i2 = var_p1;
    var_i3 = 3u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_l4 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 212u);
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_L3;}
  var_i0 = var_l2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
  var_l3 = var_i0;
  var_B0:;
  var_i0 = var_l2;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f69995(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, 
      var_l11 = 0, var_l12 = 0, var_l13 = 0, var_l14 = 0, var_l15 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l7 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = 65535u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
    var_l3 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i1 = var_p2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
    var_p2 = var_i1;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u);
    var_l8 = var_i0;
    var_i0 = var_p2;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    var_l9 = var_i0;
    var_L2: 
      var_i0 = var_l8;
      var_i1 = var_l6;
      var_i2 = 8u;
      var_i1 >>= (var_i2 & 31);
      var_i2 = 16777212u;
      var_i1 &= var_i2;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l6;
      var_i2 = 1023u;
      var_i1 &= var_i2;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l11 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_p2 = var_i0;
      var_i0 = var_l5;
      var_p0 = var_i0;
      var_i0 = var_l9;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_L6: 
          var_i0 = var_p0;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_p1 = var_i0;
          var_i1 = var_p2;
          var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
          var_l10 = var_i1;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_B4;}
          var_i0 = var_p1;
          var_i0 = !(var_i0);
          if (var_i0) {goto var_B3;}
          var_i0 = var_p2;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_p2 = var_i0;
          var_i0 = var_p0;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_p0 = var_i0;
          var_i1 = var_l4;
          var_i0 = var_i0 < var_i1;
          if (var_i0) {goto var_L6;}
      }
      var_i0 = var_p2;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l10 = var_i0;
      var_i0 = 0u;
      var_p1 = var_i0;
      var_B4:;
      var_i0 = var_p1;
      var_i1 = var_l10;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B0;}
      var_B3:;
      var_i0 = var_l6;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l6 = var_i0;
      var_i1 = var_l3;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L2;}
    var_i0 = 0u;
    var_l11 = var_i0;
    goto var_B0;
  }
  var_i0 = var_l7;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_p2 = var_i0;
  var_i0 = var_l7;
  var_i1 = var_p1;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l7;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l7;
  var_p2 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  var_i2 = 2402751819u;
  var_i0 = w2c_ThePixelsAreAlive_f556(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_p0;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l12 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_p1;
  var_i3 = 6u;
  var_i2 <<= (var_i3 & 31);
  var_i3 = var_p1;
  var_i4 = 2u;
  var_i3 >>= (var_i4 & 31);
  var_i2 += var_i3;
  var_i3 = var_p2;
  var_i3 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 8u);
  var_l8 = var_i3;
  var_i4 = var_l8;
  var_i5 = 12u;
  var_i4 <<= (var_i5 & 31);
  var_i3 += var_i4;
  var_i4 = 2127912214u;
  var_i3 += var_i4;
  var_l3 = var_i3;
  var_i4 = var_l3;
  var_i5 = 19u;
  var_i4 >>= (var_i5 & 31);
  var_i3 ^= var_i4;
  var_i4 = 3345072700u;
  var_i3 ^= var_i4;
  var_l3 = var_i3;
  var_i4 = var_l3;
  var_i5 = 5u;
  var_i4 <<= (var_i5 & 31);
  var_i3 += var_i4;
  var_l3 = var_i3;
  var_i4 = 369570787u;
  var_i3 -= var_i4;
  var_i4 = var_l3;
  var_i5 = 9u;
  var_i4 <<= (var_i5 & 31);
  var_i5 = 1395695104u;
  var_i4 -= var_i5;
  var_i3 ^= var_i4;
  var_l3 = var_i3;
  var_i4 = var_l3;
  var_i5 = 3u;
  var_i4 <<= (var_i5 & 31);
  var_i3 += var_i4;
  var_i4 = 42973499u;
  var_i3 -= var_i4;
  var_l3 = var_i3;
  var_i4 = var_l3;
  var_i5 = 16u;
  var_i4 >>= (var_i5 & 31);
  var_i3 ^= var_i4;
  var_i4 = 3042594569u;
  var_i3 ^= var_i4;
  var_i2 += var_i3;
  var_i3 = 1640531527u;
  var_i2 -= var_i3;
  var_i1 ^= var_i2;
  var_p1 = var_i1;
  var_i2 = var_l5;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_l13 = var_i2;
  var_i1 &= var_i2;
  var_l14 = var_i1;
  var_i2 = 5u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_i1 = var_p1;
  var_i2 = 4294967292u;
  var_i1 &= var_i2;
  var_l15 = var_i1;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_l8;
  var_i1 = var_l4;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l3 = var_i0;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B8;}
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B7;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_L9: 
    var_i0 = var_p1;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l5;
    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B8;}
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i0 = var_l3;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_l3 = var_i0;
    if (var_i0) {goto var_L9;}
  goto var_B7;
  var_B8:;
  var_i0 = var_l9;
  var_i1 = 4294967295u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l10 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l6 = var_i0;
    var_i0 = 4u;
    var_l3 = var_i0;
    var_L11: 
      var_i0 = var_l12;
      var_i1 = var_l3;
      var_i2 = var_l14;
      var_i1 += var_i2;
      var_i2 = var_l13;
      var_i1 &= var_i2;
      var_l14 = var_i1;
      var_i2 = 5u;
      var_i1 *= var_i2;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l9 = var_i0;
      var_i1 = var_l15;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B12;}
      var_i0 = var_l8;
      var_i1 = var_l4;
      var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B12;}
      var_i0 = var_l6;
      var_i1 = var_l4;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B12;}
      var_i0 = var_l6;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B7;}
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_p2 = var_i0;
      var_i0 = var_l10;
      var_p1 = var_i0;
      var_i0 = var_l6;
      var_l5 = var_i0;
      var_L13: 
        var_i0 = var_p1;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = var_p2;
        var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B12;}
        var_i0 = var_p2;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_p2 = var_i0;
        var_i0 = var_p1;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_p1 = var_i0;
        var_i0 = var_l5;
        var_i1 = 1u;
        var_i0 -= var_i1;
        var_l5 = var_i0;
        if (var_i0) {goto var_L13;}
      goto var_B7;
      var_B12:;
      var_i0 = var_l3;
      var_i1 = 4u;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i0 = var_l9;
      var_i1 = 4294967295u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L11;}
  }
  var_i0 = var_l12;
  var_i1 = var_l13;
  var_i2 = 5u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_i1 = 20u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_B7:;
  var_i0 = var_l4;
  var_p2 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 64u);
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 68u);
  var_i3 = 5u;
  var_i2 *= var_i3;
  var_i1 += var_i2;
  var_i2 = 20u;
  var_i1 += var_i2;
  var_p0 = var_i1;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B14;}
  var_L15: 
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 4294967294u;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_B14;}
    var_i0 = var_p2;
    var_i1 = 20u;
    var_i0 += var_i1;
    var_p2 = var_i0;
    var_i1 = var_p0;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_L15;}
  var_B14:;
  var_i0 = var_p0;
  var_i1 = var_p2;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l11 = var_i0;
  var_B0:;
  var_i0 = var_l7;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l11;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f69996(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, 
      var_l12 = 0, var_l13 = 0, var_l14 = 0, var_l15 = 0, var_l16 = 0;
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
  var_i0 = var_l6;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l6;
  var_i1 = var_p2;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_l6;
  var_i0 = w2c_ThePixelsAreAlive_f69995(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l8 = var_i0;
    var_i0 = var_p2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l9 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u);
    var_l13 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
    var_i0 = var_l8;
    var_i1 = var_l9;
    var_i0 += var_i1;
    var_l14 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u);
    var_l15 = var_i0;
    var_i0 = var_l8;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
    var_l16 = var_i0;
    var_L4: 
      var_i0 = var_l15;
      var_i1 = var_l10;
      var_i2 = 8u;
      var_i1 >>= (var_i2 & 31);
      var_i2 = 16777212u;
      var_i1 &= var_i2;
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_l10;
      var_i2 = 1023u;
      var_i1 &= var_i2;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l4 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l5 = var_i0;
      var_i0 = var_l9;
      var_l7 = var_i0;
      var_i0 = var_l16;
      var_i0 = !(var_i0);
      if (var_i0) {
        var_L9: 
          var_i0 = var_l7;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_l11 = var_i0;
          var_i1 = var_l5;
          var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
          var_l12 = var_i1;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_B7;}
          var_i0 = var_l11;
          var_i0 = !(var_i0);
          if (var_i0) {goto var_B6;}
          var_i0 = var_l5;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l5 = var_i0;
          var_i0 = var_l7;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l7 = var_i0;
          var_i1 = var_l14;
          var_i0 = var_i0 < var_i1;
          if (var_i0) {goto var_L9;}
      }
      var_i0 = var_l5;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l12 = var_i0;
      var_i0 = 0u;
      var_l11 = var_i0;
      var_B7:;
      var_i0 = var_l11;
      var_i1 = var_l12;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B5;}
      var_B6:;
      var_i0 = var_l10;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l10 = var_i0;
      var_i1 = var_l13;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L4;}
      goto var_B2;
      var_B5:;
    var_i0 = var_l4;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
  }
  var_i0 = var_p3;
  var_i1 = 16u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 16u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l4;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_l4;
    var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = var_p1;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u, var_i1);
      var_i0 = var_l4;
      var_i1 = var_p3;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u);
      if (var_i0) {
        var_i0 = 0u;
        var_l5 = var_i0;
        var_L13: 
          var_i0 = var_l4;
          var_i1 = var_p0;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 204u);
          var_i2 = var_l5;
          var_i3 = 3u;
          var_i2 <<= (var_i3 & 31);
          var_i1 += var_i2;
          var_l7 = var_i1;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
          var_i2 = var_l7;
          var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
          CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
          wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_i0 = var_l5;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l5 = var_i0;
          var_i1 = var_p0;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 212u);
          var_i0 = var_i0 < var_i1;
          if (var_i0) {goto var_L13;}
      }
      goto var_B0;
    }
  }
  var_i0 = var_l4;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u);
  var_i1 = var_p1;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l8 = var_i0;
  var_i0 = var_p2;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l9 = var_i0;
  var_B2:;
  var_i0 = var_l6;
  var_i1 = var_l8;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_l6;
  var_i1 = var_l9;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i2 = 156u;
  var_i1 += var_i2;
  var_i2 = var_p0;
  var_i3 = 160u;
  var_i2 += var_i3;
  var_i3 = var_p1;
  var_i4 = var_l6;
  var_i5 = 8u;
  var_i4 += var_i5;
  var_i5 = var_p3;
  var_i1 = w2c_ThePixelsAreAlive_f54389(instance, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = w2c_ThePixelsAreAlive_f69994(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  goto var_B0;
  var_B1:;
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_i1 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = 65279u;
  var_i1 &= var_i2;
  var_i2 = var_p3;
  var_i3 = 256u;
  var_i2 &= var_i3;
  var_i1 |= var_i2;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B0:;
  var_i0 = var_l6;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f69997(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u64 var_p2, u32 var_p3, u32 var_p4, u32 var_p5, u32 var_p6, u32 var_p7, 
    u32 var_p8, u32 var_p9, u32 var_p10, u32 var_p11, u32 var_p12) {
  u32 var_l13 = 0, var_l14 = 0, var_l15 = 0, var_l16 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l15 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l15;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_l15;
  var_i1 = var_p4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p5;
  var_i1 = 128u;
  var_i0 |= var_i1;
  var_l16 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 32u;
  var_i0 -= var_i1;
  var_p4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p4;
  var_i1 = var_l15;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_l13 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l13;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p3;
  var_i2 = var_p4;
  var_i3 = 16u;
  var_i2 += var_i3;
  var_i0 = w2c_ThePixelsAreAlive_f69995(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_l16;
  var_i1 = 16u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 16u;
  var_i0 = (u32)((s32)var_i0 >> (var_i1 & 31));
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p5;
  var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l14 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p5;
    var_i0 = i32_load16_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p5;
      var_i1 = var_p3;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u, var_i1);
      var_i0 = var_p5;
      var_i1 = var_l16;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = 0u;
      var_l13 = var_i0;
      var_i0 = var_p4;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
      var_i0 = var_p4;
      var_i1 = 447690u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p5;
      var_i1 = var_p0;
      var_i2 = 156u;
      var_i1 += var_i2;
      var_i2 = var_p0;
      var_i3 = 160u;
      var_i2 += var_i3;
      var_i3 = var_p4;
      var_i4 = 24u;
      var_i3 += var_i4;
      var_i4 = var_p6;
      var_i5 = var_p7;
      var_i1 = w2c_ThePixelsAreAlive_f54390(instance, var_i1, var_i2, var_i3, var_i4, var_i5);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u);
      if (var_i0) {
        var_L5: 
          var_i0 = var_p5;
          var_i1 = var_p0;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 204u);
          var_i2 = var_l13;
          var_i3 = 3u;
          var_i2 <<= (var_i3 & 31);
          var_i1 += var_i2;
          var_p3 = var_i1;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
          var_i2 = var_p3;
          var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
          CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
          wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_i0 = var_l13;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l13 = var_i0;
          var_i1 = var_p0;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 212u);
          var_i0 = var_i0 < var_i1;
          if (var_i0) {goto var_L5;}
      }
      goto var_B0;
    }
    var_i0 = var_p5;
    var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  } else {
    var_i0 = var_l14;
  }
  var_i1 = 128u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p5;
  var_i0 = i32_load16_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u);
  var_i1 = var_p3;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_B1:;
  var_i0 = var_p4;
  var_i1 = var_l13;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p4;
  var_i1 = var_l13;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p0;
  var_i1 = 156u;
  var_i0 += var_i1;
  var_p5 = var_i0;
  var_i1 = var_p0;
  var_i2 = 160u;
  var_i1 += var_i2;
  var_l14 = var_i1;
  var_i2 = var_p3;
  var_i3 = var_p4;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = var_l16;
  var_i0 = w2c_ThePixelsAreAlive_f54389(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l13 = var_i0;
  var_i0 = var_p4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_p4;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l13;
  var_i1 = var_p5;
  var_i2 = var_l14;
  var_i3 = var_p4;
  var_i4 = 24u;
  var_i3 += var_i4;
  var_i4 = var_p6;
  var_i5 = var_p7;
  var_i1 = w2c_ThePixelsAreAlive_f54390(instance, var_i1, var_i2, var_i3, var_i4, var_i5);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l13;
  var_i0 = w2c_ThePixelsAreAlive_f69994(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p5 = var_i0;
  var_B0:;
  var_i0 = var_p4;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p5;
  var_p4 = var_i0;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_p4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  if (var_i0) {goto var_B7;}
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
  var_i2 = 1u;
  var_i1 += var_i2;
  var_p1 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 116u;
  var_i1 += var_i2;
  var_p3 = var_i1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
  var_i2 = 6u;
  var_i1 <<= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p3;
    var_i1 = 8u;
    var_i0 += var_i1;
    var_l13 = var_i0;
    var_L9: 
      var_i0 = 16u;
      var_i1 = var_p3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i2 = 4u;
      var_i3 = 333u;
      var_i0 = w2c_ThePixelsAreAlive_f73265(instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p5 = var_i0;
      var_i0 = var_p3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_p7 = var_i0;
      var_i0 = var_p5;
      var_j1 = 4294967296ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_p5;
      var_i1 = var_p7;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_p5;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      var_p7 = var_i0;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l14 = var_i0;
      var_i1 = var_p3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 20u);
      var_i2 = 1u;
      var_i1 >>= (var_i2 & 31);
      var_i0 = var_i0 > var_i1;
      if (var_i0) {
        var_i0 = var_l13;
        w2c_ThePixelsAreAlive_f512(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p3;
      var_i1 = var_l14;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_p3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = var_p7;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = var_p5;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = var_p3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 16u);
      var_p5 = var_i1;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i1 = 4u;
      var_i0 -= var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_p7 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_i1 = 127u;
      var_i0 = var_i0 <= var_i1;
      if (var_i0) {
        var_i0 = var_p7;
        var_i1 = 64u;
        var_i2 = 32u;
        var_i3 = 8u;
        w2c_ThePixelsAreAlive_f505(instance, var_i0, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_p3;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
      } else {
        var_i0 = var_p5;
      }
      var_i1 = 6u;
      var_i0 <<= (var_i1 & 31);
      var_i1 = var_p1;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L9;}
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 116u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_i2 = 4u;
  var_i1 >>= (var_i2 & 31);
  var_i2 = 268435452u;
  var_i1 &= var_i2;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p1 = var_i0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_p7 = var_i0;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_p5 = var_i0;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 1u;
  var_i1 >>= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f55224(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p1;
  var_i1 = var_p5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p7;
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p1 = var_i0;
  var_i1 = var_p12;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p8;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p6;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 22u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p9;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p11;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_p10;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_j1 = var_p2;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p4;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_p9;
  var_i1 = 2u;
  var_i0 &= var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p1 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 148u);
    var_p6 = var_i0;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p7 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 152u);
    var_i2 = 1u;
    var_i1 >>= (var_i2 & 31);
    var_i0 = var_i0 > var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = 140u;
      var_i0 += var_i1;
      w2c_ThePixelsAreAlive_f512(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = var_p7;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 148u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u);
    var_i1 = var_p6;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  }
  var_i0 = var_p10;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B7;}
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B7;}
  var_i0 = var_p12;
  var_i1 = var_p10;
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32), w2c_ThePixelsAreAlive_t6, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B7:;
  var_i0 = var_p4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_p0 = var_i0;
  var_i0 = var_l15;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f69998(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4, u32 var_p5) {
  u32 var_l6 = 0, var_l7 = 0, var_l8 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l6 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l6;
  var_i1 = var_p3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_i0 = var_p0;
  var_i1 = 156u;
  var_i0 += var_i1;
  var_l7 = var_i0;
  var_i1 = var_p0;
  var_i2 = 160u;
  var_i1 += var_i2;
  var_l8 = var_i1;
  var_i2 = var_l6;
  var_i3 = 8u;
  var_i2 += var_i3;
  var_i3 = var_p4;
  var_i4 = var_p5;
  var_i0 = w2c_ThePixelsAreAlive_f54390(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p5 = var_i0;
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_p4 = var_i0;
    goto var_B0;
  }
  var_L2: 
    var_i0 = var_p2;
    var_i1 = 1u;
    var_i0 -= var_i1;
    var_p2 = var_i0;
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_p4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l6;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_l6;
      var_i1 = 447690u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_p3;
      var_i1 = var_l7;
      var_i2 = var_l8;
      var_i3 = var_l6;
      var_i4 = 0u;
      var_i5 = 0u;
      var_i1 = w2c_ThePixelsAreAlive_f54390(instance, var_i1, var_i2, var_i3, var_i4, var_i5);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p4 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    }
    var_i0 = var_p4;
    var_p3 = var_i0;
    var_i0 = var_p2;
    if (var_i0) {goto var_L2;}
  var_B0:;
  var_i0 = var_p4;
  var_i1 = var_p5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u);
  if (var_i0) {
    var_i0 = 0u;
    var_p2 = var_i0;
    var_L5: 
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 204u);
      var_i2 = var_p2;
      var_i3 = 3u;
      var_i2 <<= (var_i3 & 31);
      var_i1 += var_i2;
      var_p3 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      var_i2 = var_p3;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 212u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L5;}
  }
  var_i0 = var_l6;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f69999(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l2 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
  var_i2 = 1u;
  var_i1 >>= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i2 = 1u;
    w2c_ThePixelsAreAlive_f54880(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_l2;
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i0 -= var_i1;
    var_l5 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l2;
    var_i2 = 28u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l4 = var_i0;
    var_i0 = 0u;
    var_p0 = var_i0;
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 &= var_i1;
    var_l6 = var_i0;
    var_i0 = 0u;
    var_i1 = var_p1;
    var_i0 -= var_i1;
    var_i1 = var_l2;
    var_i2 = 4294967295u;
    var_i1 ^= var_i2;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {
      var_i0 = var_l5;
      var_i1 = 4294967294u;
      var_i0 &= var_i1;
      var_l5 = var_i0;
      var_i0 = 0u;
      var_l2 = var_i0;
      var_L4: 
        var_i0 = var_l3;
        var_i1 = var_p0;
        var_i2 = 28u;
        var_i1 *= var_i2;
        var_i0 += var_i1;
        var_p1 = var_i0;
        var_i1 = 0u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p1;
        var_i1 = var_l4;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
        var_i0 = var_p1;
        var_i1 = 275u;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
        var_i0 = var_l3;
        var_i1 = var_p0;
        var_i2 = 1u;
        var_i1 |= var_i2;
        var_i2 = 28u;
        var_i1 *= var_i2;
        var_i0 += var_i1;
        var_p1 = var_i0;
        var_i1 = 0u;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
        var_i0 = var_p1;
        var_i1 = 275u;
        i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
        var_i0 = var_p1;
        var_i1 = var_l4;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
        var_i0 = var_p0;
        var_i1 = 2u;
        var_i0 += var_i1;
        var_p0 = var_i0;
        var_i0 = var_l2;
        var_i1 = 2u;
        var_i0 += var_i1;
        var_l2 = var_i0;
        var_i1 = var_l5;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L4;}
    }
    var_i0 = var_l6;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_l3;
    var_i1 = var_p0;
    var_i2 = 28u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = var_l4;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_p0;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i1 = var_l2;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i2 = 28u;
  var_i1 *= var_i2;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i0 = 0u;
  var_p0 = var_i0;
  var_L5: 
    var_i0 = var_l4;
    var_i1 = var_p0;
    var_i2 = 28u;
    var_i1 *= var_i2;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_p0 = var_i0;
    var_i1 = var_l3;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L5;}
  var_B1:;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f70000(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = var_p3;
  var_i1 = 128u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = var_p1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_L4: 
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 124733u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B5;}
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l5 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 172u);
    var_i1 = var_p2;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B5;}
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p3;
    var_i0 ^= var_i1;
    var_i1 = 218u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_B5:;
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l4 = var_i0;
    if (var_i0) {goto var_L4;}
  var_B3:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 332u);
  var_l5 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 324u);
  var_l4 = var_i0;
  var_i1 = var_l5;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_l8 = var_i0;
  var_L6: 
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l5 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
    var_i1 = var_p1;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B7;}
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 172u);
    var_i1 = var_p2;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B7;}
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p3;
    var_i0 ^= var_i1;
    var_i1 = 218u;
    var_i0 &= var_i1;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_B7:;
    var_i0 = var_l4;
    var_i1 = 4u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i1 = var_l8;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L6;}
  var_B2:;
  var_i0 = 256u;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 360u);
  var_i2 = 64u;
  var_i3 = 612u;
  var_i0 = w2c_ThePixelsAreAlive_f73265(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 360u);
  var_l6 = var_i0;
  var_i0 = 0u;
  var_l5 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_j1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p3;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_j1);
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
  var_i0 = var_l4;
  var_i1 = 164u;
  var_i0 += var_i1;
  var_p3 = var_i0;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p3;
  var_i1 = var_l6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p3;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p3;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    goto var_B8;
  }
  var_i0 = var_p2;
  var_i1 = 5u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 8u;
  var_i2 = var_l6;
  var_i3 = 72u;
  var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l6 = var_i0;
  var_i0 = var_p3;
  var_i1 = var_p2;
  var_i2 = 1u;
  var_i1 <<= (var_i2 & 31);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = var_p3;
  var_i1 = var_l6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p2;
  var_i1 = 7u;
  var_i0 &= var_i1;
  var_l9 = var_i0;
  var_i0 = var_p2;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_i1 = 7u;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p2;
    var_i1 = 4294967288u;
    var_i0 &= var_i1;
    var_l8 = var_i0;
    var_L11: 
      var_i0 = var_l6;
      var_i1 = var_l7;
      var_i2 = 5u;
      var_i1 <<= (var_i2 & 31);
      var_p2 = var_i1;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_p3;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i2 = 32u;
      var_i1 |= var_i2;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i2 = 64u;
      var_i1 |= var_i2;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i2 = 96u;
      var_i1 |= var_i2;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i2 = 128u;
      var_i1 |= var_i2;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i2 = 160u;
      var_i1 |= var_i2;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i2 = 192u;
      var_i1 |= var_i2;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_p3;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_l6;
      var_i1 = var_p2;
      var_i2 = 224u;
      var_i1 |= var_i2;
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p2;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p2;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_p2;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_l7;
      var_i1 = 8u;
      var_i0 += var_i1;
      var_l7 = var_i0;
      var_i0 = var_l5;
      var_i1 = 8u;
      var_i0 += var_i1;
      var_l5 = var_i0;
      var_i1 = var_l8;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L11;}
  }
  var_i0 = var_l9;
  if (var_i0) {
    var_i0 = 0u;
    var_p3 = var_i0;
    var_L13: 
      var_i0 = var_l6;
      var_i1 = var_l7;
      var_i2 = 5u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_p2 = var_i0;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
      var_i0 = var_p2;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_p2;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
      var_i0 = var_p2;
      var_j1 = 0ull;
      i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
      var_i0 = var_l7;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l7 = var_i0;
      var_i0 = var_p3;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_p3 = var_i0;
      var_i1 = var_l9;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L13;}
  }
  var_B8:;
  var_i0 = var_l4;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 196u, var_j1);
  var_i0 = var_l4;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 192u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u, var_i1);
  var_i0 = var_l4;
  var_i1 = 124732u;
  var_i2 = 124733u;
  var_i3 = var_l4;
  var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
  var_i4 = 64u;
  var_i3 &= var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
  var_i0 = var_l4;
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 332u);
  var_p1 = var_i0;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_l8 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 336u);
  var_i2 = 1u;
  var_i1 >>= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 324u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f512(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_l8;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 332u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 324u);
  var_i1 = var_p1;
  var_i2 = 2u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l5;
  goto var_Bfunc;
  var_B1:;
  var_i0 = var_l5;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 200u);
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_i1);
  var_i0 = var_l5;
  goto var_Bfunc;
  var_B0:;
  var_i0 = var_l5;
  var_i1 = var_l5;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 200u);
  var_i2 = 1u;
  var_i1 += var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_i1);
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70001(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p1;
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 200u);
  var_i2 = 1u;
  var_i1 -= var_i2;
  var_l2 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_i1);
  var_i0 = var_l2;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f69968(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 324u);
    var_l4 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 332u);
    var_l5 = var_i1;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i0 = var_l4;
    var_l2 = var_i0;
    var_i0 = var_l5;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
    var_L3: 
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = var_p1;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B2;}
      var_i0 = var_l2;
      var_i1 = 4u;
      var_i0 += var_i1;
      var_l2 = var_i0;
      var_i1 = var_l3;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L3;}
    goto var_B1;
    var_B2:;
    var_i0 = var_l2;
    var_i1 = var_l3;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    var_i1 = var_l5;
    var_i2 = 1u;
    var_i1 -= var_i2;
    var_l3 = var_i1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 332u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_l4;
    var_i2 = var_l3;
    var_i3 = 2u;
    var_i2 <<= (var_i3 & 31);
    var_i1 += var_i2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 352u);
    var_l2 = var_i0;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l3 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 356u);
    var_i2 = 1u;
    var_i1 >>= (var_i2 & 31);
    var_i0 = var_i0 > var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = 344u;
      var_i0 += var_i1;
      w2c_ThePixelsAreAlive_f512(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 352u, var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 344u);
    var_i1 = var_l2;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_B1:;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70002(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 192u);
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u);
    var_l5 = var_i0;
    var_L1: 
      var_i0 = var_l5;
      var_i1 = var_l2;
      var_i2 = 3u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 123351u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B2;}
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B2;}
      var_i0 = var_l3;
      var_i1 = var_l3;
      var_i2 = 8u;
      var_i1 += var_i2;
      var_l2 = var_i1;
      var_i2 = var_l5;
      var_i3 = var_l4;
      var_i4 = 3u;
      var_i3 <<= (var_i4 & 31);
      var_i2 += var_i3;
      var_i3 = var_l2;
      var_i2 -= var_i3;
      var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 192u);
      var_i2 = 1u;
      var_i1 -= var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 192u, var_i1);
      goto var_Bfunc;
      var_B2:;
      var_i0 = var_l2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l2 = var_i0;
      var_i1 = var_l4;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L1;}
  }
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70003(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u);
  var_l4 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 204u);
    var_l5 = var_i0;
    var_L1: 
      var_i0 = var_l5;
      var_i1 = var_l2;
      var_i2 = 3u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_i1 = 123352u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B2;}
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = var_p1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B2;}
      var_i0 = var_l3;
      var_i1 = var_l3;
      var_i2 = 8u;
      var_i1 += var_i2;
      var_l2 = var_i1;
      var_i2 = var_l5;
      var_i3 = var_l4;
      var_i4 = 3u;
      var_i3 <<= (var_i4 & 31);
      var_i2 += var_i3;
      var_i3 = var_l2;
      var_i2 -= var_i3;
      var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 212u);
      var_i2 = 1u;
      var_i1 -= var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u, var_i1);
      goto var_Bfunc;
      var_B2:;
      var_i0 = var_l2;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l2 = var_i0;
      var_i1 = var_l4;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L1;}
  }
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70004(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = var_l2;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {
    var_L2: 
      var_i0 = var_l2;
      var_l3 = var_i0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l2 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B0;}
      var_i0 = var_p0;
      var_i1 = var_l2;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L2;}
  }
  var_i0 = var_l3;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  var_i2 = var_l3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B0:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70005(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 232u);
  var_l3 = var_i0;
  var_i1 = 1u;
  var_i0 += var_i1;
  var_l4 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 236u);
  var_i2 = 1u;
  var_i1 >>= (var_i2 & 31);
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 224u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f537(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = var_l4;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 232u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 224u);
  var_i1 = var_l3;
  var_i2 = 3u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70006(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4729676u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


f64 w2c_ThePixelsAreAlive_f70007(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  f64 var_d0, var_d1;
  var_i0 = 4729600u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 4729600u;
    var_i1 = 8u;
    var_i2 = 124749u;
    w2c_ThePixelsAreAlive_f54378(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4729600u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l0 = var_i0;
  }
  var_d0 = w2c_ThePixelsAreAlive_f54358(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l0;
  var_d1 = f64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_d0 -= var_d1;
  FUNC_EPILOGUE;
  return var_d0;
}


u32 w2c_ThePixelsAreAlive_f70008(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  f64 var_d1;
  var_i0 = var_p0;
  var_d1 = w2c_ThePixelsAreAlive_f54358(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  f64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_d1);
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70009(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  u64 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1, var_j2;
  f64 var_d1, var_d2;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l1;
  w2c_ThePixelsAreAlive_f668(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = var_l1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l2 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i1 = var_l1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_l3 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_j1 = var_l2;
  var_d1 = (f64)(var_j1);
  var_j2 = var_l3;
  var_d2 = (f64)(var_j2);
  var_d1 /= var_d2;
  var_d2 = 1000000000.0;
  var_d1 *= var_d2;
  f64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_d1);
  var_i0 = var_l1;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70010(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = 8u;
  var_i2 = 124749u;
  w2c_ThePixelsAreAlive_f54378(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70011(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4729824u;
  var_i1 = 4729552u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 4723428u;
  var_i3 = 1u;
  var_i4 = 26u;
  var_i1 = w2c_ThePixelsAreAlive_f70000(instance, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f69967(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70012(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4729552u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 4729824u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f70001(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70013(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4729796u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70014(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, 
      var_l10 = 0, var_l11 = 0, var_l12 = 0, var_l13 = 0, var_l14 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 192u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l3 = var_i0;
    var_i0 = var_l2;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
    var_i0 = var_l2;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_j1);
    var_i0 = var_l2;
    var_i1 = var_l3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_i1);
    var_i0 = var_l2;
    var_i1 = 0u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_i1);
    var_i0 = var_l2;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_j1);
    var_i0 = var_l2;
    var_j1 = 4294967296ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_j1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u, var_i1);
    var_i0 = var_l2;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
    var_i0 = var_l2;
    var_i1 = 160u;
    var_i0 += var_i1;
    var_i1 = 10u;
    var_i2 = var_l2;
    var_i3 = 112u;
    var_i2 += var_i3;
    w2c_ThePixelsAreAlive_f536(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 99u, var_i1);
    var_i0 = var_l2;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
    var_i0 = var_l2;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
    var_i0 = var_l2;
    var_i1 = 160u;
    var_i0 += var_i1;
    var_i1 = 4871244u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    w2c_ThePixelsAreAlive_f73125(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i1 = 80u;
    var_i0 += var_i1;
    var_i1 = var_l2;
    var_i2 = 160u;
    var_i1 += var_i2;
    w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u);
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 19u;
    var_i1 = var_l2;
    var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 99u);
    var_i0 -= var_i1;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
    var_i2 = var_l2;
    var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 100u);
    var_p0 = var_i2;
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l3 = var_i0;
    if (var_i0) {
      var_i0 = var_l3;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i1 = 19u;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 84u);
      var_i3 = var_p0;
      var_i4 = 1u;
      var_i3 = var_i3 == var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_i0 = var_i0 > var_i1;
      if (var_i0) {
        var_i0 = var_l2;
        var_i1 = 80u;
        var_i0 += var_i1;
        var_i1 = var_l4;
        var_i2 = 1u;
        var_i1 <<= (var_i2 & 31);
        var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_l2;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
        var_p0 = var_i0;
      }
      var_i0 = var_p0;
      var_i1 = 255u;
      var_i0 &= var_i1;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_l2;
        var_i1 = 19u;
        var_i2 = var_l4;
        var_i1 -= var_i2;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 99u, var_i1);
        goto var_B4;
      }
      var_i0 = var_l2;
      var_i1 = var_l4;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
      var_B4:;
      var_i0 = var_l2;
      var_i1 = 80u;
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 80u);
      var_i2 = var_p0;
      var_i3 = 255u;
      var_i2 &= var_i3;
      var_i3 = 1u;
      var_i2 = var_i2 == var_i3;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_i1 = var_l3;
      var_i0 += var_i1;
      var_i1 = 47u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i1 = 80u;
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 80u);
      var_i2 = var_l2;
      var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 100u);
      var_i3 = 1u;
      var_i2 = var_i2 == var_i3;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_i1 = var_l4;
      var_i0 += var_i1;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i1 = 1u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u, var_i1);
      var_i0 = var_l2;
      var_i1 = 211591u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
      var_i0 = var_l2;
      var_i1 = 1u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
      var_i0 = var_l2;
      var_i1 = 238444u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
      var_i0 = var_l2;
      var_i1 = 80u;
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i2 = 160u;
      var_i1 += var_i2;
      var_i2 = var_l2;
      var_i3 = 152u;
      var_i2 += var_i3;
      w2c_ThePixelsAreAlive_f533(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u);
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B6;}
    var_L7: 
      var_i0 = var_l2;
      var_i1 = var_l12;
      var_i2 = 3u;
      var_i1 <<= (var_i2 & 31);
      var_l9 = var_i1;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 112u);
      var_i1 += var_i2;
      var_p0 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
      var_i0 = var_l2;
      var_i1 = 152u;
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i2 = 72u;
      var_i1 += var_i2;
      var_i2 = 433723u;
      w2c_ThePixelsAreAlive_f540(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u);
      var_l5 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B8;}
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u);
      var_l6 = var_i0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l10 = var_i0;
      var_i1 = 10u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B8;}
      var_i0 = var_l10;
      var_i1 = 105u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
      var_i1 = 110u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 2u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
      var_i1 = 32u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 3u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
      var_i1 = 40u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 4u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
      var_i1 = 117u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 5u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u);
      var_i1 = 110u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 6u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
      var_i1 = 109u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 7u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u);
      var_i1 = 97u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 8u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_i1 = 110u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 9u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 9u);
      var_i1 = 97u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 10u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u);
      var_i1 = 103u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 11u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u);
      var_i1 = 101u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 12u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_i1 = 100u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l5;
      var_i1 = 13u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B9;}
      var_i0 = var_l6;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 13u);
      var_i1 = 41u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B8;}
      var_B9:;
      var_i0 = 85137u;
      var_p0 = var_i0;
      var_i0 = var_l5;
      var_l3 = var_i0;
      var_i0 = var_l6;
      var_l4 = var_i0;
      var_L11: 
        var_i0 = var_l3;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B12;}
        var_i0 = var_l4;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = var_p0;
        var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B10;}
        var_i0 = var_l3;
        var_i1 = 1u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B12;}
        var_i0 = var_l4;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
        var_i1 = var_p0;
        var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1u);
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B10;}
        var_i0 = var_l3;
        var_i1 = 2u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B12;}
        var_i0 = var_p0;
        var_i1 = 85185u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B6;}
        var_i0 = var_l3;
        var_i1 = 3u;
        var_i0 -= var_i1;
        var_l3 = var_i0;
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
        var_l7 = var_i0;
        var_i0 = var_l4;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
        var_l8 = var_i0;
        var_i0 = var_p0;
        var_i1 = 3u;
        var_i0 += var_i1;
        var_p0 = var_i0;
        var_i0 = var_l4;
        var_i1 = 3u;
        var_i0 += var_i1;
        var_l4 = var_i0;
        var_i0 = var_l7;
        var_i1 = var_l8;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_L11;}
        goto var_B10;
        var_B12:;
      var_i0 = var_l5;
      var_i1 = 50u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B6;}
      var_B10:;
      var_i0 = var_l12;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 120u);
      var_i2 = 1u;
      var_i1 -= var_i2;
      var_i0 = var_i0 >= var_i1;
      if (var_i0) {goto var_B13;}
      var_i0 = var_l2;
      var_i1 = var_l5;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_l6;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
      var_i0 = var_l2;
      var_i1 = 4294967232u;
      var_i0 -= var_i1;
      var_i0 = w2c_ThePixelsAreAlive_f70015(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B13;}
      var_i0 = var_l2;
      var_i1 = var_l9;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 112u);
      var_i1 += var_i2;
      var_p0 = var_i1;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 12u);
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
      var_i0 = var_l2;
      var_i1 = 56u;
      var_i0 += var_i1;
      var_i0 = w2c_ThePixelsAreAlive_f70015(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      if (var_i0) {goto var_B8;}
      var_i0 = var_l5;
      var_i1 = 4u;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_B13;}
      var_i0 = var_l5;
      var_i1 = 3u;
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i0 = var_l6;
      var_l3 = var_i0;
      var_L14: 
        var_i0 = var_l3;
        var_l7 = var_i0;
        var_p0 = var_i0;
        var_i0 = var_l4;
        var_l3 = var_i0;
        var_i0 = var_l10;
        var_i1 = 255u;
        var_i0 &= var_i1;
        var_i1 = 32u;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {
          var_L16: 
            var_i0 = var_l3;
            var_i1 = 1u;
            var_i0 -= var_i1;
            var_l3 = var_i0;
            var_i0 = !(var_i0);
            if (var_i0) {goto var_B13;}
            var_i0 = var_p0;
            var_i1 = 1u;
            var_i0 += var_i1;
            var_p0 = var_i0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
            var_i1 = 32u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_L16;}
        }
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
        var_l10 = var_i0;
        var_i1 = 40u;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B18;}
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
        var_i1 = 97u;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_B18;}
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
        var_i1 = 116u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B17;}
        var_B18:;
        var_i0 = var_p0;
        var_i1 = 1u;
        var_i0 += var_i1;
        var_l3 = var_i0;
        var_i0 = var_l4;
        var_i1 = var_l7;
        var_i0 += var_i1;
        var_i1 = var_p0;
        var_i2 = 4294967295u;
        var_i1 ^= var_i2;
        var_i0 += var_i1;
        var_l4 = var_i0;
        if (var_i0) {goto var_L14;}
        goto var_B13;
        var_B17:;
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i0 -= var_i1;
      var_p0 = var_i0;
      var_i1 = 4294967295u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B13;}
      var_i0 = var_l2;
      var_i1 = var_l6;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i2 = var_l5;
      var_i3 = var_p0;
      var_i4 = var_l5;
      var_i3 = var_i3 < var_i4;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
      var_B13:;
      var_i0 = 331297u;
      var_i0 = w2c_ThePixelsAreAlive_f70016(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l5 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B8;}
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u);
      var_p0 = var_i0;
      var_i1 = var_l5;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_B19;}
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u);
      var_l10 = var_i0;
      var_l6 = var_i0;
      var_i0 = var_p0;
      var_i1 = var_l5;
      var_i0 -= var_i1;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l9 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B19;}
      var_L20: 
        var_i0 = var_l9;
        var_l3 = var_i0;
        var_i0 = var_l6;
        var_p0 = var_i0;
        var_L21: 
          var_i0 = var_p0;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = 40u;
          var_i0 = var_i0 == var_i1;
          if (var_i0) {
            var_i0 = 331297u;
            var_l3 = var_i0;
            var_i0 = var_p0;
            var_l7 = var_i0;
            var_i0 = var_l5;
            var_l4 = var_i0;
            var_L24: 
              var_i0 = var_l4;
              var_i1 = 1u;
              var_i0 -= var_i1;
              var_l4 = var_i0;
              var_i0 = !(var_i0);
              if (var_i0) {goto var_B23;}
              var_i0 = var_l3;
              var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
              var_l8 = var_i0;
              var_i0 = var_l3;
              var_i1 = 1u;
              var_i0 += var_i1;
              var_l3 = var_i0;
              var_i0 = var_l8;
              var_i1 = var_l7;
              var_i2 = 1u;
              var_i1 += var_i2;
              var_l7 = var_i1;
              var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
              var_i0 = var_i0 == var_i1;
              if (var_i0) {goto var_L24;}
            var_i0 = var_l6;
            var_i1 = var_l9;
            var_i0 += var_i1;
            var_l3 = var_i0;
            var_i0 = var_p0;
            var_i1 = 1u;
            var_i0 += var_i1;
            var_l6 = var_i0;
            var_i0 = var_l3;
            var_i1 = var_p0;
            var_i2 = 4294967295u;
            var_i1 ^= var_i2;
            var_i0 += var_i1;
            var_l9 = var_i0;
            if (var_i0) {goto var_L20;}
            goto var_B19;
            var_B23:;
            var_i0 = var_p0;
            var_i1 = var_l10;
            var_i0 -= var_i1;
            var_i1 = 4294967295u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B8;}
            goto var_B19;
          }
          var_i0 = var_p0;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_p0 = var_i0;
          var_i0 = var_l3;
          var_i1 = 1u;
          var_i0 -= var_i1;
          var_l3 = var_i0;
          if (var_i0) {goto var_L21;}
      var_B19:;
      var_i0 = 339886u;
      var_i0 = w2c_ThePixelsAreAlive_f70017(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l6 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B8;}
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u);
      var_l5 = var_i0;
      var_i1 = var_l6;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_B25;}
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u);
      var_l13 = var_i0;
      var_l9 = var_i0;
      var_i0 = var_l5;
      var_i1 = var_l6;
      var_i0 -= var_i1;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l10 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B25;}
      var_L26: 
        var_i0 = var_l10;
        var_l3 = var_i0;
        var_i0 = var_l9;
        var_p0 = var_i0;
        var_L27: 
          var_i0 = var_p0;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = 40u;
          var_i0 = var_i0 == var_i1;
          if (var_i0) {
            var_i0 = 339886u;
            var_l3 = var_i0;
            var_i0 = var_p0;
            var_l7 = var_i0;
            var_i0 = var_l6;
            var_l4 = var_i0;
            var_L30: 
              var_i0 = var_l4;
              var_i1 = 1u;
              var_i0 -= var_i1;
              var_l4 = var_i0;
              var_i0 = !(var_i0);
              if (var_i0) {goto var_B29;}
              var_i0 = var_l3;
              var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
              var_l8 = var_i0;
              var_i0 = var_l3;
              var_i1 = 1u;
              var_i0 += var_i1;
              var_l3 = var_i0;
              var_i0 = var_l8;
              var_i1 = var_l7;
              var_i2 = 1u;
              var_i1 += var_i2;
              var_l7 = var_i1;
              var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
              var_i0 = var_i0 == var_i1;
              if (var_i0) {goto var_L30;}
            var_i0 = var_l9;
            var_i1 = var_l10;
            var_i0 += var_i1;
            var_l3 = var_i0;
            var_i0 = var_p0;
            var_i1 = 1u;
            var_i0 += var_i1;
            var_l9 = var_i0;
            var_i0 = var_l3;
            var_i1 = var_p0;
            var_i2 = 4294967295u;
            var_i1 ^= var_i2;
            var_i0 += var_i1;
            var_l10 = var_i0;
            if (var_i0) {goto var_L26;}
            goto var_B25;
            var_B29:;
            var_i0 = var_p0;
            var_i1 = var_l13;
            var_i0 -= var_i1;
            var_i1 = 4294967295u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B8;}
            goto var_B25;
          }
          var_i0 = var_p0;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_p0 = var_i0;
          var_i0 = var_l3;
          var_i1 = 1u;
          var_i0 -= var_i1;
          var_l3 = var_i0;
          if (var_i0) {goto var_L27;}
      var_B25:;
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u);
      var_l7 = var_i0;
      var_i0 = var_l5;
      var_i1 = 29u;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_B31;}
      var_i0 = var_l5;
      var_i1 = 28u;
      var_i0 -= var_i1;
      var_l8 = var_i0;
      var_i0 = var_l7;
      var_l3 = var_i0;
      var_L32: 
        var_i0 = var_l8;
        var_l4 = var_i0;
        var_i0 = var_l3;
        var_l6 = var_i0;
        var_p0 = var_i0;
        var_L33: 
          var_i0 = var_p0;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l3 = var_i0;
          var_i0 = var_p0;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = 97u;
          var_i0 = var_i0 == var_i1;
          if (var_i0) {
            var_i0 = var_l3;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
            var_i1 = 116u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
            var_i1 = 32u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
            var_i1 = 60u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
            var_i1 = 48u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u);
            var_i1 = 120u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
            var_i1 = 48u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u);
            var_i1 = 48u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
            var_i1 = 48u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 9u);
            var_i1 = 48u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u);
            var_i1 = 48u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u);
            var_i1 = 62u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
            var_i1 = 32u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 13u);
            var_i1 = 60u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 14u);
            var_i1 = 117u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 15u);
            var_i1 = 110u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
            var_i1 = 107u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 17u);
            var_i1 = 110u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 18u);
            var_i1 = 111u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u);
            var_i1 = 119u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
            var_i1 = 110u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 21u);
            var_i1 = 32u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 22u);
            var_i1 = 109u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u);
            var_i1 = 101u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
            var_i1 = 116u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 25u);
            var_i1 = 104u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 26u);
            var_i1 = 111u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 27u);
            var_i1 = 100u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B36;}
            var_i0 = var_p0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
            var_i1 = 62u;
            var_i0 = var_i0 == var_i1;
            if (var_i0) {goto var_B35;}
            var_B36:;
            var_i0 = var_l6;
            var_i1 = var_l8;
            var_i0 += var_i1;
            var_i1 = var_p0;
            var_i2 = 4294967295u;
            var_i1 ^= var_i2;
            var_i0 += var_i1;
            var_l8 = var_i0;
            if (var_i0) {goto var_L32;}
            goto var_B31;
            var_B35:;
            var_i0 = var_p0;
            var_i1 = var_l7;
            var_i0 -= var_i1;
            var_i1 = 4294967295u;
            var_i0 = var_i0 != var_i1;
            if (var_i0) {goto var_B8;}
            goto var_B31;
          }
          var_i0 = var_l3;
          var_p0 = var_i0;
          var_i0 = var_l4;
          var_i1 = 1u;
          var_i0 -= var_i1;
          var_l4 = var_i0;
          if (var_i0) {goto var_L33;}
      var_B31:;
      var_i0 = 0u;
      var_p0 = var_i0;
      var_i0 = var_l5;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B37;}
      var_i0 = var_l7;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l3 = var_i0;
      var_i1 = 91u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_l2;
        var_i1 = 152u;
        var_i0 += var_i1;
        var_l3 = var_i0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
        var_l6 = var_i0;
        var_i1 = 211589u;
        var_i1 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l4 = var_i1;
        var_i0 = var_i0 >= var_i1;
        if (var_i0) {
          var_i0 = var_l3;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = var_l6;
          var_i2 = var_l4;
          var_i1 -= var_i2;
          var_i0 += var_i1;
          var_l6 = var_i0;
          goto var_B42;
        }
        var_i0 = 0u;
        goto var_B41;
        var_B42:;
        var_i0 = var_l6;
        var_i1 = 211589u;
        var_i2 = var_l4;
        var_i0 = w2c_ThePixelsAreAlive_f500(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = !(var_i0);
        var_B41:;
        if (var_i0) {goto var_B8;}
        var_i0 = var_l2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u);
        var_l7 = var_i0;
        var_i0 = var_l2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u);
        var_l5 = var_i0;
        var_i0 = !(var_i0);
        if (var_i0) {goto var_B37;}
        var_i0 = var_l7;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      } else {
        var_i0 = var_l3;
      }
      var_i1 = 255u;
      var_i0 &= var_i1;
      var_i1 = 97u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B39;}
      var_i0 = var_l5;
      var_i1 = 1u;
      var_i0 -= var_i1;
      var_p0 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B44;}
      var_i0 = var_l7;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
      var_i1 = 116u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B39;}
      var_i0 = var_p0;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B44;}
      var_i0 = var_l7;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
      var_i1 = 32u;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_B39;}
      var_i0 = var_p0;
      var_i1 = 2u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B44;}
      var_i0 = var_l5;
      var_p0 = var_i0;
      goto var_B38;
      var_B44:;
      var_i0 = 3u;
      var_p0 = var_i0;
      var_i0 = var_l5;
      var_i1 = 3u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B38;}
      var_B39:;
      var_i0 = var_l5;
      var_p0 = var_i0;
      goto var_B37;
      var_B38:;
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i2 = 3u;
      var_i1 -= var_i2;
      var_p0 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_l7;
      var_i2 = 3u;
      var_i1 += var_i2;
      var_l7 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
      var_B37:;
      var_i0 = var_l2;
      var_i1 = 275u;
      i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 179u, var_i1);
      var_i0 = var_l2;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
      var_i0 = var_l2;
      var_i1 = 1u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u, var_i1);
      var_i0 = var_l2;
      var_i1 = 160u;
      var_i0 += var_i1;
      var_i1 = var_p0;
      var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_l7;
      var_i2 = var_p0;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = var_p0;
      var_i0 += var_i1;
      var_i1 = 0u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u);
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_i0 = var_l2;
        var_i1 = 19u;
        var_i2 = var_p0;
        var_i1 -= var_i2;
        i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 179u, var_i1);
        goto var_B45;
      }
      var_i0 = var_l2;
      var_i1 = var_p0;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 168u, var_i1);
      var_B45:;
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u);
      var_p0 = var_i0;
      var_i1 = 3u;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_B47;}
      var_i0 = var_p0;
      var_i1 = 2u;
      var_i0 -= var_i1;
      var_l7 = var_i0;
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u);
      var_l5 = var_i0;
      var_l3 = var_i0;
      var_L48: 
        var_i0 = var_l7;
        var_l4 = var_i0;
        var_i0 = var_l3;
        var_l8 = var_i0;
        var_p0 = var_i0;
        var_L49: 
          var_i0 = var_p0;
          var_i1 = 1u;
          var_i0 += var_i1;
          var_l3 = var_i0;
          var_i0 = var_p0;
          var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = 91u;
          var_i0 = var_i0 == var_i1;
          if (var_i0) {
            var_i0 = var_l3;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
            var_i1 = 48u;
            var_i0 = var_i0 == var_i1;
            if (var_i0) {
              var_i0 = var_p0;
              var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
              var_i1 = 120u;
              var_i0 = var_i0 == var_i1;
              if (var_i0) {goto var_B51;}
            }
            var_i0 = var_l7;
            var_i1 = var_l8;
            var_i0 += var_i1;
            var_i1 = var_p0;
            var_i2 = 4294967295u;
            var_i1 ^= var_i2;
            var_i0 += var_i1;
            var_l7 = var_i0;
            if (var_i0) {goto var_L48;}
            goto var_B47;
            var_B51:;
            var_i0 = var_p0;
            var_i1 = var_l5;
            var_i0 -= var_i1;
            var_p0 = var_i0;
            var_i1 = 4294967295u;
            var_i0 = var_i0 == var_i1;
            if (var_i0) {goto var_B47;}
            var_i0 = var_l2;
            var_i1 = 1u;
            i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
            var_i0 = var_l2;
            var_i1 = 211589u;
            i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
            var_i0 = var_l2;
            var_i1 = 152u;
            var_i0 += var_i1;
            var_l11 = var_i0;
            var_i0 = var_p0;
            var_l3 = var_i0;
            var_i1 = var_l2;
            var_i2 = 48u;
            var_i1 += var_i2;
            var_l4 = var_i1;
            var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 4u);
            var_l6 = var_i1;
            var_i1 = !(var_i1);
            if (var_i1) {goto var_B53;}
            var_i0 = var_l11;
            var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
            var_l8 = var_i0;
            var_i1 = var_l3;
            var_i2 = var_l6;
            var_i1 += var_i2;
            var_l14 = var_i1;
            var_i0 = var_i0 < var_i1;
            if (var_i0) {goto var_B54;}
            var_i0 = var_l8;
            var_i1 = var_l14;
            var_i0 -= var_i1;
            var_i1 = 1u;
            var_i0 += var_i1;
            var_l9 = var_i0;
            var_i0 = !(var_i0);
            if (var_i0) {goto var_B54;}
            var_i0 = var_l11;
            var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
            var_l13 = var_i0;
            var_i1 = var_l3;
            var_i0 += var_i1;
            var_l5 = var_i0;
            var_i0 = var_l4;
            var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
            var_l7 = var_i0;
            var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
            var_l11 = var_i0;
            var_L55: 
              var_i0 = var_l9;
              var_l3 = var_i0;
              var_i0 = var_l5;
              var_l4 = var_i0;
              var_L56: 
                var_i0 = var_l11;
                var_i1 = var_l4;
                var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
                var_i0 = var_i0 == var_i1;
                if (var_i0) {
                  var_i0 = var_l4;
                  var_l8 = var_i0;
                  var_i0 = var_l7;
                  var_l3 = var_i0;
                  var_i0 = var_l6;
                  var_l10 = var_i0;
                  var_L59: 
                    var_i0 = var_l10;
                    var_i1 = 1u;
                    var_i0 -= var_i1;
                    var_l10 = var_i0;
                    var_i0 = !(var_i0);
                    if (var_i0) {goto var_B57;}
                    var_i0 = var_l3;
                    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
                    var_l14 = var_i0;
                    var_i0 = var_l3;
                    var_i1 = 1u;
                    var_i0 += var_i1;
                    var_l3 = var_i0;
                    var_i0 = var_l14;
                    var_i1 = var_l8;
                    var_i2 = 1u;
                    var_i1 += var_i2;
                    var_l8 = var_i1;
                    var_i1 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
                    var_i0 = var_i0 == var_i1;
                    if (var_i0) {goto var_L59;}
                  var_i0 = var_l5;
                  var_i1 = var_l9;
                  var_i0 += var_i1;
                  var_l3 = var_i0;
                  var_i0 = var_l4;
                  var_i1 = 1u;
                  var_i0 += var_i1;
                  var_l5 = var_i0;
                  var_i0 = var_l3;
                  var_i1 = var_l4;
                  var_i2 = 4294967295u;
                  var_i1 ^= var_i2;
                  var_i0 += var_i1;
                  var_l9 = var_i0;
                  if (var_i0) {goto var_L55;}
                  goto var_B54;
                }
                var_i0 = var_l4;
                var_i1 = 1u;
                var_i0 += var_i1;
                var_l4 = var_i0;
                var_i0 = var_l3;
                var_i1 = 1u;
                var_i0 -= var_i1;
                var_l3 = var_i0;
                if (var_i0) {goto var_L56;}
                goto var_B54;
                var_B57:;
            var_i0 = var_l4;
            var_i1 = var_l13;
            var_i0 -= var_i1;
            goto var_B53;
            var_B54:;
            var_i0 = 4294967295u;
            var_B53:;
            var_l3 = var_i0;
            var_i1 = var_p0;
            var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
            if (var_i0) {goto var_B47;}
            var_i0 = var_l2;
            var_i1 = 160u;
            var_i0 += var_i1;
            var_i1 = var_p0;
            var_i2 = var_l3;
            var_i3 = var_p0;
            var_i2 -= var_i3;
            var_i3 = 1u;
            var_i2 += var_i3;
            w2c_ThePixelsAreAlive_f70018(instance, var_i0, var_i1, var_i2);
            wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
            goto var_B47;
          }
          var_i0 = var_l3;
          var_p0 = var_i0;
          var_i0 = var_l4;
          var_i1 = 1u;
          var_i0 -= var_i1;
          var_l4 = var_i0;
          if (var_i0) {goto var_L49;}
      var_B47:;
      var_i0 = var_l2;
      var_i1 = 237127u;
      var_i1 = w2c_ThePixelsAreAlive_f70017(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
      var_i0 = var_l2;
      var_i1 = 237127u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
      var_i0 = var_l2;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
      var_i0 = var_l2;
      var_i1 = 447690u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
      var_i0 = var_l2;
      var_i1 = 160u;
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i2 = 40u;
      var_i1 += var_i2;
      var_i2 = var_l2;
      var_i3 = 32u;
      var_i2 += var_i3;
      w2c_ThePixelsAreAlive_f533(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l2;
      var_i1 = 1u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
      var_i0 = var_l2;
      var_i1 = 211591u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
      var_i0 = var_l2;
      var_i1 = 1u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
      var_i0 = var_l2;
      var_i1 = 238444u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
      var_i0 = var_l2;
      var_i1 = 160u;
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i2 = 24u;
      var_i1 += var_i2;
      var_i2 = var_l2;
      var_i3 = 16u;
      var_i2 += var_i3;
      w2c_ThePixelsAreAlive_f533(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l2;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
      var_i0 = var_l2;
      var_i1 = 447690u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i1 = 19u;
      var_i2 = var_l2;
      var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 99u);
      var_i1 -= var_i2;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 88u);
      var_i3 = var_l2;
      var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 100u);
      var_i4 = 1u;
      var_i3 = var_i3 == var_i4;
      var_p0 = var_i3;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_l2;
      var_i2 = 80u;
      var_i1 += var_i2;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 80u);
      var_i3 = var_p0;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
      var_i0 = var_l2;
      var_i1 = 160u;
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i2 = 8u;
      var_i1 += var_i2;
      var_i2 = var_l2;
      w2c_ThePixelsAreAlive_f533(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 19u;
      var_i1 = var_l2;
      var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 179u);
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 168u);
      var_l7 = var_i1;
      var_i2 = var_l2;
      var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 180u);
      var_l8 = var_i2;
      var_i3 = 1u;
      var_i2 = var_i2 == var_i3;
      var_p0 = var_i2;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_l5 = var_i0;
      var_i1 = 5u;
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_B60;}
      var_i0 = var_l5;
      var_i1 = var_l2;
      var_i2 = 160u;
      var_i1 += var_i2;
      var_i2 = var_l2;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 160u);
      var_i3 = var_p0;
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_l3 = var_i1;
      var_i0 += var_i1;
      var_i1 = 5u;
      var_i0 -= var_i1;
      var_p0 = var_i0;
      var_L61: 
        var_i0 = var_p0;
        var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
        var_i1 = 32u;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {
          var_i0 = var_p0;
          var_i1 = 423508u;
          var_i2 = 5u;
          var_i0 = w2c_ThePixelsAreAlive_f500(instance, var_i0, var_i1, var_i2);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_i0 = !(var_i0);
          if (var_i0) {goto var_B62;}
        }
        var_i0 = var_p0;
        var_i1 = var_l3;
        var_i0 = var_i0 == var_i1;
        if (var_i0) {goto var_B60;}
        var_i0 = var_p0;
        var_i1 = 1u;
        var_i0 -= var_i1;
        var_p0 = var_i0;
        goto var_L61;
        var_B62:;
      var_i0 = var_p0;
      var_i1 = var_l3;
      var_i0 -= var_i1;
      var_p0 = var_i0;
      var_i1 = 4294967295u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B60;}
      var_i0 = var_l2;
      var_i1 = 160u;
      var_i0 += var_i1;
      var_i1 = var_p0;
      var_i2 = 5u;
      w2c_ThePixelsAreAlive_f70018(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l2;
      var_i1 = 160u;
      var_i0 += var_i1;
      var_i1 = var_p0;
      var_i2 = 0u;
      var_i3 = 423336u;
      var_i4 = 5u;
      w2c_ThePixelsAreAlive_f70019(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l2;
      var_i1 = 41u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
      var_i0 = var_l2;
      var_i1 = 160u;
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i2 = 48u;
      var_i1 += var_i2;
      var_i2 = 1u;
      w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = 19u;
      var_i1 = var_l2;
      var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 179u);
      var_i0 -= var_i1;
      var_l4 = var_i0;
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 168u);
      var_l7 = var_i0;
      var_i0 = var_l2;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u);
      var_l8 = var_i0;
      var_B60:;
      var_i0 = var_l4;
      var_i1 = var_l7;
      var_i2 = var_l8;
      var_i3 = 255u;
      var_i2 &= var_i3;
      var_i3 = 1u;
      var_i2 = var_i2 == var_i3;
      var_p0 = var_i2;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_l4 = var_i0;
      if (var_i0) {
        var_i0 = var_l2;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u);
        var_l7 = var_i0;
        var_i0 = var_l2;
        var_i1 = 0u;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
        var_i0 = var_l2;
        var_i1 = var_l2;
        var_i2 = 128u;
        var_i1 += var_i2;
        var_i2 = var_l2;
        var_i3 = 48u;
        var_i2 += var_i3;
        var_i3 = 1u;
        var_i1 = w2c_ThePixelsAreAlive_f73339(instance, var_i1, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_l3 = var_i1;
        i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
        var_i0 = var_l2;
        var_i1 = 160u;
        var_i0 += var_i1;
        var_i1 = var_l7;
        var_i2 = var_p0;
        var_i0 = var_i2 ? var_i0 : var_i1;
        var_p0 = var_i0;
        var_i1 = var_l4;
        var_i0 += var_i1;
        var_l7 = var_i0;
        var_L65: 
          var_i0 = var_l3;
          var_i1 = var_p0;
          var_i2 = var_l2;
          var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 48u);
          var_i3 = var_l3;
          var_i2 -= var_i3;
          var_l4 = var_i2;
          var_i3 = var_l7;
          var_i4 = var_p0;
          var_i3 -= var_i4;
          var_l8 = var_i3;
          var_i4 = var_l4;
          var_i5 = var_l8;
          var_i4 = var_i4 < var_i5;
          var_i2 = var_i4 ? var_i2 : var_i3;
          var_l4 = var_i2;
          var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_i0 = var_l2;
          var_i1 = var_l2;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 188u);
          var_i2 = var_l4;
          var_i1 += var_i2;
          var_l3 = var_i1;
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
          var_i0 = var_p0;
          var_i1 = var_l4;
          var_i0 += var_i1;
          var_p0 = var_i0;
          var_i0 = var_l2;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
          var_i1 = var_l3;
          var_i0 = var_i0 == var_i1;
          if (var_i0) {
            var_i0 = var_l2;
            var_i1 = var_l2;
            var_i2 = 128u;
            var_i1 += var_i2;
            var_i2 = var_l2;
            var_i3 = 48u;
            var_i2 += var_i3;
            var_i3 = var_p0;
            var_i4 = var_l7;
            var_i3 = var_i3 != var_i4;
            var_i1 = w2c_ThePixelsAreAlive_f73339(instance, var_i1, var_i2, var_i3);
            wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
            var_l3 = var_i1;
            i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
          }
          var_i0 = var_p0;
          var_i1 = var_l7;
          var_i0 = var_i0 != var_i1;
          if (var_i0) {goto var_L65;}
        var_i0 = var_l2;
        var_i1 = 128u;
        var_i0 += var_i1;
        var_i1 = var_l2;
        var_i2 = 188u;
        var_i1 += var_i2;
        var_i2 = 0u;
        var_i0 = w2c_ThePixelsAreAlive_f73339(instance, var_i0, var_i1, var_i2);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_l2;
      var_i1 = 0u;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
      var_i0 = var_l2;
      var_i1 = var_l2;
      var_i2 = 128u;
      var_i1 += var_i2;
      var_i2 = var_l2;
      var_i3 = 48u;
      var_i2 += var_i3;
      var_i3 = 1u;
      var_i1 = w2c_ThePixelsAreAlive_f73339(instance, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_p0 = var_i1;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
      var_i1 = var_p0;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {
        var_L68: 
          var_i0 = var_l2;
          var_i1 = var_l2;
          var_i2 = 128u;
          var_i1 += var_i2;
          var_i2 = var_l2;
          var_i3 = 48u;
          var_i2 += var_i3;
          var_i3 = 1u;
          var_i1 = w2c_ThePixelsAreAlive_f73339(instance, var_i1, var_i2, var_i3);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
          var_p0 = var_i1;
          i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
          var_i0 = var_p0;
          var_i1 = var_l2;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 48u);
          var_i0 = var_i0 == var_i1;
          if (var_i0) {goto var_L68;}
      }
      var_i0 = var_l2;
      var_i1 = var_p0;
      var_i2 = 1u;
      var_i1 += var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
      var_i0 = var_p0;
      var_i1 = 10u;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l2;
      var_i1 = 128u;
      var_i0 += var_i1;
      var_i1 = var_l2;
      var_i2 = 188u;
      var_i1 += var_i2;
      var_i2 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f73339(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_l2;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u);
      if (var_i0) {goto var_B8;}
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u);
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_B8:;
      var_i0 = var_l12;
      var_i1 = 1u;
      var_i0 += var_i1;
      var_l12 = var_i0;
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 120u);
      var_i0 = var_i0 < var_i1;
      if (var_i0) {goto var_L7;}
    var_B6:;
    var_i0 = var_l2;
    var_i1 = 160u;
    var_i0 += var_i1;
    var_i1 = var_l2;
    var_i2 = 128u;
    var_i1 += var_i2;
    w2c_ThePixelsAreAlive_f73340(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i1 = var_l2;
    var_i2 = 160u;
    var_i1 += var_i2;
    w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u);
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 184u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l2;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u);
      var_i1 = var_l2;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 104u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l2;
    var_i1 = 112u;
    var_i0 += var_i1;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i1 = 136u;
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u);
    var_l3 = var_i0;
    if (var_i0) {
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u);
      var_p0 = var_i0;
      var_i1 = var_l3;
      var_i2 = 12u;
      var_i1 *= var_i2;
      var_i0 += var_i1;
      var_l3 = var_i0;
      var_L72: 
        var_i0 = var_p0;
        var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
        if (var_i0) {
          var_i0 = var_p0;
          var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
          var_i1 = var_l2;
          var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 140u);
          w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
          wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        }
        var_i0 = var_p0;
        var_i1 = 12u;
        var_i0 += var_i1;
        var_p0 = var_i0;
        var_i1 = var_l3;
        var_i0 = var_i0 != var_i1;
        if (var_i0) {goto var_L72;}
    }
    var_i0 = var_l4;
    var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_i1 = 192u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f70015(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_l1;
  var_i1 = 1u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i1 = 85u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
  var_i1 = 110u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l1;
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_i1 = 105u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l1;
  var_i1 = 3u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
  var_i1 = 116u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l1;
  var_i1 = 4u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 121u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l1;
  var_i1 = 5u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u);
  var_i1 = 69u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l1;
  var_i1 = 6u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
  var_i1 = 100u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l1;
  var_i1 = 7u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u);
  var_i1 = 105u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l1;
  var_i1 = 8u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 116u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l1;
  var_i1 = 9u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 9u);
  var_i1 = 111u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l1;
  var_i1 = 10u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u);
  var_i1 = 114u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = var_l1;
  var_i1 = 11u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B4;}
  var_i0 = 1u;
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u);
  var_i1 = 46u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_B4:;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i1 = 85u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B2;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
  var_i1 = 110u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_i1 = 105u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 3u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
  var_i1 = 116u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 4u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 121u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 5u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u);
  var_i1 = 69u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 6u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
  var_i1 = 110u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 7u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u);
  var_i1 = 103u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 8u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 105u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 9u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 9u);
  var_i1 = 110u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 10u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u);
  var_i1 = 101u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = var_l1;
  var_i1 = 11u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B3;}
  var_i0 = 1u;
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u);
  var_i1 = 46u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_B3:;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_B2:;
  var_i0 = var_l2;
  var_i1 = 83u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B5;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
  var_i1 = 121u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_l1;
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_i1 = 115u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_l1;
  var_i1 = 3u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
  var_i1 = 116u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_l1;
  var_i1 = 4u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 101u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_l1;
  var_i1 = 5u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u);
  var_i1 = 109u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = var_l1;
  var_i1 = 6u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B6;}
  var_i0 = 1u;
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
  var_i1 = 46u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B0;}
  var_B6:;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i1 = 85u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_l3;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 0u;
      goto var_Bfunc;
    }
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
    var_i1 = 110u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 2u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
    var_i1 = 105u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 3u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
    var_i1 = 116u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 4u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_i1 = 121u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 5u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u);
    var_i1 = 83u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 6u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
    var_i1 = 99u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 7u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u);
    var_i1 = 114u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 8u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_i1 = 105u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 9u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 9u);
    var_i1 = 112u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 10u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 10u);
    var_i1 = 116u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 11u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u);
    var_i1 = 46u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 12u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
    var_i1 = 76u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 13u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 13u);
    var_i1 = 97u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 14u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 14u);
    var_i1 = 110u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 15u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 15u);
    var_i1 = 103u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = var_l1;
    var_i1 = 16u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B9;}
    var_i0 = 1u;
    var_l2 = var_i0;
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_i1 = 46u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B0;}
    var_B9:;
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
  }
  var_i0 = 0u;
  var_l2 = var_i0;
  var_i0 = var_l4;
  var_i1 = 66u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l3;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1u);
  var_i1 = 111u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l1;
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 2u);
  var_i1 = 111u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l1;
  var_i1 = 3u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 3u);
  var_i1 = 46u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l1;
  var_i1 = 4u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_i1 = 76u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l1;
  var_i1 = 5u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 5u);
  var_i1 = 97u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l1;
  var_i1 = 6u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 6u);
  var_i1 = 110u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l1;
  var_i1 = 7u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 7u);
  var_i1 = 103u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l1;
  var_i1 = 8u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 46u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = 1u;
  var_l2 = var_i0;
  var_i0 = var_l1;
  var_i1 = 9u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  goto var_B1;
  var_B5:;
  var_i0 = 0u;
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 66u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_B1:;
  var_i0 = var_l1;
  var_i1 = 9u;
  var_i0 = var_i0 == var_i1;
  var_l2 = var_i0;
  var_B0:;
  var_i0 = var_l2;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70016(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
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
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 22u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 22u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 23u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 24u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 25u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 25u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 26u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 26u;
    goto var_Bfunc;
  }
  var_i0 = 28u;
  var_i1 = 27u;
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 27u);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70017(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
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
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 22u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 22u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 23u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 23u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 24u;
    goto var_Bfunc;
  }
  var_i0 = 26u;
  var_i1 = 25u;
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 25u);
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70018(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p2;
  var_i1 = 19u;
  var_i2 = var_p0;
  var_i2 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 19u);
  var_i1 -= var_i2;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 8u);
  var_l6 = var_i2;
  var_i3 = var_p0;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 20u);
  var_l3 = var_i3;
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l5 = var_i1;
  var_i2 = var_p1;
  var_i1 -= var_i2;
  var_l4 = var_i1;
  var_i2 = var_p2;
  var_i3 = var_l4;
  var_i2 = var_i2 < var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_p2 = var_i0;
  if (var_i0) {
    var_i0 = var_l3;
    var_i1 = 2u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_l6;
      var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p0;
      var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
      var_l3 = var_i0;
    }
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l3;
    var_i3 = 255u;
    var_i2 &= var_i3;
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l3 = var_i0;
    var_i0 = var_l5;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i1 += var_i2;
    var_i0 -= var_i1;
    var_l4 = var_i0;
    if (var_i0) {
      var_i0 = var_p1;
      var_i1 = var_l3;
      var_i0 += var_i1;
      var_p1 = var_i0;
      var_i1 = var_p1;
      var_i2 = var_p2;
      var_i1 += var_i2;
      var_i2 = var_l4;
      var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l3;
    var_i1 = var_l5;
    var_i2 = var_p2;
    var_i1 -= var_i2;
    var_p1 = var_i1;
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
  }
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70019(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3, u32 var_p4) {
  u32 var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0, var_l11 = 0, var_l12 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 19u;
  var_i1 = var_p0;
  var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 19u);
  var_i0 -= var_i1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
  var_l10 = var_i2;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_l5 = var_i2;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l7 = var_i0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i1 += var_i2;
  var_i0 -= var_i1;
  var_l8 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l5;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l11 = var_i0;
  var_i1 = var_p1;
  var_i0 += var_i1;
  var_l12 = var_i0;
  var_i1 = var_p2;
  var_i0 += var_i1;
  var_l9 = var_i0;
  var_i0 = var_l7;
  var_i1 = var_p2;
  var_i0 -= var_i1;
  var_i1 = var_p4;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i1 = 19u;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
  var_i3 = var_l5;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_l5 = var_i1;
  var_i0 = var_i0 > var_i1;
  if (var_i0) {
    var_i0 = var_l6;
    var_i1 = var_l6;
    var_i2 = var_l5;
    var_i3 = 1u;
    var_i2 <<= (var_i3 & 31);
    var_i1 = var_i1 < var_i2;
    var_i0 <<= (var_i1 & 31);
    var_l5 = var_i0;
    var_i0 = var_l10;
    var_i1 = 2u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B3;}
    var_i0 = var_p3;
    var_i1 = var_l11;
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_B3;}
    var_i0 = var_l7;
    var_i1 = var_l11;
    var_i0 += var_i1;
    var_i1 = var_p3;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {goto var_B2;}
    var_B3:;
    var_i0 = var_p0;
    var_i1 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_p0;
    var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 20u);
    var_i3 = 1u;
    var_i2 = var_i2 == var_i3;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_l5 = var_i0;
    var_i1 = var_p1;
    var_i0 += var_i1;
    var_p1 = var_i0;
    var_i1 = var_p4;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i2 = var_p2;
    var_i1 += var_i2;
    var_i2 = var_l8;
    var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p3;
    if (var_i0) {
      var_i0 = var_p1;
      var_i1 = var_p3;
      var_i2 = var_p4;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l5;
    var_i1 = var_l6;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B0;}
    var_i0 = var_p0;
    var_i1 = 19u;
    var_i2 = var_l6;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
    goto var_Bfunc;
    var_B2:;
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_i1 = 16u;
    var_i2 = var_p0;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 24u);
    var_i3 = 525u;
    var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l11;
    var_i2 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p2 = var_i0;
    var_i0 = var_p3;
    if (var_i0) {
      var_i0 = var_p1;
      var_i1 = var_p2;
      var_i0 += var_i1;
      var_i1 = var_p3;
      var_i2 = var_p4;
      var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p1;
    var_i1 = var_p2;
    var_i0 += var_i1;
    var_i1 = var_p4;
    var_i0 += var_i1;
    var_i1 = var_l9;
    var_i2 = var_l8;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p2;
    var_i1 = var_l6;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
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
    var_i1 = var_l6;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_l5;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
    var_i0 = var_p0;
    var_i1 = var_p2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    goto var_Bfunc;
  }
  var_i0 = var_l9;
  var_p1 = var_i0;
  var_i0 = 0u;
  var_l9 = var_i0;
  var_i0 = instance->w2c_g0;
  var_l7 = var_i0;
  var_p2 = var_i0;
  var_i0 = var_p3;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l8;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B8;}
    var_i0 = var_p4;
    var_i1 = var_l12;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i2 = var_l8;
    var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p2;
    instance->w2c_g0 = var_i0;
    goto var_B7;
  }
  var_i0 = 9u;
  var_l10 = var_i0;
  var_i0 = var_p4;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    var_l7 = var_i0;
    goto var_B10;
  }
  var_i0 = var_p4;
  var_i1 = 1999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_l7;
    var_i1 = var_p4;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l7 = var_i0;
    instance->w2c_g0 = var_i0;
    goto var_B10;
  }
  var_i0 = 1u;
  var_l10 = var_i0;
  var_i0 = var_p4;
  var_i1 = 1u;
  var_i2 = 1u;
  var_i3 = 448u;
  var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l9 = var_i0;
  var_l7 = var_i0;
  var_B10:;
  var_i0 = var_l7;
  var_i1 = var_p3;
  var_i2 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p3 = var_i0;
  var_i0 = var_l8;
  if (var_i0) {
    var_i0 = var_p4;
    var_i1 = var_l12;
    var_i0 += var_i1;
    var_i1 = var_p1;
    var_i2 = var_l8;
    var_i0 = w2c_ThePixelsAreAlive_f507(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l12;
  var_i1 = var_p3;
  var_i2 = var_p4;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l9;
  var_i1 = var_l10;
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B8:;
  var_i0 = var_p2;
  instance->w2c_g0 = var_i0;
  var_B7:;
  var_i0 = var_l6;
  var_i1 = var_l11;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 1u;
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i1 = 19u;
  var_i2 = var_l6;
  var_i1 -= var_i2;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  goto var_Bfunc;
  var_B0:;
  var_i0 = var_p0;
  var_i1 = var_l6;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_Bfunc:;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f70020(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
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
  var_i0 = w2c_ThePixelsAreAlive_f69636(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l1 = var_i0;
  var_B0:;
  var_i0 = var_l1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70021(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    goto var_B3;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B2;}
  var_i0 = var_l1;
  var_i0 = w2c_ThePixelsAreAlive_f53897(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_l1 = var_i0;
  if (var_i0) {goto var_B1;}
  var_B2:;
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 32u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l1 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i1 = 2u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      goto var_Bfunc;
    }
    var_i0 = var_l1;
    var_i0 = w2c_ThePixelsAreAlive_f53897(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 19u;
  var_i0 >>= (var_i1 & 31);
  var_i1 = 8188u;
  var_i0 &= var_i1;
  var_i1 = 4724132u;
  var_i0 += var_i1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l1 = var_i0;
  var_L9: 
    var_i0 = 5u;
    var_i0 = w2c_ThePixelsAreAlive_f69807(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l2 = var_i0;
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
    var_l3 = var_i0;
    var_i1 = var_l2;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 256u);
    var_i0 = var_i0 < var_i1;
    if (var_i0) {
      var_i0 = var_l2;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 248u);
      var_i1 = var_l3;
      var_i2 = 2u;
      var_i1 <<= (var_i2 & 31);
      var_i0 += var_i1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
      var_l2 = var_i0;
      if (var_i0) {goto var_B8;}
    }
    var_i0 = var_l1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l1 = var_i0;
    var_i1 = 4072168u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L9;}
  var_i0 = 0u;
  goto var_Bfunc;
  var_B8:;
  var_i0 = var_l2;
  var_i0 = w2c_ThePixelsAreAlive_f1010(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p0;
    w2c_ThePixelsAreAlive_f70022(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l2;
  var_l1 = var_i0;
  var_B1:;
  var_i0 = var_l1;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70022(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    goto var_B1;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_l2 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i0 = w2c_ThePixelsAreAlive_f53897(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  var_i1 = 2u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_p1 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    goto var_Bfunc;
  }
  var_i0 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f53897(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_Bfunc;
  var_B0:;
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f59640(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 56u);
  CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, void (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t1, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_Bfunc:;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70023(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0;
  u64 var_l11 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j0, var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 272u;
  var_i0 -= var_i1;
  var_l4 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
  var_i0 = var_l4;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 107u, var_i1);
  var_i0 = var_l4;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 168u, var_i1);
  var_i0 = var_l4;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 135u, var_i1);
  var_i0 = var_l4;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 196u, var_i1);
  var_i0 = var_l4;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 163u, var_i1);
  var_i0 = var_l4;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 240u, var_i1);
  var_i0 = var_l4;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 191u, var_i1);
  var_i0 = var_l4;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 268u, var_i1);
  var_i0 = var_l4;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 235u, var_i1);
  var_i0 = var_l4;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 263u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = var_l4;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 172u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 216u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 244u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l11 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l4;
  var_j1 = var_l11;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_j1);
  var_i0 = var_l4;
  var_i1 = 8u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i0 = var_l4;
  var_i1 = 88u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 384u;
  var_i0 -= var_i1;
  var_p0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 371u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 352u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 376u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 344u, var_j1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 336u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 328u, var_i1);
  var_i0 = 5u;
  var_i0 = w2c_ThePixelsAreAlive_f69807(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = 5u;
  var_i0 = w2c_ThePixelsAreAlive_f69807(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 448u);
  if (var_i0) {goto var_B1;}
  var_i0 = w2c_ThePixelsAreAlive_f70058(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1700u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i1 = 96u;
  var_i0 += var_i1;
  var_i1 = w2c_ThePixelsAreAlive_f70058(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 1700u);
  var_i0 = w2c_ThePixelsAreAlive_f70034(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i0;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  w2c_ThePixelsAreAlive_f72883(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_p0;
  var_i2 = 336u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f72887(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_p0;
  var_i2 = 328u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f72887(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l7;
  var_i1 = var_p0;
  var_i2 = 344u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f70041(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 344u);
  var_l7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_l7;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l6 = var_i0;
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l6;
  var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 19u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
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
    goto var_B2;
  }
  var_i0 = var_p0;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_B2:;
  var_i0 = var_p0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = 413037u;
  var_i2 = var_p0;
  w2c_ThePixelsAreAlive_f73183(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 83u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = 19u;
  var_i1 = var_p0;
  var_i1 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 51u);
  var_i0 -= var_i1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  var_i2 = var_p0;
  var_i2 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 52u);
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 46u;
  var_i0 += var_i1;
  var_l5 = var_i0;
  var_i1 = 19u;
  var_i0 = var_i0 >= var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 4294967232u;
    var_i0 -= var_i1;
    var_i1 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_p0;
  var_i2 = 32u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = 342438u;
  var_i2 = 46u;
  w2c_ThePixelsAreAlive_f73192(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_j1);
  var_i0 = var_p0;
  var_j1 = 1ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_j1);
  var_i0 = var_p0;
  var_j1 = 18446744069414584909ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_j1);
  var_i0 = var_p0;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
  var_i3 = var_p0;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 84u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
  var_i0 = var_p0;
  var_i1 = 96u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73201(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 24u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  goto var_B0;
  var_B1:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 336u);
  var_l7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B7;}
  var_i0 = var_p0;
  var_i1 = 96u;
  var_i0 += var_i1;
  var_i1 = var_l7;
  w2c_ThePixelsAreAlive_f72969(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_i1 = var_p0;
  var_i2 = 96u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {goto var_B7;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 120u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B7:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 328u);
  var_l7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 115u, var_i1);
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
    var_i0 = var_p0;
    var_i1 = 1u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_i1);
    goto var_B9;
  }
  var_i0 = var_p0;
  var_i1 = 96u;
  var_i0 += var_i1;
  var_i1 = var_l7;
  w2c_ThePixelsAreAlive_f72969(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 352u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i2 = 96u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 120u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 372u);
  var_l7 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 115u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
  var_i0 = var_p0;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_i1);
  var_i0 = var_l7;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {goto var_B9;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 352u);
  goto var_B8;
  var_B9:;
  var_i0 = var_p0;
  var_i1 = 352u;
  var_i0 += var_i1;
  var_B8:;
  var_i1 = var_p0;
  var_i2 = 96u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f70014(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_i1 = 28u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i2 = 96u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_i1 = 56u;
  var_i0 += var_i1;
  var_i1 = var_p0;
  var_i2 = 352u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_i1 = 84u;
  var_i0 += var_i1;
  var_i1 = 447690u;
  var_i0 = w2c_ThePixelsAreAlive_f73335(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_j1);
  var_i0 = var_l5;
  var_j1 = 18446744073709551615ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_j1);
  var_i0 = var_l5;
  var_i1 = 128u;
  var_i0 += var_i1;
  var_l8 = var_i0;
  var_i1 = 447690u;
  var_i0 = w2c_ThePixelsAreAlive_f73335(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l5;
  var_i1 = 156u;
  var_i0 += var_i1;
  var_l9 = var_i0;
  var_i1 = 447690u;
  var_i0 = w2c_ThePixelsAreAlive_f73335(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = var_l5;
  var_i1 = 120u;
  var_i0 += var_i1;
  var_l6 = var_i0;
  var_i0 = var_l5;
  var_i1 = 124u;
  var_i0 += var_i1;
  var_l7 = var_i0;
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u);
  var_l10 = var_i0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B12;}
  var_i0 = var_l5;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B12;}
  var_i0 = var_l10;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_i1 = 16u;
  var_i2 = 1u;
  var_i3 = 623u;
  var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l6;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l7;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = 2u;
  var_i2 <<= (var_i3 & 31);
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i0 = var_l6;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  w2c_ThePixelsAreAlive_f745(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l6;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_l6 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
    var_i0 = var_p0;
    var_i1 = 73u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i0;
    var_i0 = var_p0;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 83u, var_i1);
    var_i0 = var_p0;
    var_i1 = 4294967232u;
    var_i0 -= var_i1;
    var_i1 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l6;
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = 19u;
      var_i2 = var_l5;
      var_i1 -= var_i2;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 83u, var_i1);
      goto var_B14;
    }
    var_i0 = var_p0;
    var_i1 = var_l5;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
    var_B14:;
    var_i0 = var_l8;
    var_i1 = var_p0;
    var_i2 = 4294967232u;
    var_i1 -= var_i2;
    w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
      var_i1 = var_p0;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    w2c_ThePixelsAreAlive_f745(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l6 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B12;}
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_p0;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = var_l6;
  var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 83u, var_i1);
  var_i0 = var_p0;
  var_i1 = 4294967232u;
  var_i0 -= var_i1;
  var_i1 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l6;
  var_i2 = var_l5;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_l5;
  var_i0 += var_i1;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 19u;
    var_i2 = var_l5;
    var_i1 -= var_i2;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 83u, var_i1);
    goto var_B17;
  }
  var_i0 = var_p0;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
  var_B17:;
  var_i0 = var_l9;
  var_i1 = var_p0;
  var_i2 = 4294967232u;
  var_i1 -= var_i2;
  w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  w2c_ThePixelsAreAlive_f745(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B12:;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 120u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 372u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 352u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 376u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 384u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_j0 = var_l11;
  var_i0 = (u32)(var_j0);
  var_p0 = var_i0;
  var_i0 = var_p2;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B21;}
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = var_p2;
  var_i2 = var_l4;
  var_i3 = 88u;
  var_i2 += var_i3;
  w2c_ThePixelsAreAlive_f73183(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = 88u;
  var_i0 += var_i1;
  var_i1 = var_l4;
  var_i2 = 16u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f73330(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  if (var_i0) {goto var_B21;}
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B21:;
  var_i0 = var_l4;
  var_i1 = 244u;
  var_i0 += var_i1;
  var_p2 = var_i0;
  var_i0 = var_l4;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_j1);
  var_i0 = var_l4;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_i2 = 88u;
  var_i1 += var_i2;
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 88u);
  var_i3 = var_l4;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 108u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_l4;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 8u);
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  }
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 200u);
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_j1);
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_i2 = 116u;
  var_i1 += var_i2;
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 116u);
  var_i3 = var_l4;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 136u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_i2 = 144u;
  var_i1 += var_i2;
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 144u);
  var_i3 = var_l4;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 164u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_i2 = 172u;
  var_i1 += var_i2;
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 172u);
  var_i3 = var_l4;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 192u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l4;
  var_i1 = 4729792u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p3;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 208u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 212u);
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_l4;
  var_i2 = 216u;
  var_i1 += var_i2;
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 216u);
  var_i3 = var_l4;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 236u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
  var_i0 = var_l4;
  var_i1 = var_p2;
  var_i2 = var_l4;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 244u);
  var_i3 = var_l4;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 264u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_l4;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_l4;
  var_i1 = 16u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73201(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 208u);
  var_p0 = var_i0;
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = 1u;
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l4;
  var_i1 = 88u;
  var_i0 += var_i1;
  var_p0 = var_i0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 176u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 180u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 148u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 152u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 108u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 80u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 52u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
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
  var_i0 = var_l4;
  var_i1 = 272u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70024(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0;
  u64 var_l7 = 0;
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
  var_l5 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_p1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
    var_i0 = 4723820u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
    var_i0 = var_l5;
    var_i1 = 16u;
    var_i0 += var_i1;
    var_i1 = var_l4;
    var_i2 = var_l5;
    var_i3 = 28u;
    var_i2 += var_i3;
    w2c_ThePixelsAreAlive_f55805(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l5;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i1 = 4723820u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
    var_i3 = 3u;
    var_i2 *= var_i3;
    var_i1 += var_i2;
    var_i2 = 12u;
    var_i1 += var_i2;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l4 = var_i0;
    if (var_i0) {goto var_B1;}
    var_B2:;
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f69777(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
    var_B1:;
    var_i0 = var_l4;
    var_i0 = w2c_ThePixelsAreAlive_f70021(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l4 = var_i0;
  }
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l4;
  var_i0 = w2c_ThePixelsAreAlive_f70059(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {goto var_B3;}
  var_i0 = w2c_ThePixelsAreAlive_f70060(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B3;}
  var_i0 = var_l5;
  var_i1 = var_p0;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l7 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l5;
  var_j1 = var_l7;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_l5;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i3 = var_p3;
  w2c_ThePixelsAreAlive_f70023(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B3:;
  var_i0 = var_l5;
  var_i1 = 32u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f70025(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f72977(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70026(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = 4294967295u;
  var_i3 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f72978(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_p2;
  var_i1 = 8u;
  var_i0 &= var_i1;
  if (var_i0) {goto var_B1;}
  var_i0 = var_l3;
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    goto var_Bfunc;
  }
  var_i0 = var_p0;
  var_i1 = var_p1;
  var_i2 = var_p2;
  var_i0 = w2c_ThePixelsAreAlive_f70026(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_B1:;
  var_i0 = var_l3;
  var_Bfunc:;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70027(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_L1: 
    var_i0 = var_p1;
    if (var_i0) {
      var_i0 = var_p1;
      var_i1 = var_p0;
      var_i2 = 4294967295u;
      var_i3 = 8u;
      var_i0 = w2c_ThePixelsAreAlive_f72978(instance, var_i0, var_i1, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l3 = var_i0;
      if (var_i0) {goto var_B0;}
      var_i0 = var_p1;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
      var_p1 = var_i0;
      var_i1 = var_p2;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L1;}
    }
  var_i0 = 0u;
  var_l3 = var_i0;
  var_B0:;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70028(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  u32 var_l3 = 0, var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f69847(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = 4723896u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 2u;
  var_i0 &= var_i1;
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B1;}
  var_i0 = var_p0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
  wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  var_i1 = 307006u;
  var_i2 = var_l3;
  w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l5 = var_i0;
  var_i0 = var_l3;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
  var_i0 = var_l3;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_l3;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = var_l3;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_l3;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = var_l3;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_j1);
  var_i0 = var_l3;
  var_i1 = var_l5;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
  var_i0 = var_l3;
  var_i1 = 512u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
  var_i0 = var_l3;
  var_j1 = 18446744069414584674ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_j1);
  var_i0 = var_l3;
  var_i1 = 447690u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = var_l3;
  var_i1 = 1u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
  var_i0 = var_l3;
  var_i1 = var_l3;
  var_i2 = 16u;
  var_i1 += var_i2;
  var_i2 = var_l3;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 16u);
  var_i3 = var_l3;
  var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 36u);
  var_i4 = 1u;
  var_i3 = var_i3 == var_i4;
  var_i1 = var_i3 ? var_i1 : var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = var_l3;
  var_i1 = 48u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f73201(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  if (var_i0) {goto var_B1;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
  var_i1 = var_l3;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 40u);
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B1:;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u);
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  var_l7 = var_i0;
  var_i0 = 0u;
  var_l5 = var_i0;
  var_L2: 
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
    var_i1 = var_l5;
    var_i2 = 3u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 2u;
    var_i0 <<= (var_i1 & 31);
    var_i1 = 4724132u;
    var_i0 += var_i1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 4072312u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B3;}
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
    var_l4 = var_i0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u);
    var_i1 = 2u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u);
      goto var_B4;
    }
    var_i0 = var_l4;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u);
    var_l6 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_l6;
    var_i0 = w2c_ThePixelsAreAlive_f53897(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B4:;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 164u);
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_f55027(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l6 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B3;}
    var_i0 = var_l4;
    var_i1 = var_l6;
    var_i2 = var_p2;
    var_i0 = w2c_ThePixelsAreAlive_f55047(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l7;
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = 1u;
      var_l8 = var_i0;
      goto var_B0;
    }
    var_i0 = var_l3;
    var_i1 = var_l7;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = 4723820u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l4 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B7;}
    var_i0 = var_l3;
    var_i1 = 48u;
    var_i0 += var_i1;
    var_i1 = var_l4;
    var_i2 = var_l3;
    var_i3 = 16u;
    var_i2 += var_i3;
    w2c_ThePixelsAreAlive_f55805(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u);
    var_l6 = var_i0;
    var_i1 = 4723820u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l4 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
    var_i3 = 3u;
    var_i2 *= var_i3;
    var_i1 += var_i2;
    var_i2 = 12u;
    var_i1 += var_i2;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B7;}
    var_i0 = 1u;
    var_l8 = var_i0;
    var_i0 = var_l6;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    if (var_i0) {goto var_B3;}
    var_B7:;
    var_i0 = 1u;
    var_l8 = var_i0;
    var_i0 = var_l7;
    var_i0 = w2c_ThePixelsAreAlive_f69777(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_B3:;
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 36u);
    var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
    if (var_i0) {goto var_L2;}
  var_B0:;
  var_i0 = var_l3;
  var_i1 = 112u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l8;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70029(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0;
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
  var_i0 = var_p0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
    var_i0 = 4723820u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l1 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B2;}
    var_i0 = var_l2;
    var_i1 = var_l1;
    var_i2 = var_l2;
    var_i3 = 12u;
    var_i2 += var_i3;
    w2c_ThePixelsAreAlive_f55805(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l2;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l3 = var_i0;
    var_i1 = 4723820u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l1 = var_i1;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i2 = var_l1;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 4u);
    var_i3 = 3u;
    var_i2 *= var_i3;
    var_i1 += var_i2;
    var_i2 = 12u;
    var_i1 += var_i2;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B2;}
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l1 = var_i0;
    if (var_i0) {goto var_B1;}
    var_B2:;
    var_i0 = var_p0;
    var_i0 = w2c_ThePixelsAreAlive_f69777(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l1 = var_i0;
    var_B1:;
    var_i0 = var_l1;
    var_i0 = w2c_ThePixelsAreAlive_f70021(instance, var_i0);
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


u32 w2c_ThePixelsAreAlive_f70030(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5;
  var_L1: 
    var_i0 = var_p0;
    var_i1 = w2c_ThePixelsAreAlive_f70058(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 692u);
    var_i0 = w2c_ThePixelsAreAlive_f72975(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    if (var_i0) {
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l2 = var_i0;
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
      var_l1 = var_i0;
      var_i1 = 62396u;
      var_i0 = w2c_ThePixelsAreAlive_f489(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      if (var_i0) {
        var_i0 = var_l1;
      } else {
        var_i0 = var_l1;
        var_i1 = 88826u;
        var_i2 = var_l2;
        var_i3 = 159483u;
        var_i2 = w2c_ThePixelsAreAlive_f489(instance, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_i2 ? var_i0 : var_i1;
      }
      var_i0 = w2c_ThePixelsAreAlive_f69805(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l1 = var_i0;
      var_i1 = 0u;
      var_i2 = var_p0;
      var_i3 = w2c_ThePixelsAreAlive_f70058(instance);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 672u);
      var_i2 = w2c_ThePixelsAreAlive_f72975(instance, var_i2, var_i3);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      if (var_i2) {
        var_i2 = 1u;
      } else {
        var_i2 = var_p0;
        var_i3 = w2c_ThePixelsAreAlive_f70058(instance);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 1652u);
        var_i2 = w2c_ThePixelsAreAlive_f72975(instance, var_i2, var_i3);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i3 = var_l1;
      if (var_i3) {
        var_i3 = 4072344u;
        var_i3 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3));
        var_i4 = var_l1;
        var_i4 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i4) + 28u);
        var_i5 = 4072340u;
        var_i5 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i5));
        var_i4 -= var_i5;
        var_i3 = var_i3 > var_i4;
      } else {
        var_i3 = 0u;
      }
      var_i2 = var_i2 == var_i3;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_i1 = 0u;
      var_i2 = var_l1;
      var_i0 = var_i2 ? var_i0 : var_i1;
      var_l1 = var_i0;
      if (var_i0) {goto var_B0;}
      var_i0 = var_p0;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u);
      var_p0 = var_i0;
      if (var_i0) {goto var_L1;}
    }
  var_i0 = 0u;
  var_l1 = var_i0;
  var_B0:;
  var_i0 = var_l1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70031(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2, u32 var_p3) {
  u32 var_l4 = 0, var_l5 = 0, var_l6 = 0, var_l7 = 0, var_l8 = 0, var_l9 = 0, var_l10 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 160u;
  var_i0 -= var_i1;
  var_l5 = var_i0;
  var_l4 = var_i0;
  var_i0 = var_l5;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f72980(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l7 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
    var_i0 = var_l4;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_i1);
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_j1);
    var_i0 = var_l4;
    var_j1 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_j1);
    var_i0 = var_l4;
    var_j1 = 18446744069414585342ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_j1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_i1);
    var_i0 = var_l4;
    var_i1 = 158617u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
    var_i0 = var_l4;
    var_i1 = 96u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f73201(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 0u;
    var_p1 = var_i0;
    goto var_B0;
  }
  var_i0 = var_l7;
  var_i0 = w2c_ThePixelsAreAlive_f70030(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p1 = var_i0;
    var_i0 = var_l4;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
    var_i0 = var_l4;
    var_i1 = 73u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i0;
    var_i0 = var_l4;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 83u, var_i1);
    var_i0 = var_l4;
    var_i1 = 4294967232u;
    var_i0 -= var_i1;
    var_i1 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p1;
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
    var_p1 = var_i0;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = 19u;
      var_i2 = var_l5;
      var_i1 -= var_i2;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 83u, var_i1);
      goto var_B3;
    }
    var_i0 = var_l4;
    var_i1 = var_l5;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
    var_B3:;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_i2 = 4294967232u;
    var_i1 -= var_i2;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    var_i3 = var_p1;
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i1 = 32u;
    var_i0 += var_i1;
    var_i1 = 254470u;
    var_i2 = var_l4;
    w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
    var_i0 = var_l4;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_i1);
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_j1);
    var_i0 = var_l4;
    var_j1 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_j1);
    var_i0 = var_l4;
    var_j1 = 18446744069414585350ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_j1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_i2 = 32u;
    var_i1 += var_i2;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 32u);
    var_i3 = var_l4;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 52u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
    var_i0 = var_l4;
    var_i1 = 96u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f73201(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
      var_i1 = var_l4;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l4;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
      var_i1 = var_l4;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 0u;
    var_p1 = var_i0;
    goto var_B0;
  }
  var_i0 = var_l7;
  var_i0 = w2c_ThePixelsAreAlive_f54093(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = var_l7;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p1 = var_i0;
    var_i0 = var_l4;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
    var_i0 = var_l4;
    var_i1 = 73u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
    var_i0 = var_p1;
    var_i0 = w2c_ThePixelsAreAlive_strlen_0(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_l5 = var_i0;
    var_i0 = var_l4;
    var_i1 = 275u;
    i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 83u, var_i1);
    var_i0 = var_l4;
    var_i1 = 4294967232u;
    var_i0 -= var_i1;
    var_i1 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f73326(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_p1;
    var_i2 = var_l5;
    var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i1 = var_l5;
    var_i0 += var_i1;
    var_i1 = 0u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l4;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
    var_p1 = var_i0;
    var_i1 = 1u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {
      var_i0 = var_l4;
      var_i1 = 19u;
      var_i2 = var_l5;
      var_i1 -= var_i2;
      i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 83u, var_i1);
      goto var_B8;
    }
    var_i0 = var_l4;
    var_i1 = var_l5;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
    var_B8:;
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_i2 = 4294967232u;
    var_i1 -= var_i2;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 64u);
    var_i3 = var_p1;
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_l4;
    var_i1 = 32u;
    var_i0 += var_i1;
    var_i1 = 254556u;
    var_i2 = var_l4;
    var_i3 = 16u;
    var_i2 += var_i3;
    w2c_ThePixelsAreAlive_f526(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_j1);
    var_i0 = var_l4;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_i1);
    var_i0 = var_l4;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_j1);
    var_i0 = var_l4;
    var_j1 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_j1);
    var_i0 = var_l4;
    var_j1 = 18446744069414585357ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_j1);
    var_i0 = var_l4;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_i1);
    var_i0 = var_l4;
    var_i1 = var_l4;
    var_i2 = 32u;
    var_i1 += var_i2;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 32u);
    var_i3 = var_l4;
    var_i3 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i3) + 52u);
    var_i4 = 1u;
    var_i3 = var_i3 == var_i4;
    var_i1 = var_i3 ? var_i1 : var_i2;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
    var_i0 = var_l4;
    var_i1 = 96u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f73201(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l4;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
      var_i1 = var_l4;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = var_l4;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u);
    var_i0 = !(var_i0);
    if (var_i0) {
      var_i0 = var_l4;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u);
      var_i1 = var_l4;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 88u);
      w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i0 = 0u;
    var_p1 = var_i0;
    goto var_B0;
  }
  var_i0 = var_l4;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_j1);
  var_i0 = var_l4;
  var_j1 = 4294967296ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l4;
  var_i2 = 96u;
  var_i1 += var_i2;
  var_i2 = var_p3;
  var_i3 = 1u;
  var_i2 = var_i2 == var_i3;
  w2c_ThePixelsAreAlive_f69790(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 9u;
  var_l8 = var_i0;
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u);
  var_p0 = var_i0;
  var_i1 = 2u;
  var_i0 <<= (var_i1 & 31);
  var_p3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    var_l5 = var_i0;
    goto var_B12;
  }
  var_i0 = var_p3;
  var_i1 = 3u;
  var_i0 |= var_i1;
  var_l6 = var_i0;
  var_i1 = 1999u;
  var_i0 = var_i0 <= var_i1;
  if (var_i0) {
    var_i0 = var_l5;
    var_i1 = var_l6;
    var_i2 = 15u;
    var_i1 += var_i2;
    var_i2 = 4294967280u;
    var_i1 &= var_i2;
    var_i0 -= var_i1;
    var_l5 = var_i0;
    instance->w2c_g0 = var_i0;
    goto var_B12;
  }
  var_i0 = 1u;
  var_l8 = var_i0;
  var_i0 = var_p3;
  var_i1 = 4u;
  var_i2 = 1u;
  var_i3 = 1050u;
  var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l9 = var_i0;
  var_i0 = var_l4;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u);
  var_p0 = var_i0;
  var_i0 = var_l9;
  var_l5 = var_i0;
  var_B12:;
  var_i0 = var_p0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l7;
    var_i1 = 4u;
    var_i2 = 0u;
    var_i0 = w2c_ThePixelsAreAlive_f72989(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p1 = var_i0;
    goto var_B15;
  }
  var_i0 = var_l5;
  var_i1 = 3u;
  var_i0 += var_i1;
  var_i1 = 4294967292u;
  var_i0 &= var_i1;
  var_l10 = var_i0;
  var_i0 = 0u;
  var_l6 = var_i0;
  var_i0 = 0u;
  var_l5 = var_i0;
  var_L17: 
    var_i0 = var_p1;
    var_i1 = 2u;
    var_i0 = var_i0 != var_i1;
    var_i1 = 0u;
    var_i2 = var_l4;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 96u);
    var_i3 = var_l5;
    var_i4 = 2u;
    var_i3 <<= (var_i4 & 31);
    var_i2 += var_i3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_p3 = var_i2;
    var_i2 = w2c_ThePixelsAreAlive_f69796(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_i2 ? var_i0 : var_i1;
    if (var_i0) {goto var_B18;}
    var_i0 = var_p1;
    var_i1 = 1u;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_B19;}
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_p0 = var_i0;
    var_i1 = 1048576u;
    var_i0 &= var_i1;
    if (var_i0) {goto var_B18;}
    var_i0 = 4071576u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i2 = 21u;
    var_i1 >>= (var_i2 & 31);
    var_p0 = var_i1;
    var_i2 = 4071572u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i1 -= var_i2;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {
      var_i0 = var_p3;
      var_p0 = var_i0;
      goto var_B21;
    }
    var_i0 = 4071624u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i2 = 4071620u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i1 -= var_i2;
    var_i0 = var_i0 <= var_i1;
    if (var_i0) {goto var_B19;}
    var_i0 = 4072344u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_p0;
    var_i2 = 4072340u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_i1 -= var_i2;
    var_i0 = var_i0 > var_i1;
    if (var_i0) {
      var_i0 = var_p3;
      var_i1 = var_p3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 136u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = w2c_ThePixelsAreAlive_f55691(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = 1u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B19;}
      var_i0 = var_p3;
      var_i1 = var_p3;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 136u);
      var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32), w2c_ThePixelsAreAlive_t4, var_i1, instance->w2c_0x5F_indirect_function_table.data[var_i1].module_instance, var_i0);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
      wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = w2c_ThePixelsAreAlive_f55691(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i1 = 2u;
      var_i0 = var_i0 == var_i1;
      if (var_i0) {goto var_B19;}
    }
    var_i0 = var_p3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u);
    var_p0 = var_i0;
    if (var_i0) {goto var_B21;}
    var_i0 = 2u;
    goto var_B20;
    var_B21:;
    var_i0 = 1u;
    var_i1 = 2u;
    var_i2 = var_p0;
    var_i2 = w2c_ThePixelsAreAlive_f69847(instance, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_i2 ? var_i0 : var_i1;
    var_B20:;
    var_p0 = var_i0;
    var_i0 = var_p2;
    if (var_i0) {goto var_B19;}
    var_i0 = var_p0;
    var_i1 = 2u;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B18;}
    var_B19:;
    var_i0 = var_p3;
    var_i0 = w2c_ThePixelsAreAlive_f70021(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_p0 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B18;}
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l7;
    var_i0 = w2c_ThePixelsAreAlive_f72975(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B18;}
    var_i0 = var_l10;
    var_i1 = var_l6;
    var_i2 = 2u;
    var_i1 <<= (var_i2 & 31);
    var_i0 += var_i1;
    var_i1 = var_p0;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
    var_i0 = var_l6;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l6 = var_i0;
    var_B18:;
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i1 = var_l4;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 104u);
    var_i0 = var_i0 < var_i1;
    if (var_i0) {goto var_L17;}
  var_i0 = var_l7;
  var_i1 = 4u;
  var_i2 = var_l6;
  var_i0 = w2c_ThePixelsAreAlive_f72989(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p1 = var_i0;
  var_i0 = var_l6;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B15;}
  var_i0 = 0u;
  var_l5 = var_i0;
  var_L24: 
    var_i0 = var_p1;
    var_i1 = var_l5;
    var_i2 = var_l10;
    var_i3 = var_l5;
    var_i4 = 2u;
    var_i3 <<= (var_i4 & 31);
    var_i2 += var_i3;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    w2c_ThePixelsAreAlive_f69638(instance, var_i0, var_i1, var_i2);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_l5;
    var_i1 = 1u;
    var_i0 += var_i1;
    var_l5 = var_i0;
    var_i1 = var_l6;
    var_i0 = var_i0 != var_i1;
    if (var_i0) {goto var_L24;}
  var_B15:;
  var_i0 = var_l9;
  var_i1 = var_l8;
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l4;
  var_i1 = 96u;
  var_i0 += var_i1;
  var_i0 = w2c_ThePixelsAreAlive_f514(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l4;
  var_i1 = 160u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70032(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 233219u;
  var_i0 = w2c_ThePixelsAreAlive_f489(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  if (var_i0) {
    var_i0 = 0u;
  } else {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = 4606972u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_i0 = var_i0 == var_i1;
  }
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70033(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 5u;
  var_i0 = w2c_ThePixelsAreAlive_f69807(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = 0u;
  var_i0 = var_i0 != var_i1;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70034(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f72877(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_j1);
  var_i0 = var_p0;
  var_i1 = 257u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 224u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 216u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 208u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_i1);
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70035(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1, u32 var_p2) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f72877(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 257u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 224u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 216u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 208u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 204u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_p2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_i1);
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70036(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  u64 var_j1;
  var_i0 = var_p0;
  var_i0 = w2c_ThePixelsAreAlive_f72877(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 257u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 224u, var_i1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 216u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_j1);
  var_i0 = var_p0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 208u, var_j1);
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 166112u;
  var_i0 = w2c_ThePixelsAreAlive_f72977(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 204u, var_i1);
  var_i0 = var_p0;
  var_i1 = var_l2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_i1);
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70037(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  u64 var_l4 = 0;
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
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u);
  var_l3 = var_i0;
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_j1);
    var_i0 = var_l2;
    var_i1 = 1u;
    i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
    var_i0 = var_l2;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_j1);
    var_i0 = var_l2;
    var_j1 = 1ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_j1);
    var_i0 = var_l2;
    var_j1 = 18446744069414584401ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_j1);
    var_i0 = var_l2;
    var_i1 = 447690u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
    var_i0 = var_l2;
    var_i1 = 121407u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
    var_i0 = var_l2;
    var_i1 = 16u;
    var_i0 += var_i1;
    w2c_ThePixelsAreAlive_f73201(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B0;
  }
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 46u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 192u);
  var_i0 = var_i0 != var_i1;
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p1;
  var_i1 = var_l2;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = var_p1;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_l3 = var_i0;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p1;
  var_i1 = 4u;
  var_i0 += var_i1;
  var_i1 = var_l2;
  var_i2 = 8u;
  var_i1 += var_i2;
  var_i2 = 4u;
  var_i1 |= var_i2;
  var_i2 = var_p1;
  var_i0 = var_i2 ? var_i0 : var_i1;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 204u);
  var_p1 = var_i1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 208u);
  var_i3 = var_p1;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = var_p0;
  var_i3 = var_l3;
  var_i0 = w2c_ThePixelsAreAlive_f72979(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 225u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i1 = var_l3;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u);
  var_p0 = var_i0;
  var_i0 = var_l2;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = 0u;
  var_i3 = 1u;
  w2c_ThePixelsAreAlive_f70024(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l2;
  var_i1 = 80u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f70038(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  u64 var_l5 = 0;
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
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 204u);
  var_l3 = var_i1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 208u);
  var_i3 = var_l3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f72979(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 225u);
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l5 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u);
    var_p0 = var_i0;
    var_i0 = var_l2;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 0u;
    var_l3 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = 0u;
    var_i3 = 1u;
    w2c_ThePixelsAreAlive_f70024(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  } else {
    var_i0 = 0u;
  }
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l3;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_i1 = 0u;
  var_i0 = var_i0 != var_i1;
  var_l4 = var_i0;
  var_B0:;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70039(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  u64 var_l5 = 0;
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
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 204u);
  var_l3 = var_i1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 208u);
  var_i3 = var_l3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f72979(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 225u);
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B0;}
    var_i0 = var_l2;
    var_i1 = var_p1;
    var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l5 = var_j1;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u);
    var_p0 = var_i0;
    var_i0 = var_l2;
    var_j1 = var_l5;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 0u;
    var_l3 = var_i0;
    var_i0 = var_l2;
    var_i1 = var_p0;
    var_i2 = 0u;
    var_i3 = 1u;
    w2c_ThePixelsAreAlive_f70024(instance, var_i0, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = var_p1;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  } else {
    var_i0 = 0u;
  }
  if (var_i0) {goto var_B0;}
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l3;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
  var_l4 = var_i0;
  var_B0:;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l4;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70040(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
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
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 204u);
  var_l3 = var_i1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 208u);
  var_i3 = var_l3;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f72979(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 225u);
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_l2;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u);
  var_p0 = var_i0;
  var_i0 = var_l2;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_l2;
  var_i1 = var_p0;
  var_i2 = 0u;
  var_i3 = 1u;
  w2c_ThePixelsAreAlive_f70024(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f70041(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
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
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u);
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 204u);
  var_l2 = var_i1;
  var_i2 = var_p0;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 208u);
  var_i3 = var_l2;
  var_i1 = var_i3 ? var_i1 : var_i2;
  var_i2 = var_p0;
  var_i3 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f72979(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {goto var_B0;}
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 225u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = 0u;
    var_l2 = var_i0;
    goto var_B0;
  }
  var_i0 = var_l3;
  var_i1 = var_p1;
  var_j1 = i64_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_l4 = var_j1;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_j1);
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u);
  var_p0 = var_i0;
  var_i0 = var_l3;
  var_j1 = var_l4;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
  var_i0 = 0u;
  var_l2 = var_i0;
  var_i0 = var_l3;
  var_i1 = var_p0;
  var_i2 = 0u;
  var_i3 = 1u;
  w2c_ThePixelsAreAlive_f70024(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_B0:;
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70042(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u);
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 46u);
  var_l1 = var_i0;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 192u);
  var_i0 = (u32)((s32)var_i0 < (s32)var_i1);
  if (var_i0) {
    var_i0 = var_p0;
    var_i1 = var_l1;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 192u, var_i1);
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70043(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f69817(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_p0;
  var_i1 = 3558744u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 51u, var_i1);
  var_i0 = var_p0;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70044(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f73328(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4700420u;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  if (var_i0) {
    var_i0 = var_p0;
    w2c_ThePixelsAreAlive_f68365(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f70045(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_l1 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 51u);
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_l4 = var_i0;
  var_i0 = w2c_ThePixelsAreAlive_f69606(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i1 = 1u;
  var_i2 = 19u;
  var_i3 = var_l2;
  var_i2 -= var_i3;
  var_i3 = var_l3;
  var_i4 = var_l1;
  var_i5 = 1u;
  var_i4 = var_i4 == var_i5;
  var_l1 = var_i4;
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_i3 = 0u;
  var_i4 = var_p0;
  var_i5 = 32u;
  var_i4 += var_i5;
  var_i5 = var_l4;
  var_i6 = var_l1;
  var_i4 = var_i6 ? var_i4 : var_i5;
  var_p0 = var_i4;
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_l1 = var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f72989(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = 0u;
  var_i2 = 1u;
  var_i0 = w2c_ThePixelsAreAlive_f72988(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p0;
  var_i2 = var_l1;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70046(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0, var_l5 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4, var_i5, var_i6;
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_l2 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load8_s_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 51u);
  var_l3 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_l4 = var_i0;
  var_i0 = var_p0;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
  var_l5 = var_i0;
  var_i0 = w2c_ThePixelsAreAlive_f69606(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u);
  var_i1 = 1u;
  var_i2 = var_p1;
  var_i3 = 19u;
  var_i4 = var_l3;
  var_i3 -= var_i4;
  var_i4 = var_l4;
  var_i5 = var_l2;
  var_i6 = 1u;
  var_i5 = var_i5 == var_i6;
  var_l2 = var_i5;
  var_i3 = var_i5 ? var_i3 : var_i4;
  var_l3 = var_i3;
  var_i4 = var_p1;
  var_i5 = var_l3;
  var_i4 = var_i4 < var_i5;
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_i3 = 0u;
  var_i4 = var_p0;
  var_i5 = 32u;
  var_i4 += var_i5;
  var_i5 = var_l5;
  var_i6 = var_l2;
  var_i4 = var_i6 ? var_i4 : var_i5;
  var_p0 = var_i4;
  var_i2 = var_i4 ? var_i2 : var_i3;
  var_p1 = var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f72989(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = 0u;
  var_i2 = 1u;
  var_i0 = w2c_ThePixelsAreAlive_f72988(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = var_p0;
  var_i2 = var_p1;
  var_i0 = w2c_ThePixelsAreAlive_f443(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70047(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 60u;
  var_i1 = 4u;
  var_i2 = var_p0;
  var_i3 = 15u;
  var_i0 = w2c_ThePixelsAreAlive_f73268(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f69817(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 73u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = var_l2;
  var_i1 = 3558744u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l2;
  var_i1 = 275u;
  i32_store16_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 51u, var_i1);
  var_i0 = var_l2;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = var_l2;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70048(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = var_p1;
  var_i1 = 4066368u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 4071744u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p0;
  var_i4 = 0u;
  w2c_ThePixelsAreAlive_f68069(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f69820(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 48751u;
  var_i2 = 3275328u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_p0;
  var_i4 = 32u;
  var_i3 += var_i4;
  var_i4 = 67108865u;
  w2c_ThePixelsAreAlive_f68069(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 0u;
  i32_store8_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 11u, var_i1);
  var_i0 = var_p1;
  var_i1 = var_l2;
  var_i2 = 12u;
  var_i1 += var_i2;
  var_i2 = 1u;
  w2c_ThePixelsAreAlive_f68068(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = 208120u;
  var_i2 = 3275252u;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
  var_i3 = var_l2;
  var_i4 = 11u;
  var_i3 += var_i4;
  var_i4 = 0u;
  w2c_ThePixelsAreAlive_f68069(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u);
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_p1;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 44u);
  var_i2 = 5u;
  var_i1 <<= (var_i2 & 31);
  var_i0 += var_i1;
  var_i1 = 1u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f68070(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f68071(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f68074(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f68070(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f68070(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70049(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0, var_l4 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4066368u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l2 = var_i0;
  var_i0 = 4071744u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_l4 = var_i0;
  var_i0 = instance->w2c_g0;
  var_i1 = 16u;
  var_i0 -= var_i1;
  var_l3 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_p1;
  var_i1 = var_l2;
  var_i2 = var_l4;
  var_i3 = var_l3;
  var_i4 = 8u;
  var_i3 += var_i4;
  var_i4 = 1u;
  var_i0 = w2c_ThePixelsAreAlive_f68085(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  if (var_i0) {
    var_i0 = var_l2;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
    if (var_i0) {
      var_i0 = var_p0;
      var_i1 = var_p1;
      w2c_ThePixelsAreAlive_f69824(instance, var_i0, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_i0 = var_p1;
      var_i1 = 48751u;
      var_i2 = 3275328u;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_i3 = var_l3;
      var_i4 = 12u;
      var_i3 += var_i4;
      var_i4 = 0u;
      var_i0 = w2c_ThePixelsAreAlive_f68085(instance, var_i0, var_i1, var_i2, var_i3, var_i4);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      var_l2 = var_i0;
      var_i0 = !(var_i0);
      if (var_i0) {goto var_B1;}
      var_i0 = var_p0;
      var_i1 = 32u;
      var_i0 += var_i1;
      var_l4 = var_i0;
      var_i0 = var_l2;
      var_i1 = 0u;
      var_i0 = (u32)((s32)var_i0 > (s32)var_i1);
      if (var_i0) {
        var_i0 = var_p1;
        var_i1 = var_l4;
        w2c_ThePixelsAreAlive_f57757(instance, var_i0, var_i1);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        var_i0 = var_p1;
        w2c_ThePixelsAreAlive_f68087(instance, var_i0);
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
        goto var_B1;
      }
      var_i0 = var_l3;
      var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u);
      var_l2 = var_i0;
      if (var_i0) {
        var_i0 = var_l4;
        var_i1 = var_p1;
        var_i2 = var_l2;
        var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
        wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
        wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      }
      var_i0 = var_p1;
      w2c_ThePixelsAreAlive_f68087(instance, var_i0);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
      goto var_B1;
    }
    var_i0 = var_l3;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u);
    var_l2 = var_i0;
    var_i0 = !(var_i0);
    if (var_i0) {goto var_B1;}
    var_i0 = var_p0;
    var_i1 = var_p1;
    var_i2 = var_l2;
    var_i0 = CALL_INDIRECT(instance->w2c_0x5F_indirect_function_table, u32 (*)(void*, u32, u32), w2c_ThePixelsAreAlive_t0, var_i2, instance->w2c_0x5F_indirect_function_table.data[var_i2].module_instance, var_i0, var_i1);
#if WASM_RT_USE_SEGUE_FOR_THIS_MODULE
    wasm_rt_segue_write_base(instance->w2c_memory.data);
#endif
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_B1:;
    var_i0 = var_p1;
    w2c_ThePixelsAreAlive_f68087(instance, var_i0);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_l3;
  var_i1 = 16u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70050(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f69822(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  var_i1 = var_p0;
  var_i2 = 32u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f57763(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p1;
  w2c_ThePixelsAreAlive_f68096(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70051(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f69823(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 32u;
  var_i0 += var_i1;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f55426(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f70052(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 3558744u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 3557720u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 28u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f54628(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3558848u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70053(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = var_p0;
  var_i1 = 3558744u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i0 = i32_load8_u_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u);
  var_i0 = !(var_i0);
  if (var_i0) {
    var_i0 = var_p0;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u);
    var_i1 = var_p0;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 56u);
    w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  var_i0 = var_p0;
  var_i1 = 3557720u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  var_i1 = 28u;
  var_i0 += var_i1;
  w2c_ThePixelsAreAlive_f54628(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_p0;
  var_i1 = 3558848u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_p0;
  w2c_ThePixelsAreAlive_f73252(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f70054(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4071736u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70055(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4071784u;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70056(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 447690u;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70057(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4729832u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  FUNC_EPILOGUE;
}


u32 w2c_ThePixelsAreAlive_f70058(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0, var_l1 = 0, var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  u64 var_j1;
  var_i0 = 4729904u;
  var_i1 = 4729900u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 4919u;
  var_i1 = var_i1 != var_i2;
  if (var_i1) {
    var_i1 = 4729836u;
    var_i2 = 4729836u;
    var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
    var_l3 = var_i2;
    var_i3 = 1u;
    var_i2 -= var_i3;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_i2);
    var_i1 = var_l3;
    var_i2 = 0u;
    var_i1 = (u32)((s32)var_i1 <= (s32)var_i2);
    if (var_i1) {
      var_i1 = 4729832u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      w2c_ThePixelsAreAlive_f54355(instance, var_i1);
      wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    }
    var_i1 = 4729900u;
    var_i2 = 4919u;
    i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1), var_i2);
    var_i1 = 1u;
    goto var_B0;
  }
  var_i1 = 4729904u;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = 1u;
  var_i1 += var_i2;
  var_B0:;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i0 = !(var_i0);
  if (var_i0) {
    w2c_ThePixelsAreAlive_f70063(instance);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 124771u;
    var_i1 = 124772u;
    w2c_ThePixelsAreAlive_f69598(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    var_i0 = 4729904u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l0 = var_i0;
  }
  var_i0 = var_l0;
  var_i1 = 0u;
  var_i0 = (u32)((s32)var_i0 <= (s32)var_i1);
  if (var_i0) {goto var_B4;}
  var_i0 = var_l0;
  var_i1 = 1u;
  var_i0 = var_i0 == var_i1;
  if (var_i0) {
    var_i0 = 4729900u;
    var_j1 = 0ull;
    i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_j1);
    var_i0 = 4729840u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_l1 = var_i0;
    var_i1 = 4729836u;
    var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
    var_l0 = var_i1;
    var_i0 = var_i0 == var_i1;
    if (var_i0) {goto var_B4;}
    var_i0 = 1u;
    var_l2 = var_i0;
    var_L6: 
      var_i0 = 4729836u;
      var_i1 = var_l1;
      var_i2 = var_l0;
      var_i1 -= var_i2;
      var_i2 = var_l2;
      var_i3 = var_l0;
      var_i4 = var_l2;
      var_i3 += var_i4;
      var_i4 = var_l1;
      var_i3 = (u32)((s32)var_i3 > (s32)var_i4);
      var_i1 = var_i3 ? var_i1 : var_i2;
      var_l2 = var_i1;
      var_i2 = var_l0;
      var_i1 += var_i2;
      var_i2 = 4729836u;
      var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2));
      var_l3 = var_i2;
      var_i3 = var_l0;
      var_i4 = var_l3;
      var_i3 = var_i3 == var_i4;
      var_l1 = var_i3;
      var_i1 = var_i3 ? var_i1 : var_i2;
      i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
      var_i0 = var_l1;
      if (var_i0) {goto var_B7;}
      var_i0 = var_l3;
      var_l0 = var_i0;
      var_i1 = 4729840u;
      var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
      var_l1 = var_i1;
      var_i0 = var_i0 != var_i1;
      if (var_i0) {goto var_L6;}
      goto var_B4;
      var_B7:;
    var_i0 = var_l0;
    var_i1 = 0u;
    var_i0 = (u32)((s32)var_i0 >= (s32)var_i1);
    if (var_i0) {goto var_B4;}
    var_i0 = 4729832u;
    var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
    var_i1 = var_l2;
    var_i2 = 0u;
    var_i3 = var_l0;
    var_i2 -= var_i3;
    var_l0 = var_i2;
    var_i3 = var_l0;
    var_i4 = var_l2;
    var_i3 = (u32)((s32)var_i3 > (s32)var_i4);
    var_i1 = var_i3 ? var_i1 : var_i2;
    w2c_ThePixelsAreAlive_f664(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    goto var_B4;
  }
  var_i0 = 4729904u;
  var_i1 = var_l0;
  var_i2 = 1u;
  var_i1 -= var_i2;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_B4:;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70059(w2c_ThePixelsAreAlive* instance, u32 var_p0, u32 var_p1) {
  u32 var_l2 = 0, var_l3 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 240u;
  var_i0 -= var_i1;
  var_l2 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l2;
  var_i1 = w2c_ThePixelsAreAlive_f70058(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 396u);
  var_i0 = w2c_ThePixelsAreAlive_f70034(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i1 = var_p0;
  w2c_ThePixelsAreAlive_f72883(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l3;
  var_i1 = var_p1;
  w2c_ThePixelsAreAlive_f72883(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l2;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 232u, var_j1);
  var_i0 = var_l3;
  var_i1 = var_l2;
  var_i2 = 232u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f70038(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l3 = var_i0;
  var_i0 = var_l2;
  var_i1 = 240u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l3;
  FUNC_EPILOGUE;
  return var_i0;
}


u32 w2c_ThePixelsAreAlive_f70060(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0, var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 240u;
  var_i0 -= var_i1;
  var_l0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l0;
  var_i1 = w2c_ThePixelsAreAlive_f70058(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 400u);
  var_i0 = w2c_ThePixelsAreAlive_f70034(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l1 = var_i0;
  var_i0 = var_l0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 232u, var_j1);
  var_i0 = var_l1;
  var_i1 = var_l0;
  var_i2 = 232u;
  var_i1 += var_i2;
  var_i0 = w2c_ThePixelsAreAlive_f70038(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l1 = var_i0;
  var_i0 = var_l0;
  var_i1 = 240u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l1;
  FUNC_EPILOGUE;
  return var_i0;
}


void w2c_ThePixelsAreAlive_f70061(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0, var_l1 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 240u;
  var_i0 -= var_i1;
  var_l0 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = var_l0;
  var_i1 = w2c_ThePixelsAreAlive_f70058(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1) + 624u);
  var_i0 = w2c_ThePixelsAreAlive_f70034(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l1 = var_i0;
  var_i0 = var_l0;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 232u, var_j1);
  var_i0 = var_l1;
  var_i1 = var_l0;
  var_i2 = 232u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f70040(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l0;
  var_i1 = 240u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70062(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  u32 var_l1 = 0, var_l2 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2;
  u64 var_j1;
  var_i0 = instance->w2c_g0;
  var_i1 = 240u;
  var_i0 -= var_i1;
  var_l1 = var_i0;
  instance->w2c_g0 = var_i0;
  var_i0 = w2c_ThePixelsAreAlive_f70058(instance);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l2 = var_i0;
  var_i0 = var_l1;
  var_i1 = var_p0;
  var_i1 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i1));
  var_i2 = var_l2;
  var_i2 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i2) + 1692u);
  var_i0 = w2c_ThePixelsAreAlive_f70035(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_p0 = var_i0;
  var_i0 = var_l1;
  var_j1 = 0ull;
  i64_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 232u, var_j1);
  var_i0 = var_p0;
  var_i1 = var_l1;
  var_i2 = 232u;
  var_i1 += var_i2;
  w2c_ThePixelsAreAlive_f70040(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = var_l1;
  var_i1 = 240u;
  var_i0 += var_i1;
  instance->w2c_g0 = var_i0;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70063(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3, var_i4;
  var_i0 = 4729908u;
  var_i1 = 1804u;
  var_i2 = 84u;
  var_i3 = 4u;
  var_i4 = 27u;
  var_i1 = w2c_ThePixelsAreAlive_f73265(instance, var_i1, var_i2, var_i3, var_i4);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i2 = 0u;
  var_i3 = 1804u;
  var_i1 = w2c_ThePixelsAreAlive_f444(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 122577u;
  var_i1 = 74067u;
  var_i2 = 90126u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 122577u;
  var_i1 = 74067u;
  var_i2 = 147914u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 4u, var_i1);
  var_i0 = 122577u;
  var_i1 = 74067u;
  var_i2 = 36718u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 8u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 147814u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 12u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 147352u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 16u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 147394u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 20u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 147615u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 24u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 147891u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 28u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 40031u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 32u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 148086u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 36u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 147949u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 40u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 147998u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 44u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 148314u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 48u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168035u;
  var_i2 = 147585u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 52u, var_i1);
  var_i0 = 122577u;
  var_i1 = 74067u;
  var_i2 = 207416u;
  var_i3 = 208758u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 56u, var_i1);
  var_i0 = 122577u;
  var_i1 = 74067u;
  var_i2 = 148041u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 60u, var_i1);
  var_i0 = 122577u;
  var_i1 = 74067u;
  var_i2 = 148228u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 64u, var_i1);
  var_i0 = 122577u;
  var_i1 = 74067u;
  var_i2 = 169561u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 68u, var_i1);
  var_i0 = 122577u;
  var_i1 = 74067u;
  var_i2 = 148188u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 72u, var_i1);
  var_i0 = 122577u;
  var_i1 = 74067u;
  var_i2 = 147411u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 76u, var_i1);
  var_i0 = 122577u;
  var_i1 = 74067u;
  var_i2 = 147375u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 80u, var_i1);
  var_i0 = 122577u;
  var_i1 = 146187u;
  var_i2 = 106000u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 84u, var_i1);
  var_i0 = 122577u;
  var_i1 = 146187u;
  var_i2 = 174186u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 88u, var_i1);
  var_i0 = 122577u;
  var_i1 = 146187u;
  var_i2 = 163831u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 92u, var_i1);
  var_i0 = 122577u;
  var_i1 = 146187u;
  var_i2 = 66783u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 96u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168128u;
  var_i2 = 71717u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 100u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168128u;
  var_i2 = 206463u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 104u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168128u;
  var_i2 = 149548u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 108u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168128u;
  var_i2 = 33961u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 112u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168069u;
  var_i2 = 34233u;
  var_i3 = 110195u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 116u, var_i1);
  var_i0 = 122577u;
  var_i1 = 140236u;
  var_i2 = 147839u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 120u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168096u;
  var_i2 = 108017u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 124u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168096u;
  var_i2 = 163727u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 128u, var_i1);
  var_i0 = 122577u;
  var_i1 = 168096u;
  var_i2 = 34276u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 132u, var_i1);
  var_i0 = 122577u;
  var_i1 = 36411u;
  var_i2 = 93925u;
  var_i3 = 207914u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 136u, var_i1);
  var_i0 = 122577u;
  var_i1 = 36411u;
  var_i2 = 93925u;
  var_i3 = 48879u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 140u, var_i1);
  var_i0 = 122577u;
  var_i1 = 36411u;
  var_i2 = 93925u;
  var_i3 = 129347u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 144u, var_i1);
  var_i0 = 122577u;
  var_i1 = 140236u;
  var_i2 = 36701u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 148u, var_i1);
  var_i0 = 122577u;
  var_i1 = 140236u;
  var_i2 = 94276u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 152u, var_i1);
  var_i0 = 122577u;
  var_i1 = 140236u;
  var_i2 = 158679u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 156u, var_i1);
  var_i0 = 122577u;
  var_i1 = 140236u;
  var_i2 = 97613u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 160u, var_i1);
  var_i0 = 122577u;
  var_i1 = 140236u;
  var_i2 = 162584u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 164u, var_i1);
  var_i0 = 122577u;
  var_i1 = 138387u;
  var_i2 = 72163u;
  var_i3 = 157804u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 168u, var_i1);
  var_i0 = 122577u;
  var_i1 = 138387u;
  var_i2 = 72163u;
  var_i3 = 110448u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 172u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 145097u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 176u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113804u;
  var_i3 = 131278u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 180u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113804u;
  var_i3 = 56009u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 184u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113804u;
  var_i3 = 131293u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 188u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113804u;
  var_i3 = 35965u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 192u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113804u;
  var_i3 = 56252u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 196u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113804u;
  var_i3 = 56059u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 200u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113804u;
  var_i3 = 201459u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 204u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113804u;
  var_i3 = 195323u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 208u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113804u;
  var_i3 = 198965u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 212u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113804u;
  var_i3 = 98238u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 216u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 161929u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 220u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 37889u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 224u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 114090u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 228u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 112569u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 232u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 93363u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 236u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 93363u;
  var_i3 = 55753u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 240u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 112595u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 244u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 112595u;
  var_i3 = 52459u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 248u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 159506u;
  var_i3 = 48720u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 252u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 159506u;
  var_i3 = 91122u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 256u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 159506u;
  var_i3 = 113816u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 260u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 159506u;
  var_i3 = 67633u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 264u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 88886u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 268u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 158723u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 272u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 58198u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 276u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 234528u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 280u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 208875u;
  var_i3 = 208871u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 284u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 84409u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 288u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 55485u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 292u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 113963u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 296u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 163571u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 300u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 43297u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 304u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 209607u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 308u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 209607u;
  var_i3 = 98221u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 312u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 209607u;
  var_i3 = 121680u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 316u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 209607u;
  var_i3 = 98259u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 320u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 91193u;
  var_i3 = 56375u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 324u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 91193u;
  var_i3 = 74042u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 328u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 91193u;
  var_i3 = 163810u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 332u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 90979u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 336u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 233533u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 340u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 47116u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 344u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 81686u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 348u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 53643u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 352u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 96931u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 356u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 99182u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 360u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 99182u;
  var_i3 = 124274u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 364u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 45502u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 368u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 158985u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 372u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 101289u;
  var_i3 = 67445u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 376u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 155247u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 380u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 95437u;
  var_i3 = 127993u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 384u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 95437u;
  var_i3 = 127960u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 388u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 158830u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 392u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 136876u;
  var_i3 = 94001u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 396u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 136876u;
  var_i3 = 197941u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 400u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 97880u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 404u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 53597u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 408u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 41286u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 412u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 41286u;
  var_i3 = 195588u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 416u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 41286u;
  var_i3 = 47711u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 420u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 105449u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 424u, var_i1);
  var_i0 = 105727u;
  var_i1 = 116062u;
  var_i0 = w2c_ThePixelsAreAlive_f69601(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 428u, var_i1);
  var_i0 = 122577u;
  var_i1 = 67560u;
  var_i2 = 153987u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 432u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 147318u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 436u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 147674u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 440u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 66078u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 444u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 168923u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 448u, var_i1);
  var_i0 = 122577u;
  var_i1 = 113333u;
  var_i2 = 216691u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 452u, var_i1);
  var_i0 = 122577u;
  var_i1 = 113333u;
  var_i2 = 139775u;
  var_i3 = 68846u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 456u, var_i1);
  var_i0 = 122577u;
  var_i1 = 113333u;
  var_i2 = 139775u;
  var_i3 = 149998u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 460u, var_i1);
  var_i0 = 122577u;
  var_i1 = 113333u;
  var_i2 = 139775u;
  var_i3 = 150012u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 464u, var_i1);
  var_i0 = 122577u;
  var_i1 = 113333u;
  var_i2 = 139775u;
  var_i3 = 150024u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 468u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81241u;
  var_i2 = 164677u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 472u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81241u;
  var_i2 = 164389u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 476u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81241u;
  var_i2 = 164482u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 480u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81241u;
  var_i2 = 46335u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 484u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139559u;
  var_i2 = 117577u;
  var_i3 = 44641u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 488u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139559u;
  var_i2 = 78660u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 492u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139559u;
  var_i2 = 77763u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 496u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139559u;
  var_i2 = 77763u;
  var_i3 = 117455u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 500u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139559u;
  var_i2 = 77763u;
  var_i3 = 172055u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 504u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139559u;
  var_i2 = 93151u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 508u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139559u;
  var_i2 = 93151u;
  var_i3 = 83748u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 512u, var_i1);
  var_i0 = 122577u;
  var_i1 = 219458u;
  var_i2 = 105596u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 516u, var_i1);
  var_i0 = 122577u;
  var_i1 = 219458u;
  var_i2 = 101184u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 520u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 235130u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 524u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 147720u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 528u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 61979u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 532u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 62349u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 536u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 54247u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 540u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 38603u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 544u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 38480u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 548u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 96837u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 552u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 225250u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 556u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 77429u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 560u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 148470u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 564u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 89539u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 568u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 165581u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 572u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 146214u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 576u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 215106u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 580u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 97384u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 584u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 148291u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 588u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 91522u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 592u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 91522u;
  var_i3 = 143787u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 596u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 91522u;
  var_i3 = 143806u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 600u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 160771u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 604u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 129642u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 608u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 77887u;
  var_i3 = 174361u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 612u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 208600u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 616u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 83711u;
  var_i3 = 110155u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 620u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 83711u;
  var_i3 = 110059u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 624u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 83711u;
  var_i3 = 110106u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 628u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 217670u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 632u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 154828u;
  var_i3 = 174389u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 636u, var_i1);
  var_i0 = 122577u;
  var_i1 = 123906u;
  var_i2 = 125909u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 640u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 72142u;
  var_i3 = 134473u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 644u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 72142u;
  var_i3 = 201954u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 648u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 72142u;
  var_i3 = 130135u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 652u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 229752u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 656u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 135956u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 660u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 91915u;
  var_i3 = 91906u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 664u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 92678u;
  var_i3 = 92649u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 668u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 88826u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 672u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 88826u;
  var_i3 = 113582u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 676u, var_i1);
  var_i0 = 122577u;
  var_i1 = 110834u;
  var_i2 = 110857u;
  var_i3 = 126066u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 680u, var_i1);
  var_i0 = 122577u;
  var_i1 = 110834u;
  var_i2 = 110857u;
  var_i3 = 131349u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 684u, var_i1);
  var_i0 = 122577u;
  var_i1 = 110834u;
  var_i2 = 110857u;
  var_i3 = 126042u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 688u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 62520u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 692u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 94716u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 696u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 159745u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 700u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 152553u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 704u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 91500u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 708u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 91500u;
  var_i3 = 38353u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 712u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 88877u;
  var_i3 = 153436u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 716u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 88877u;
  var_i3 = 41402u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 720u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 88877u;
  var_i3 = 48556u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 724u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 88877u;
  var_i3 = 102085u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 728u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 88877u;
  var_i3 = 150106u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 732u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 88877u;
  var_i3 = 37197u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 736u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 88877u;
  var_i3 = 161054u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 740u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 88877u;
  var_i3 = 160937u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 744u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 164683u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 748u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 59728u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 752u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 59728u;
  var_i3 = 164570u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 756u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 59728u;
  var_i3 = 112471u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 760u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 88878u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 764u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 136155u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 768u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 163865u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 772u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 46342u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 776u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 163637u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 780u, var_i1);
  var_i0 = 122577u;
  var_i1 = 81276u;
  var_i2 = 46270u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 784u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150673u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 788u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150804u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 792u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151772u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 796u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 72052u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 800u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 80689u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 804u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 67309u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 808u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 67346u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 812u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 85003u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 816u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 102350u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 820u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150876u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 824u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150652u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 828u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 109317u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 832u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 209250u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 836u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 110764u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 840u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 110801u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 844u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151740u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 848u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 44261u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 852u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 46413u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 856u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 164235u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 860u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 53012u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 864u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 160984u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 868u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151031u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 872u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151068u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 876u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150723u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 880u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 149778u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 884u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 95271u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 888u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 116742u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 892u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 141132u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 896u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 95056u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 900u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 61594u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 904u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 62697u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 908u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 141103u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 912u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 95310u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 916u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 95345u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 920u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152274u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 924u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152194u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 928u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152082u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 932u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 80712u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 936u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 160378u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 940u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152031u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 944u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 84673u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 948u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151144u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 952u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151926u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 956u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152173u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 960u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152111u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 964u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151958u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 968u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151989u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 972u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152472u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 976u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152147u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 980u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 111539u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 984u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152206u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 988u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 160344u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 992u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 160903u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 996u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 66934u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1000u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 149502u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1004u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 71342u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1008u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150623u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1012u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151472u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1016u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151874u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1020u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 72091u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1024u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151614u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1028u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 167890u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1032u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151487u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1036u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151825u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1040u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 76694u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1044u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 139427u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1048u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 73149u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1052u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 67255u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1056u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 161067u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1060u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 172820u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1064u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151409u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1068u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 123495u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1072u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151264u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1076u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151348u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1080u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 35580u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1084u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 115681u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1088u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 148939u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1092u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 52941u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1096u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 178934u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1100u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 80064u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1104u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 44713u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1108u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 82179u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1112u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 161096u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1116u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 69429u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1120u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 76955u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1124u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152515u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1128u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 71399u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1132u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150841u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1136u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 136846u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1140u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 76908u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1144u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 71983u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1148u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 81806u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1152u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 105062u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1156u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 116780u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1160u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 48896u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1164u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 80143u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1168u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 80817u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1172u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 116821u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1176u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 107535u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1180u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 172558u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1184u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 106183u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1188u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 80185u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1192u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152249u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1196u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151455u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1200u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 52983u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1204u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 161128u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1208u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151648u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1212u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 48687u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1216u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150993u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1220u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 149070u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1224u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 114988u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1228u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 176139u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1232u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150757u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1236u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151108u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1240u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 123452u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1244u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151662u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1248u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151539u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1252u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151571u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1256u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 76170u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1260u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 174144u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1264u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 95236u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1268u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151797u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1272u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152295u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1276u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 46508u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1280u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 67456u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1284u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150698u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1288u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152314u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1292u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151319u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1296u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150915u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1300u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 67419u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1304u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 106210u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1308u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151905u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1312u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 151863u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1316u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 160267u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1320u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152333u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1324u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150971u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1328u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 150939u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1332u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 152523u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1336u, var_i1);
  var_i0 = 122577u;
  var_i1 = 102104u;
  var_i2 = 76575u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1340u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 111554u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1344u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 209286u;
  var_i3 = 174420u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1348u, var_i1);
  var_i0 = 122577u;
  var_i1 = 140252u;
  var_i2 = 93736u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1352u, var_i1);
  var_i0 = 122577u;
  var_i1 = 140252u;
  var_i2 = 93947u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1356u, var_i1);
  var_i0 = 122577u;
  var_i1 = 140252u;
  var_i2 = 97621u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1360u, var_i1);
  var_i0 = 122577u;
  var_i1 = 140252u;
  var_i2 = 93742u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1364u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 147300u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1368u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 161320u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1372u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 77380u;
  var_i3 = 199219u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1376u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 114599u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1380u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 62891u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1384u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 55477u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1388u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 59902u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1392u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 116842u;
  var_i3 = 81379u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1396u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 174336u;
  var_i3 = 52598u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1400u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 174336u;
  var_i3 = 110902u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1404u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 93076u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1408u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 47889u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1412u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 208125u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1416u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 45862u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1420u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 218443u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1424u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 218393u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1428u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 218431u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1432u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 46210u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1436u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 101165u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1440u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 101165u;
  var_i3 = 140213u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1444u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 81532u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1448u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 97442u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1452u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 74707u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1456u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 79594u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1460u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 56650u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1464u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 174687u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1468u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 158424u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1472u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 171911u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1476u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 174631u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1480u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 139463u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1484u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 139463u;
  var_i3 = 124541u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1488u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 94585u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1492u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 60985u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1496u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 106054u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1500u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 95464u;
  var_i3 = 157689u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1504u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 95464u;
  var_i3 = 159313u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1508u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 95464u;
  var_i3 = 127071u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1512u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 95464u;
  var_i3 = 166779u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1516u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 95464u;
  var_i3 = 198904u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1520u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 95464u;
  var_i3 = 199267u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1524u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 71847u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1528u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 174598u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1532u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 60968u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1536u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 158443u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1540u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 77863u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1544u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 208254u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1548u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 233285u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1552u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 80348u;
  var_i3 = 142556u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1556u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 80348u;
  var_i3 = 142581u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1560u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 80348u;
  var_i3 = 178832u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1564u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 80348u;
  var_i3 = 178866u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1568u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 80348u;
  var_i3 = 142640u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1572u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 80348u;
  var_i3 = 142612u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1576u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 80348u;
  var_i3 = 142673u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1580u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 80348u;
  var_i3 = 142703u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1584u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 80348u;
  var_i3 = 215407u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1588u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 80348u;
  var_i3 = 118078u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1592u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 89337u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1596u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 59288u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1600u, var_i1);
  var_i0 = 122577u;
  var_i1 = 139594u;
  var_i2 = 174329u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1604u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 155473u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1608u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 53580u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1612u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 107697u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1616u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 47913u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1620u, var_i1);
  var_i0 = 219594u;
  var_i1 = 67145u;
  var_i0 = w2c_ThePixelsAreAlive_f69601(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1624u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 148431u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1628u, var_i1);
  var_i0 = 122577u;
  var_i1 = 54189u;
  var_i2 = 95486u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1632u, var_i1);
  var_i0 = 122577u;
  var_i1 = 54189u;
  var_i2 = 95486u;
  var_i3 = 199301u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1636u, var_i1);
  var_i0 = 122577u;
  var_i1 = 54189u;
  var_i2 = 95486u;
  var_i3 = 200956u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1640u, var_i1);
  var_i0 = 122577u;
  var_i1 = 54189u;
  var_i2 = 95486u;
  var_i3 = 200817u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1644u, var_i1);
  var_i0 = 122577u;
  var_i1 = 54189u;
  var_i2 = 95486u;
  var_i3 = 127600u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1648u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 62396u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1652u, var_i1);
  var_i0 = 122577u;
  var_i1 = 138326u;
  var_i2 = 148255u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1656u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 34259u;
  var_i3 = 140378u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1660u, var_i1);
  var_i0 = 122577u;
  var_i1 = 111580u;
  var_i2 = 147784u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1664u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 176846u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1668u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 171800u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1672u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 158899u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1676u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 158899u;
  var_i3 = 99452u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1680u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 158899u;
  var_i3 = 46062u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1684u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 92671u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1688u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 92706u;
  var_i3 = 199247u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1692u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 34298u;
  var_i3 = 173606u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1696u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 34298u;
  var_i3 = 125787u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1700u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 34298u;
  var_i3 = 98312u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1704u, var_i1);
  var_i0 = 122577u;
  var_i1 = 75727u;
  var_i2 = 148402u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1708u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 156121u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1712u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 219433u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1716u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 171834u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1720u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 110042u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1724u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 116885u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1728u, var_i1);
  var_i0 = 122577u;
  var_i1 = 219487u;
  var_i2 = 95156u;
  var_i3 = 85218u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1732u, var_i1);
  var_i0 = 122577u;
  var_i1 = 219487u;
  var_i2 = 95156u;
  var_i3 = 85245u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1736u, var_i1);
  var_i0 = 122577u;
  var_i1 = 219487u;
  var_i2 = 158888u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1740u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 93975u;
  var_i3 = 94733u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1744u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 108124u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1748u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 45801u;
  var_i3 = 76542u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1752u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 45801u;
  var_i3 = 76562u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1756u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 45801u;
  var_i3 = 45829u;
  var_i0 = w2c_ThePixelsAreAlive_f69602(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1760u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 232938u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1764u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 55722u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1768u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 231250u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1772u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 55711u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1776u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 229851u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1780u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 161036u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1784u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 152063u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1788u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 84416u;
  var_i0 = w2c_ThePixelsAreAlive_f69600(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1792u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 52115u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1796u, var_i1);
  var_i0 = 122577u;
  var_i1 = 159483u;
  var_i2 = 109801u;
  var_i0 = w2c_ThePixelsAreAlive_f69599(instance, var_i0, var_i1, var_i2);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i0;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = var_l0;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0) + 1800u, var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70064(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4729908u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 84u;
  w2c_ThePixelsAreAlive_f73269(instance, var_i0, var_i1);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_i0 = 4729908u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70065(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4729912u;
  var_i1 = 122577u;
  var_i2 = 74067u;
  var_i3 = 90126u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4729916u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70066(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4729912u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4729916u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70067(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 10966u;
  var_i2 = 124773u;
  var_i3 = 124774u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70068(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4729928u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70069(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4729956u;
  var_i1 = 122577u;
  var_i2 = 74067u;
  var_i3 = 147914u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4729960u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70070(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4729956u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4729960u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70071(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 19908u;
  var_i2 = 124775u;
  var_i3 = 124776u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70072(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4729972u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70073(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730000u;
  var_i1 = 122577u;
  var_i2 = 74067u;
  var_i3 = 36718u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730004u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70074(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730000u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730004u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70075(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 2138u;
  var_i2 = 124777u;
  var_i3 = 124778u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70076(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730016u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70077(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730044u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 147814u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730048u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70078(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730044u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730048u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70079(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 19646u;
  var_i2 = 124779u;
  var_i3 = 124780u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70080(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730060u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70081(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730088u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 147352u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730092u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70082(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730088u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730092u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70083(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 18797u;
  var_i2 = 124781u;
  var_i3 = 124782u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70084(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730104u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70085(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730132u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 147394u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730136u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70086(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730132u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730136u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70087(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 18952u;
  var_i2 = 124783u;
  var_i3 = 124784u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70088(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730148u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70089(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730176u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 147615u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730180u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70090(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730176u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730180u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70091(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 19185u;
  var_i2 = 124785u;
  var_i3 = 124786u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70092(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730192u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70093(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730220u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 147891u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730224u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70094(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730220u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730224u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70095(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 19794u;
  var_i2 = 124787u;
  var_i3 = 124788u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70096(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730236u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70097(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730264u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 40031u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730268u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70098(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730264u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730268u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70099(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 2385u;
  var_i2 = 124789u;
  var_i3 = 124790u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70100(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730280u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70101(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730308u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 148086u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730312u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70102(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730308u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730312u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70103(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 20268u;
  var_i2 = 124791u;
  var_i3 = 124792u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70104(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730324u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70105(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730352u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 147949u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730356u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70106(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730352u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730356u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70107(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 19981u;
  var_i2 = 124793u;
  var_i3 = 124794u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70108(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730368u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70109(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730396u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 147998u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730400u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70110(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730396u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730400u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70111(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 20086u;
  var_i2 = 124795u;
  var_i3 = 124796u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70112(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730412u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70113(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730440u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 148314u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730444u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70114(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730440u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730444u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70115(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 20707u;
  var_i2 = 124797u;
  var_i3 = 124798u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70116(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730456u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70117(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730484u;
  var_i1 = 122577u;
  var_i2 = 168035u;
  var_i3 = 147585u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730488u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70118(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730484u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730488u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70119(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 19099u;
  var_i2 = 124799u;
  var_i3 = 124800u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70120(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730500u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70121(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730528u;
  var_i1 = 122577u;
  var_i2 = 74067u;
  var_i3 = 207416u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730532u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70122(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730528u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730532u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70123(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 30924u;
  var_i2 = 124801u;
  var_i3 = 124802u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70124(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730544u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70125(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730572u;
  var_i1 = 122577u;
  var_i2 = 74067u;
  var_i3 = 148041u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730576u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70126(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730572u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730576u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70127(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 20185u;
  var_i2 = 124803u;
  var_i3 = 124804u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70128(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730588u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70129(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730616u;
  var_i1 = 122577u;
  var_i2 = 74067u;
  var_i3 = 148228u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730620u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70130(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730616u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730620u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70131(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 20528u;
  var_i2 = 124805u;
  var_i3 = 124806u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70132(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730632u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70133(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730660u;
  var_i1 = 122577u;
  var_i2 = 74067u;
  var_i3 = 169561u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730664u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70134(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730660u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730664u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70135(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 29560u;
  var_i2 = 124807u;
  var_i3 = 124808u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70136(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730676u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70137(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730704u;
  var_i1 = 122577u;
  var_i2 = 74067u;
  var_i3 = 148188u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730708u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70138(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730704u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730708u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70139(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 20450u;
  var_i2 = 124809u;
  var_i3 = 124810u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70140(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730720u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70141(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730748u;
  var_i1 = 122577u;
  var_i2 = 74067u;
  var_i3 = 147411u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730752u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70142(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730748u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730752u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70143(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 19043u;
  var_i2 = 124811u;
  var_i3 = 124812u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70144(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730764u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70145(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730792u;
  var_i1 = 122577u;
  var_i2 = 74067u;
  var_i3 = 147375u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730796u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70146(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730792u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730796u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70147(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 18895u;
  var_i2 = 124813u;
  var_i3 = 124814u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70148(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730808u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70149(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730836u;
  var_i1 = 122577u;
  var_i2 = 146187u;
  var_i3 = 106000u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730840u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70150(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730836u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730840u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70151(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 14952u;
  var_i2 = 124815u;
  var_i3 = 124816u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70152(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730852u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70153(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730880u;
  var_i1 = 122577u;
  var_i2 = 146187u;
  var_i3 = 174186u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730884u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70154(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730880u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730884u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70155(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 30214u;
  var_i2 = 124817u;
  var_i3 = 124818u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70156(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730896u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70157(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730924u;
  var_i1 = 122577u;
  var_i2 = 146187u;
  var_i3 = 163831u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730928u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70158(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730924u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730928u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70159(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 28128u;
  var_i2 = 124819u;
  var_i3 = 124820u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70160(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730940u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70161(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4730968u;
  var_i1 = 122577u;
  var_i2 = 146187u;
  var_i3 = 66783u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4730972u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70162(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4730968u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4730972u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70163(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 6228u;
  var_i2 = 124821u;
  var_i3 = 124822u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70164(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4730984u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70165(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731012u;
  var_i1 = 122577u;
  var_i2 = 168128u;
  var_i3 = 71717u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731016u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70166(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731012u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731016u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70167(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 7094u;
  var_i2 = 124823u;
  var_i3 = 124824u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70168(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731028u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70169(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731056u;
  var_i1 = 122577u;
  var_i2 = 168128u;
  var_i3 = 206463u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731060u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70170(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731056u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731060u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70171(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 30847u;
  var_i2 = 124825u;
  var_i3 = 124826u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70172(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731072u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70173(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731100u;
  var_i1 = 122577u;
  var_i2 = 168128u;
  var_i3 = 149548u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731104u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70174(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731100u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731104u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70175(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 21527u;
  var_i2 = 124827u;
  var_i3 = 124828u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70176(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731116u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70177(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731144u;
  var_i1 = 122577u;
  var_i2 = 168128u;
  var_i3 = 33961u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731148u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70178(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731144u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731148u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70179(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 1567u;
  var_i2 = 124829u;
  var_i3 = 124830u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70180(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731160u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70181(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731188u;
  var_i1 = 122577u;
  var_i2 = 168069u;
  var_i3 = 34233u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731192u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70182(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731188u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731192u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70183(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 1623u;
  var_i2 = 124831u;
  var_i3 = 124832u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70184(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731204u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70185(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731232u;
  var_i1 = 122577u;
  var_i2 = 140236u;
  var_i3 = 147839u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731236u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70186(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731232u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731236u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70187(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 19727u;
  var_i2 = 124833u;
  var_i3 = 124834u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70188(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731248u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70189(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731276u;
  var_i1 = 122577u;
  var_i2 = 168096u;
  var_i3 = 108017u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731280u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70190(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731276u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731280u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70191(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 15328u;
  var_i2 = 124835u;
  var_i3 = 124836u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70192(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731292u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70193(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731320u;
  var_i1 = 122577u;
  var_i2 = 168096u;
  var_i3 = 163727u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731324u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70194(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731320u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731324u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70195(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 28051u;
  var_i2 = 124837u;
  var_i3 = 124838u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70196(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731336u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70197(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731364u;
  var_i1 = 122577u;
  var_i2 = 168096u;
  var_i3 = 34276u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731368u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70198(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731364u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731368u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70199(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 1732u;
  var_i2 = 124839u;
  var_i3 = 124840u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70200(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731380u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70201(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731408u;
  var_i1 = 122577u;
  var_i2 = 36411u;
  var_i3 = 93925u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731412u;
    var_i1 = var_l0;
    var_i2 = 4u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70202(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731408u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731412u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70203(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 11917u;
  var_i2 = 124841u;
  var_i3 = 124842u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70204(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731424u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70205(w2c_ThePixelsAreAlive* instance) {
  u32 var_l0 = 0;
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4731452u;
  var_i1 = 122577u;
  var_i2 = 140236u;
  var_i3 = 36701u;
  var_i1 = w2c_ThePixelsAreAlive_f69599(instance, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  var_l0 = var_i1;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = var_l0;
  if (var_i0) {
    var_i0 = 4731456u;
    var_i1 = var_l0;
    var_i2 = 1u;
    var_i3 = 0u;
    var_i1 = w2c_ThePixelsAreAlive_f72989(instance, var_i1, var_i2, var_i3);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
    w2c_ThePixelsAreAlive_f69616(instance, var_i0, var_i1);
    wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  }
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70206(w2c_ThePixelsAreAlive* instance) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1;
  var_i0 = 4731452u;
  var_i1 = 0u;
  i32_store_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0), var_i1);
  var_i0 = 4731456u;
  w2c_ThePixelsAreAlive_f69620(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70207(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0, var_i1, var_i2, var_i3;
  var_i0 = 4868700u;
  var_i0 = i32_load_default32(wasm_rt_local_memory_base, wasm_rt_local_memory_size, &instance->w2c_memory, (u64)(var_i0));
  var_i1 = 2085u;
  var_i2 = 124843u;
  var_i3 = 124844u;
  w2c_ThePixelsAreAlive_f72899(instance, var_i0, var_i1, var_i2, var_i3);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}


void w2c_ThePixelsAreAlive_f70208(w2c_ThePixelsAreAlive* instance, u32 var_p0) {
  FUNC_PROLOGUE;
  uint8_t* const wasm_rt_local_memory_base = (&instance->w2c_memory)->data;
  uint64_t wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  (void)wasm_rt_local_memory_base;
  (void)wasm_rt_local_memory_size;
  u32 var_i0;
  var_i0 = 4731468u;
  w2c_ThePixelsAreAlive_f510(instance, var_i0);
  wasm_rt_local_memory_size = (&instance->w2c_memory)->size;
  FUNC_EPILOGUE;
}

