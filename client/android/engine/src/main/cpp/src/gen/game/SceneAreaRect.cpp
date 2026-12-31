/* class: SceneAreaRect */
#include "gen/game/SceneAreaRect.h"
#include "gen/th_abi.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e485e0(int param_1 = 0);
extern "C" int func_0x00e484b8(...);
extern "C" int func_0x018414b4(...);

SceneAreaRect::SceneAreaRect()
{
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
}

SceneAreaRect::SceneAreaRect(World*, unsigned int, WCoord const&, WCoord const&)
{
}

// ---- ~SceneAreaRect @ 00e4843c ----
SceneAreaRect::~SceneAreaRect()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  SceneArea::~SceneArea();
  return;
}

// ---- CheckPositionInArea @ 0x00e47ac0 ----
uint SceneAreaRect::CheckPositionInArea(int x, int y, int z) const
{
  uint result = 0;
  if ((*thAt<0x70, int32_t>(this) <= x) && (x <= *thAt<0x7c, int32_t>(this)) &&
      (*thAt<0x74, int32_t>(this) <= y) && (y <= *thAt<0x80, int32_t>(this)) &&
      (*thAt<0x78, int32_t>(this) <= z))
  {
    int32_t limit = (int32_t)*thAt<0x84, uint32_t>(this);
    result = (uint)(((uint32_t)(limit >> 31) - (uint32_t)(z >> 31) +
                     (uint32_t)((uint32_t)z <= (uint32_t)limit)) & 0xffu);
  }
  return result;
}

// ---- SetPositionOffset @ 00e47af8
void SceneAreaRect::SetPositionOffset(int arg1, int arg2, int arg3)
{
  f0070_u32 = (((int32_t)f0070_u32) + arg1);
  f0074_u32 = (((int32_t)f0074_u32) + arg2);
  f0078_u32 = (((int32_t)f0078_u32) + arg3);
  f007c_u32 = (arg1 + ((int32_t)f007c_u32));
  f0080_u32 = (arg2 + ((int32_t)f0080_u32));
  f0084_u32 = (arg3 + ((int32_t)f0084_u32));
  return;
}

// ---- ExpandRange @ 00e47b2c
void SceneAreaRect::ExpandRange(int arg1, int arg2, int arg3)
{
  f0070_u32 = (((int32_t)f0070_u32) - ((int32_t)arg1 / (int32_t)2));
  f0074_u32 = (((int32_t)f0074_u32) - ((int32_t)arg2 / (int32_t)2));
  f0078_u32 = (((int32_t)f0078_u32) - ((int32_t)arg3 / (int32_t)2));
  f007c_u32 = (((int32_t)arg1 / (int32_t)2) + ((int32_t)f007c_u32));
  f0080_u32 = (((int32_t)arg2 / (int32_t)2) + ((int32_t)f0080_u32));
  f0084_u32 = (((int32_t)arg3 / (int32_t)2) + ((int32_t)f0084_u32));
  return;
}

void SceneAreaRect::updateActor()
{
  auto_00e485e0((int)((uintptr_t)this));
}

// ---- Resize @ 0x00e48370
void SceneAreaRect::Resize(WCoord const& a1, WCoord const& a2)
{
  if ((int)(*(uint32_t *)(uintptr_t)&a1) > (int)(*(uint32_t *)(uintptr_t)&a2)) {
  }
  *thAt<0x70, uint32_t>(this) = *(uint32_t *)(uintptr_t)&a2;
  if ((int)(*(uint32_t *)((uintptr_t)&a1 + 0x4)) > (int)(*(uint32_t *)((uintptr_t)&a2 + 0x4))) {
  }
  *thAt<0x74, uint32_t>(this) = *(uint32_t *)((uintptr_t)&a2 + 0x4);
  if ((int)(*(uint32_t *)((uintptr_t)&a1 + 0x8)) > (int)(*(uint32_t *)((uintptr_t)&a2 + 0x8))) {
  }
  *thAt<0x78, uint32_t>(this) = *(uint32_t *)((uintptr_t)&a2 + 0x8);
  if ((int)(*(uint32_t *)(uintptr_t)&a1) < (int)(*(uint32_t *)(uintptr_t)&a2)) {
  }
  *thAt<0x7C, uint32_t>(this) = *(uint32_t *)(uintptr_t)&a2;
  if ((int)(*(uint32_t *)((uintptr_t)&a1 + 0x4)) < (int)(*(uint32_t *)((uintptr_t)&a2 + 0x4))) {
  }
  *thAt<0x80, uint32_t>(this) = *(uint32_t *)((uintptr_t)&a2 + 0x4);
  if ((int)(*(uint32_t *)((uintptr_t)&a1 + 0x8)) < (int)(*(uint32_t *)((uintptr_t)&a2 + 0x8))) {
  }
  *thAt<0x84, uint32_t>(this) = *(uint32_t *)((uintptr_t)&a2 + 0x8);
  return;
}

static_assert(sizeof(SceneAreaRect_layout32) == 136, "sizeof mismatch for SceneAreaRect");
static_assert(offsetof(SceneAreaRect_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SceneAreaRect_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(SceneAreaRect_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(SceneAreaRect_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(SceneAreaRect_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(SceneAreaRect_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(SceneAreaRect_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(SceneAreaRect_layout32, f0084_u32) == 132, "offset mismatch");


static void auto_00e485e0(int param_1){
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_28 = *(int *)(param_1 + 0x70) * 100;
  iStack_24 = *(int *)(param_1 + 0x74) * 100;
  iStack_20 = *(int *)(param_1 + 0x78) * 100;
  iStack_18 = ((*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x74)) + 1) * 100;
  iStack_14 = ((*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x78)) + 1) * 100;
  iStack_1c = ((*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x70)) + 1) * 100;
  puStack_30 = (undefined4 *)0x0;
  uStack_2c = 0;
  puStack_34 = (undefined4 *)0x0;
  (**(code **)(**(int **)(param_1 + 4) + 0x7c))
            (*(int **)(param_1 + 4),&puStack_34,&iStack_28,0xffffffff,0);
  puVar1 = puStack_30;
  puVar2 = puStack_34;
  if (puStack_34 != puStack_30) {
    do {
      func_0x00e484b8(param_1,*puVar2);
      puVar2 = puVar2 + 1;
    } while (puStack_30 != puVar2);
    puVar1 = puStack_34;
  }
  if (puVar1 != (undefined4 *)0x0) {
    func_0x018414b4();
  }
  return;
}



