/* class: BlockGravel */
#include "gen/game/BlockGravel.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "stubs.h"
// AUTO_COMPAT2_DEFS
#define coprocessor_store(...) ((uintptr_t)0)

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00db7c38(int param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x00db7b48(...);
extern "C" int func_0x00eadb0c(...);
extern "C" int func_0x018414b4(...);
extern "C" int FUN_006424e4(...);
static uintptr_t uRam00db7e50 = 0;
static uintptr_t in_cr0 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00db7ee0(int *param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00d680d8(...);
extern "C" int func_0x00db78ec(...);
extern "C" int func_0x00db7bec(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00db7fcc = 0;
static uintptr_t iRam00db7fd0 = 0;

BlockGravel::BlockGravel()
{
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint32_t *)((char *)this + 0xec) = 0;
  *(uint32_t *)((char *)this + 0xf0) = 0;
  *(uint32_t *)((char *)this + 0xf4) = 0;
  *(uint32_t *)((char *)this + 0xf8) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
}

BlockGravel::~BlockGravel()
{
}

// ---- getClassName @ 0x00db7424
int BlockGravel::getClassName() const
{
  return (int)(uintptr_t)"BlockGravel";
}

// ---- update @ 0x00db7530 ----
void BlockGravel::update(unsigned int)
{
  tickCS();
}

// ---- getTickRandomly @ 00db7430
undefined4 BlockGravel::getTickRandomly()
{
  return 0;
}

// ---- blockTick @ 00db752c
void BlockGravel::blockTick(World* arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- getTickInterval @ 00db7434
undefined4 BlockGravel::getTickInterval()
{
  return 2;
}

void BlockGravel::onBlockAdded(World* a1, WCoord const& a2)
{
  // 原库虚槽 World vt[39] +0x9c -> int getStrongestIndirectPower(WCoord const&).
  int32_t const power = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x9c>())))((void *)a1, &a2);
  if (power > 0)
  {
    checkoutFall(a1, a2);
  }
}


// ---- onBlockDestroyedBy @ 0x00db7540 ----
void BlockGravel::onBlockDestroyedBy(World* arg1, WCoord const& arg2, int arg3, BLOCK_DESTROY_REASON_T arg4, ClientActor* arg5)
{
  return;
  return;
}

void BlockGravel::onActorWalking(World*, WCoord const&, ClientActor*)
{
}

void BlockGravel::onNotify(World* a1, WCoord const& a2, int a3)
{
  // 原库虚槽 World vt[39] +0x9c -> int getStrongestIndirectPower(WCoord const&).
  if (a3 > 0)
  {
    int32_t const power = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)a1 + thVSlot<0x9c>())))((void *)a1, &a2);
    if (power > 0)
    {
      checkoutFall(a1, a2);
    }
  }
}

void BlockGravel::dropBlockAsItem(World* _a0, WCoord const& _a1, int _a2, BLOCK_MINE_TYPE _a3, float _a4)
{
  BlockMaterial::dropBlockAsItem(_a0, _a1, _a2, _a3, _a4);
}

void BlockGravel::tickCS()
{
  BlockMaterial::tickCS();
}

// ---- onStartFalling @ 00db7438
void BlockGravel::onStartFalling(ActorFallingGravel* arg1)
{
  return;
  return;
}

// ---- onFinishFalling @ 00db743c
void BlockGravel::onFinishFalling(World* arg1, WCoord const& arg2, int arg3)
{
  return;
  return;
}

bool BlockGravel::canFallBelow(World*, WCoord const&)
{
  return (bool)0;
}

void BlockGravel::checkoutFall(World* arg0, WCoord const& arg1)
{
  auto_00db7c38((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1));
}

undefined4 BlockGravel::inTheFallingQueue(WCoord const&)
{
  return (undefined4)0;
}

undefined4 BlockGravel::newObject()
{
  return (undefined4)0;
}

void BlockGravel::tryToFall(World* arg0, WCoord const& arg1)
{
  auto_00db7ee0((int *)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

static_assert(sizeof(BlockGravel_layout32) == 332, "sizeof mismatch for BlockGravel");
static_assert(offsetof(BlockGravel_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f00e8_ptr) == 232, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockGravel_layout32, _pad_0118) == 280, "offset mismatch");


static void auto_00db7ee0(int *param_1, int *param_2, int *param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar3 = *(int *)(iRam00db7fcc + 0xdb7eec);
  iStack_20 = param_3[1] + *(int *)(iVar3 + 0x34);
  iStack_1c = param_3[2] + *(int *)(iVar3 + 0x38);
  iStack_24 = *(int *)(iVar3 + 0x30) + *param_3;
  iVar3 = func_0x00db7bec(param_1,param_2,&iStack_24);
  if ((iVar3 != 0) && (iStack_20 = param_3[1], -1 < iStack_20)) {
    iStack_30 = *param_3 + -0x20;
    iStack_2c = iStack_20 + -0x20;
    iStack_24 = *param_3 + 0x20;
    iStack_20 = iStack_20 + 0x20;
    iStack_28 = param_3[2] + -0x20;
    iStack_1c = param_3[2] + 0x20;
    iVar3 = (**(code **)(*param_2 + 0x24))(param_2,&iStack_30,&iStack_24);
    if ((iVar3 != 0) && (iVar3 = (**(code **)(*param_2 + 0x10))(param_2), iVar3 != 0)) {
      uVar1 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
      uVar2 = func_0x01843798(0x1c8);
      func_0x00db78ec(uVar2,param_2,param_3,param_1[2],uVar1);
      if (*(code **)(*param_1 + 0x14c) != *(code **)(iRam00db7fd0 + 0xdb7fa2)) {
        (**(code **)(*param_1 + 0x14c))(param_1,uVar2);
      }
      uVar1 = (**(code **)(*param_2 + 0xa8))(param_2);
      func_0x00d680d8(uVar1,uVar2);
    }
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_00db7c38(int param_1, undefined4 param_2, undefined4 *param_3){
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_cr0;
  int *piStack_4c;
  int *piStack_48;
  
  iVar1 = func_0x00db7bec(param_1,param_2);
  if (((iVar1 != 0) && (-1 < (intptr_t)param_3[1])) &&
     (iVar1 = func_0x00db7b48(param_1,param_3), iVar1 == 0)) {
    puVar7 = *(undefined4 **)(param_1 + 0xf8);
    if (((*(int *)(param_1 + 0x104) - *(int *)(param_1 + 0xf4) >> 2) + -1) * 0x20 +
        ((intptr_t)puVar7 - *(int *)(param_1 + 0xfc) >> 4) +
        (*(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0xe8) >> 4) == 0) {
      uVar4 = func_0x00eadb0c();
      *(undefined4 *)(param_1 + 0x114) = uVar4;
      puVar7 = *(undefined4 **)(param_1 + 0xf8);
    }
    uVar4 = *param_3;
    uVar5 = param_3[1];
    uVar9 = param_3[2];
    if (puVar7 == (undefined4 *)(*(int *)(param_1 + 0x100) + -0x10)) {
      piStack_4c = *(int **)(param_1 + 0x104);
      uVar6 = *(uint *)(param_1 + 0xe4);
      if (uVar6 - ((intptr_t)piStack_4c - *(int *)(param_1 + 0xe0) >> 2) < 2) {
        piVar3 = *(int **)(param_1 + 0xf4);
        iVar8 = (intptr_t)piStack_4c - (intptr_t)piVar3 >> 2;
        iVar1 = iVar8 + 1;
        iVar8 = iVar8 + 2;
        if ((uintptr_t)(iVar8 * 2) < uVar6) {
          piStack_48 = (int *)(*(int *)(param_1 + 0xe0) + (uVar6 - iVar8 >> 1) * 4);
          iVar8 = (intptr_t)piStack_4c + (4 - (intptr_t)piVar3);
          iVar2 = iVar8 >> 2;
          if (piStack_48 < piVar3) {
            if (iVar2 != 0) {
              FUN_006424e4(piStack_48);
            }
          }
          else if (iVar2 != 0) {
            FUN_006424e4((iVar1 * 4 - iVar8) + (intptr_t)piStack_48);
          }
        }
        else {
          if (uVar6 == 0) {
            piStack_4c = (int *)0x3;
          }
          else {
            piStack_4c = (int *)(uVar6 * 2 + 2);
            if (uRam00db7e50 < (uintptr_t)piStack_4c) {
              func_0x018700cc();
              coprocessor_store(0,in_cr0,param_1 + 0xe0);
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
          }
          iVar2 = func_0x01843798((intptr_t)piStack_4c << 2);
          piStack_48 = (int *)(((uintptr_t)((intptr_t)piStack_4c - iVar8) >> 1) * 4 + iVar2);
          if ((*(int *)(param_1 + 0x104) + 4) - *(int *)(param_1 + 0xf4) >> 2 != 0) {
            FUN_006424e4(piStack_48);
          }
          func_0x018414b4(*(undefined4 *)(param_1 + 0xe0));
          *(int *)(param_1 + 0xe0) = iVar2;
          *(int **)(param_1 + 0xe4) = piStack_4c;
        }
        *(int **)(param_1 + 0xf4) = piStack_48;
        iVar8 = *piStack_48;
        *(int *)(param_1 + 0xec) = iVar8;
        *(int *)(param_1 + 0xf0) = iVar8 + 0x200;
        piStack_4c = piStack_48 + iVar1 + uRam00db7e50;
        *(int **)(param_1 + 0x104) = piStack_4c;
        iVar1 = *piStack_4c;
        *(int *)(param_1 + 0xfc) = iVar1;
        *(int *)(param_1 + 0x100) = iVar1 + 0x200;
      }
      iVar1 = func_0x01843798(0x200);
      piStack_4c[1] = iVar1;
      puVar7 = *(undefined4 **)(param_1 + 0xf8);
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = uVar4;
        puVar7[1] = uVar5;
        puVar7[2] = uVar9;
        puVar7[3] = param_2;
      }
      iVar1 = *(int *)(param_1 + 0x104);
      *(int *)(param_1 + 0x104) = iVar1 + 4;
      iVar1 = *(int *)(iVar1 + 4);
      *(int *)(param_1 + 0xfc) = iVar1;
      *(int *)(param_1 + 0x100) = iVar1 + 0x200;
      *(int *)(param_1 + 0xf8) = iVar1;
    }
    else {
      iVar1 = 0;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = uVar4;
        puVar7[1] = uVar5;
        puVar7[2] = uVar9;
        puVar7[3] = param_2;
        iVar1 = *(int *)(param_1 + 0xf8);
      }
      *(int *)(param_1 + 0xf8) = iVar1 + 0x10;
    }
  }
  return;
}



