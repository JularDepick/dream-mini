/* class: BlockCollider */
#include "gen/game/BlockCollider.h"
#include "game/World.h"
#include "gen/th_abi.h"

#include "stubs.h"
// AUTO_COMPAT2_DEFS
static uintptr_t DataAbort = 0;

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
static uint auto_00d9e59c(int param_1 = 0, undefined2 *param_2 = 0, int *param_3 = 0, int *param_4 = 0, int *param_5 = 0);
extern "C" int func_0x006d4430(...);
extern "C" int func_0x00d23b80(...);
extern "C" int func_0x00d9e36c(...);
extern "C" int func_0x00dd38e4(...);
extern "C" int func_0x00dd3a0c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam00d9e8ac = 0;
static uintptr_t iRam00d9e8b0 = 0;
static uintptr_t iRam00d9e8b4 = 0;
static uintptr_t iRam00d9e8b8 = 0;
static uintptr_t iRam00d9e8bc = 0;
static uintptr_t iRam00d9e8c0 = 0;
static uintptr_t iRam00d9e8c4 = 0;
static uintptr_t iRam00d9e8c8 = 0;
static uintptr_t iRam00d9e8cc = 0;
static uintptr_t iRam00d9e8d0 = 0;
static uintptr_t iRam00d9e8d4 = 0;
static uintptr_t iRam00d9e8d8 = 0;
static uintptr_t iRam00d9e8e0 = 0;
static uintptr_t iRam00d9e8e4 = 0;
static uintptr_t iRam00d9e8e8 = 0;
static uintptr_t iRam00d9eb44 = 0;
static uintptr_t iRam00d9eb48 = 0;
static uintptr_t iRam00d9eb4c = 0;
static uintptr_t iRam00d9eb50 = 0;
static uintptr_t uRam00d9e8dc = 0;
static uintptr_t uRam00d9eb54 = 0;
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
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static undefined4 auto_00d9e36c(int param_1 = 0, int param_2 = 0, int *param_3 = 0, int *param_4 = 0, int param_5 = 0, undefined4 param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x00dd397c(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01884338(...);
static uintptr_t iRam00d9e58c = 0;
static uintptr_t iRam00d9e590 = 0;
static uintptr_t iRam00d9e594 = 0;
static uintptr_t iRam00d9e598 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00d9efc8(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, undefined4 param_4 = 0, int param_5 = 0);
extern "C" int func_0x009a37dc(...);
extern "C" int func_0x009a3f54(...);
extern "C" int func_0x00d9ede8(...);
static uintptr_t iRam00d9f220 = 0;
static uintptr_t iRam00d9f224 = 0;
static uintptr_t iRam00d9f228 = 0;
static uintptr_t iRam00d9f22c = 0;
static uintptr_t iRam00d9f230 = 0;

BlockCollider::BlockCollider()
{
  *(uint8_t *)((char *)this + 0xe1) = 0;
}

// ---- ~BlockCollider @ 0x00d9d9a8 ----
BlockCollider::~BlockCollider()
{
  // 原库把 vptr 写成 vtab+8; 宿主编译器在析构入口自行布置 vptr, 此处按语义保留槽值.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

void BlockCollider::init(int arg0)
{
  BasicBlockMaterial::init(arg0);
}

// ---- getClassName @ 0x00d9d888
int BlockCollider::getClassName() const
{
  return (int)(uintptr_t)"BlockCollider";
}

// ---- isSolid @ 00d9d898
undefined4 BlockCollider::isSolid()
{
  return 0;
}

// ---- isLiquid @ 00d9d89c
undefined4 BlockCollider::isLiquid()
{
  return 0;
}

// ---- isOpaqueCube @ 00d9d8a0
undefined4 BlockCollider::isOpaqueCube()
{
  return 0;
}

// ---- canBlocksMovement @ 00d9d8a4
uint BlockCollider::canBlocksMovement(World* arg1, WCoord const& arg2)
{
  return 0;
}

// ---- getTickRandomly @ 00d9d8a8
undefined4 BlockCollider::getTickRandomly()
{
  return 0;
}

void BlockCollider::blockTick(World*, WCoord const&)
{
}

// ---- hasActorCollidedWithBlockLogic @ 00d9d894
undefined4 BlockCollider::hasActorCollidedWithBlockLogic()
{
  return 1;
}

undefined4 BlockCollider::onActorCollidedWithBlock(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}

void BlockCollider::onNotify(World*, WCoord const&, int)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::onNotify(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), 0);
}

undefined4 BlockCollider::outputStrongEnergy(World*, WCoord const&, DirectionType)
{
  return (undefined4)0;
}

undefined4 BlockCollider::outputStrongEnergy(World*, WCoord const&, WCoord const&)
{
  return (undefined4)0;
}
undefined4 BlockCollider::outputWeakEnergy(World* world, WCoord const& pos, DirectionType dir)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&); 多余实参为 arginfo 缺失假象, 按头签名二实参写.
  int32_t const data = ((int32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  (void)data;
  return (undefined4)0;
}



// ---- coverNeighbor @ 0x00d9d960 ----
undefined4 BlockCollider::coverNeighbor(int arg1, SolidBlockMaterial* arg2, int arg3, DirectionType arg4)
{
  return ((int32_t)f0008_u32) == *(int *)(arg2 + 8);
}

void BlockCollider::hasActorCollided(World* _a0, WCoord const& _a1, bool _a2)
{
  BlockMaterial::hasActorCollided(_a0, _a1, _a2);
}

// ---- getDrawType @ 00d9d8ac
undefined4 BlockCollider::getDrawType()
{
  return 3;
}

bool BlockCollider::calculatePower(World*, WCoord const&, int)
{
  return (bool)0;
}

undefined4 BlockCollider::calculatePowerByActor(World*, WCoord const&, ClientActor*)
{
  return (undefined4)0;
}

undefined4 BlockCollider::canTriggerByCollided(int arg0, ClientActor* arg1, World* arg2, WCoord const& arg3)
{
  auto_00d9e59c((int)((uintptr_t)this), (undefined2 *)((uintptr_t)(arg0)), (int *)((uintptr_t)arg1), (int *)((uintptr_t)arg2), (int *)((uintptr_t)&arg3));
}

undefined4 BlockCollider::doCheckNeighbor(ClientActor* arg0, World* arg1, WCoord const& arg2, _cg_tmpl_Ogre_HashTable_WCoord_WorldContainer_WCoordHashCoder& arg3, int arg4, bool& arg5)
{
  auto_00d9e36c((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int *)((uintptr_t)arg1), (int *)((uintptr_t)&arg2), (int)((uintptr_t)&arg3), (undefined4)((uintptr_t)(arg4)), (undefined4)((uintptr_t)&arg5));
}

// ---- newObject @ 006c4bdc
int * BlockCollider::newObject()
{
  // 原库 operator new(0xec) -> BasicBlockMaterial 构造 -> 写回虚表 +8, 由 new 表达式一并完成.
  return (int *)new BlockCollider();
}

undefined4 BlockCollider::onNotifyByActor(World* arg0, WCoord const& arg1, int arg2, ClientActor* arg3)
{
  auto_00d9efc8((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1), (undefined4)((uintptr_t)(arg2)), (int)((uintptr_t)arg3));
}

static_assert(sizeof(BlockCollider_layout32) == 264, "sizeof mismatch for BlockCollider");
static_assert(offsetof(BlockCollider_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockCollider_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockCollider_layout32, f0038_u8) == 56, "offset mismatch");
static_assert(offsetof(BlockCollider_layout32, f00e1_u8) == 225, "offset mismatch");
static_assert(offsetof(BlockCollider_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockCollider_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(BlockCollider_layout32, _pad_0039) == 57, "offset mismatch");
static_assert(offsetof(BlockCollider_layout32, _pad_00bc) == 188, "offset mismatch");
static_assert(offsetof(BlockCollider_layout32, _pad_00e2) == 226, "offset mismatch");


static void auto_00d9efc8(int param_1, int *param_2, int *param_3, undefined4 param_4, int param_5){
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar6 = iRam00d9f220 + 0xd9efd0;
  iVar7 = *(int *)(**(int **)(iVar6 + iRam00d9f224) + 0x18);
  if ((iVar7 != 0) && (iVar3 = (**(code **)(*param_2 + 0xa0))(param_2), iVar3 != 0)) {
    uVar4 = *(undefined4 *)(param_5 + 0xe4);
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(param_5 + 0xe0);
    *(undefined4 *)(iVar7 + 0x1c) = uVar4;
  }
  iVar3 = (**(code **)(*param_2 + 0x3c))(param_2,param_3);
  iVar5 = *(int *)(param_1 + 8);
  if (iVar3 == iVar5) {
    iVar3 = func_0x00d9ede8(param_1,param_2,param_3,param_5);
    if (iVar3 == 0) goto code_r0x00d9f0a2;
    iVar5 = *(int *)(param_1 + 8);
  }
  (**(code **)(*param_2 + 0x54))(param_2,param_3,iVar5);
  piVar8 = *(int **)(iVar6 + iRam00d9f228);
  piVar9 = piVar8 + 0x12;
  do {
    while( true ) {
      iStack_30 = param_3[1] + piVar8[1];
      iStack_2c = param_3[2] + piVar8[2];
      iStack_34 = *param_3 + *piVar8;
      iVar3 = (**(code **)(*param_2 + 0x3c))(param_2,&iStack_34);
      if (iVar3 != 0) break;
      piVar8 = piVar8 + 3;
      if (piVar8 == piVar9) goto code_r0x00d9f0a2;
    }
    piVar1 = piVar8 + 1;
    iStack_34 = *piVar8;
    piVar2 = piVar8 + 2;
    piVar8 = piVar8 + 3;
    iStack_30 = param_3[1] + *piVar1;
    iStack_2c = param_3[2] + *piVar2;
    iStack_34 = *param_3 + iStack_34;
    (**(code **)(*param_2 + 0x54))(param_2,&iStack_34,*(undefined4 *)(param_1 + 8));
  } while (piVar8 != piVar9);
code_r0x00d9f0a2:
  if ((iVar7 != 0) && (iVar3 = (**(code **)(*param_2 + 0xa0))(param_2), iVar3 != 0)) {
    *(undefined4 *)(iVar7 + 0x18) = 0;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
  }
  *(undefined1 *)(param_1 + 0xe1) = 0;
  iVar7 = (**(code **)(*param_2 + 0x3c))(param_2,param_3);
  if ((iVar7 == *(int *)(param_1 + 8)) &&
     (iVar7 = func_0x00d9ede8(param_1,param_2,param_3,0), iVar7 != 0)) {
    (**(code **)(*param_2 + 0x54))(param_2,param_3,*(undefined4 *)(param_1 + 8));
    piVar8 = *(int **)(iVar6 + iRam00d9f228);
    piVar9 = piVar8 + 0x12;
    do {
      piVar1 = piVar8 + 1;
      iStack_34 = *piVar8;
      piVar2 = piVar8 + 2;
      piVar8 = piVar8 + 3;
      iStack_30 = param_3[1] + *piVar1;
      iStack_2c = param_3[2] + *piVar2;
      iStack_34 = *param_3 + iStack_34;
      (**(code **)(*param_2 + 0x54))(param_2,&iStack_34,*(undefined4 *)(param_1 + 8));
    } while (piVar8 != piVar9);
    iStack_38 = param_3[2] * 100 + 0x32;
    iStack_3c = param_3[1] * 100 + 0x32;
    iStack_40 = *param_3 * 100 + 0x32;
    uVar4 = (**(code **)(*param_2 + 0x20))(param_2);
    func_0x009a37dc(uVar4,iRam00d9f22c + 0xd9f1d2,&iStack_40,200,0,0,1,0x50,0,0xffffffff,0);
    uVar4 = (**(code **)(*param_2 + 0x20))(param_2);
    iStack_30 = param_3[1] * 100 + 0x32;
    iStack_2c = param_3[2] * 100 + 0x32;
    iStack_34 = *param_3 * 100 + 0x32;
    func_0x009a3f54(uVar4,&iStack_34,iRam00d9f230 + 0xd9f21a,0x3f800000,0x3f800000,6,0xffffffff);
  }
  return;
}





static undefined4 auto_00d9e36c(int param_1, int param_2, int *param_3, int *param_4, int param_5, undefined4 param_6, undefined4 param_7){
  int iVar1;
  int *piVar2;
  int *piVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar7 = *(int **)(iRam00d9e58c + 0xd9e386);
  piVar10 = piVar7 + 0x12;
  do {
    iStack_30 = param_4[1] + piVar7[1];
    iStack_2c = param_4[2] + piVar7[2];
    iStack_34 = *param_4 + *piVar7;
    iVar1 = (**(code **)(**(int **)(param_2 + 0x90) + 0x3c))(*(int **)(param_2 + 0x90),&iStack_34);
    if (iVar1 == *(int *)(param_1 + 8)) {
      iVar1 = (**(code **)(*param_3 + 0xa4))(param_3);
      if (iVar1 == 0) {
        return 0;
      }
      piVar2 = (int *)(**(code **)(*param_3 + 0xa4))(param_3);
      iStack_30 = param_4[1] + piVar7[1];
      iStack_2c = param_4[2] + piVar7[2];
      iStack_34 = *param_4 + *piVar7;
      iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,&iStack_34);
      if ((iVar1 != 0) &&
         (iVar1 = func_0x018414c4(iVar1,*(undefined4 *)(iRam00d9e590 + 0xd9e43c),
                                  *(undefined4 *)(iRam00d9e594 + 0xd9e43e),0), iVar1 != 0)) {
        iVar5 = *(int *)(iVar1 + 0x30);
        iVar4 = *(int *)(iVar1 + 0x2c);
        iVar8 = *(int *)(iVar1 + 0x28);
        func_0x01884338(iRam00d9e598 + iVar4 + (iVar8 * 0x1f + iVar5) * 0x1f,
                        *(undefined4 *)(param_5 + 8));
        for (piVar2 = *(int **)(extraout_r1 * 4 + *(int *)(param_5 + 4)); piVar2 != (int *)0x0;
            piVar2 = (int *)piVar2[5]) {
          while ((iVar8 != *piVar2 || (iVar4 != piVar2[1]))) {
            piVar2 = (int *)piVar2[5];
            if (piVar2 == (int *)0x0) goto code_r0x00d9e4a2;
          }
          if (iVar5 == piVar2[2]) goto code_r0x00d9e3ce;
        }
code_r0x00d9e4a2:
        iVar4 = func_0x00dd397c(iVar1,param_6,param_7);
        if (iVar4 != 0) {
          return 1;
        }
        iVar4 = *(int *)(iVar1 + 0x28);
        iVar5 = *(int *)(iVar1 + 0x2c);
        iVar8 = *(int *)(iVar1 + 0x30);
        iVar6 = iRam00d9e598 + iVar5 + (iVar4 * 0x1f + iVar8) * 0x1f;
        func_0x01884338(iVar6,*(undefined4 *)(param_5 + 8));
        piVar9 = (int *)(*(int *)(param_5 + 4) + extraout_r1_00 * 4);
        piVar2 = (int *)*piVar9;
        if (piVar2 == (int *)0x0) {
          piVar3 = (int *)func_0x01843798(0x18);
          piVar3[5] = 0;
          *piVar3 = iVar4;
          piVar3[1] = iVar5;
          piVar3[2] = iVar8;
          *piVar9 = (intptr_t)piVar3;
        }
        else {
          while( true ) {
            if (((iVar4 == *piVar2) && (iVar5 == piVar2[1])) && (iVar8 == piVar2[2])) {
              piVar3 = piVar2;
              goto code_r0x00d9e53e;
            }
            if ((int *)piVar2[5] == (int *)0x0) break;
            piVar2 = (int *)piVar2[5];
          }
          piVar3 = (int *)func_0x01843798(0x18);
          *piVar3 = iVar4;
          piVar3[1] = iVar5;
          piVar3[2] = iVar8;
          piVar3[5] = 0;
          piVar2[5] = (intptr_t)piVar3;
        }
code_r0x00d9e53e:
        *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + 1;
        piVar3[3] = iVar6;
        piVar3[4] = iVar1;
        iVar1 = auto_00d9e36c((int)(uintptr_t)(param_1), (int)(uintptr_t)(param_2), (int *)(uintptr_t)(param_3), (int *)(uintptr_t)(iVar1 + 0x28), (int)(uintptr_t)(param_5), (undefined4)(uintptr_t)(param_6), (undefined4)(uintptr_t)(param_7));
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
code_r0x00d9e3ce:
    piVar7 = piVar7 + 3;
    if (piVar7 == piVar10) {
      return 0;
    }
  } while( true );
}





/* WARNING: Control flow encountered bad instruction data */

static uint auto_00d9e59c(int param_1, undefined2 *param_2, int *param_3, int *param_4, int *param_5){
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  uint uVar10;
  int iStack_80;
  int iStack_7c;
  undefined1 uStack_69;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [4];
  int iStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = iRam00d9e8ac + 0xd9e5b0;
  if (param_3 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) == iRam00d9e8b0) {
    uStack_69 = 0;
    uStack_4c = 0x10;
    uStack_48 = 0;
    iStack_50 = func_0x01843874(0x40);
    func_0x0064240c(iStack_50,0,uStack_4c << 2);
    iVar1 = (**(code **)(*param_4 + 0xa4))(param_4);
    if (iVar1 == 0) {
code_r0x00d9ea02:
      uVar3 = 0;
    }
    else {
      piVar5 = (int *)(**(code **)(*param_4 + 0xa4))(param_4);
      iVar1 = (**(code **)(*piVar5 + 0x14))(piVar5,param_5);
      if (iVar1 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)func_0x018414c4(iVar1,*(undefined4 *)(iVar7 + iRam00d9e8bc),
                                        *(undefined4 *)(iVar7 + iRam00d9e8c0),0);
      }
      iVar1 = param_3[0x2a];
      if (iVar1 == 0) {
        iStack_7c = 0;
        iStack_80 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar7 + iRam00d9e8c4);
        iStack_7c = func_0x018414c4(iVar1,uVar6,*(undefined4 *)(iVar7 + iRam00d9e8c8),0);
        iStack_80 = func_0x018414c4(iVar1,uVar6,*(undefined4 *)(iVar7 + iRam00d9e8cc),0);
      }
      uVar3 = (**(code **)(*param_4 + 0xc))(param_4);
      if (uVar3 != 0) {
        iVar1 = func_0x018414c4(param_4,*(undefined4 *)(iVar7 + iRam00d9e8d0),
                                *(undefined4 *)(iVar7 + iRam00d9e8d4),0);
        if (iVar1 != 0) {
          iVar4 = *(int *)(iVar1 + iRam00d9e8d8);
          iStack_40 = param_5[1] * 1000;
          iStack_3c = (param_5[2] * 100 + 0x32) * 10;
          iStack_44 = (*param_5 * 100 + 0x32) * 10;
          uStack_38 = 0;
          uStack_30 = 0;
          uStack_64 = 0;
          uStack_34 = 0x3f800000;
          uStack_60 = 0xffffffff;
          uStack_5c = 0xffffffff;
          uStack_58 = 0xffffffff;
          uStack_2c = uRam00d9e8dc;
          iStack_68 = 0;
          iVar1 = func_0x00d23b80(iVar4,&iStack_44,&uStack_64,&iStack_68,&uStack_60,&uStack_5c,
                                  &uStack_58,1);
          if (iVar1 == 0) {
            if ((param_3[0x2a] != 0) &&
               (iVar7 = func_0x018414c4(param_3[0x2a],*(undefined4 *)(iVar7 + iRam00d9e8c4),
                                        *(undefined4 *)(iVar7 + iRam00d9e8c8),0), iVar7 != 0)) {
              iVar7 = *(int *)(iVar7 + 0xf4);
              goto joined_r0x00d9e7a4;
            }
          }
          else {
            iVar1 = *(int *)(iVar4 + iRam00d9eb44);
            iVar7 = *(int *)(iVar4 + iRam00d9eb48);
            uVar10 = iVar7 - iVar1 >> 6;
            piVar5 = (int *)0x0;
            if (uVar10 != 0) {
              if (uRam00d9eb54 < uVar10) goto code_r0x00d9eb40;
              piVar5 = (int *)func_0x01843798();
              iVar1 = *(int *)(iVar4 + iRam00d9eb44);
              iVar7 = *(int *)(iVar4 + iRam00d9eb48);
            }
            piVar2 = (int *)func_0x006d4430(iVar1,iVar7,piVar5);
            iVar7 = piVar5[1];
            iVar1 = *piVar5;
            if (piVar5 != piVar2) {
              piVar8 = piVar5;
              do {
                if (piVar8[3] != 0) {
                  func_0x018414b4();
                }
                if (*piVar8 != 0) {
                  func_0x018414b4();
                }
                piVar8 = piVar8 + 0x10;
              } while (piVar2 != piVar8);
            }
            func_0x018414b4(piVar5);
            if ((iVar7 - iVar1 >> 3) * -0x33333333 == 0) {
              iVar7 = 100;
            }
            else {
              iVar1 = *(int *)(iVar4 + iRam00d9eb44);
              iVar7 = *(int *)(iVar4 + iRam00d9eb48);
              uVar10 = iVar7 - iVar1 >> 6;
              piVar5 = (int *)0x0;
              if (uVar10 != 0) {
                if (uRam00d9eb54 < uVar10) {
                  func_0x018700cc();
code_r0x00d9eb40:
                  func_0x018700cc();
                  *param_2 = (short)uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                piVar5 = (int *)func_0x01843798();
                iVar1 = *(int *)(iVar4 + iRam00d9eb44);
                iVar7 = *(int *)(iVar4 + iRam00d9eb48);
              }
              piVar2 = (int *)func_0x006d4430(iVar1,iVar7,piVar5);
              iVar7 = func_0x0188556c(*(undefined4 *)(*piVar5 + 0x24));
              if (piVar5 != piVar2) {
                piVar8 = piVar5;
                do {
                  if (piVar8[3] != 0) {
                    func_0x018414b4();
                  }
                  if (*piVar8 != 0) {
                    func_0x018414b4();
                  }
                  piVar8 = piVar8 + 0x10;
                } while (piVar2 != piVar8);
              }
              func_0x018414b4(piVar5);
            }
            iVar1 = iStack_68;
            if (((uintptr_t)(iRam00d9eb4c + iStack_68) < 3) || (iRam00d9eb50 + iStack_68 == 0)) {
              uVar6 = func_0x01885094(iVar7 + 0x3c);
              iVar4 = func_0x01885520(uVar6,uStack_64);
              if (iVar4 != 0) goto code_r0x00d9e7a8;
            }
            if (0 < iVar1) {
              uVar6 = func_0x01885094(iVar7 + -0x14);
              iVar7 = func_0x01885520(uVar6,uStack_64);
joined_r0x00d9e7a4:
              if (iVar7 != 0) goto code_r0x00d9e7a8;
            }
          }
        }
        if (uStack_4c != 0) {
          uVar3 = 0;
          do {
            piVar5 = (int *)(iStack_50 + uVar3 * 4);
            iVar7 = *piVar5;
            if (iVar7 != 0) {
              do {
                iVar7 = *(int *)(iVar7 + 0x14);
                func_0x018414b4();
              } while (iVar7 != 0);
              piVar5 = (int *)(iStack_50 + uVar3 * 4);
            }
            *piVar5 = 0;
            uVar3 = uVar3 + 1;
          } while (uVar3 < uStack_4c);
        }
        uStack_48 = 0;
        if (iStack_50 != 0) {
          func_0x018414bc();
        }
        goto code_r0x00d9e5c6;
      }
      uVar6 = *(undefined4 *)(iVar7 + iRam00d9e8e0);
      iVar1 = func_0x018414c4(param_3,uVar6,*(undefined4 *)(iVar7 + iRam00d9e8e4),0);
      iVar7 = func_0x018414c4(param_3,uVar6,*(undefined4 *)(iVar7 + iRam00d9e8e8),0);
      if ((((iStack_7c == 0) || (*(char *)(iStack_7c + 0x16c) == '\0')) && (iVar7 == 0)) &&
         (((iStack_80 == 0 || (*(char *)(iStack_80 + 0x158) == '\0')) && (iVar1 == 0))))
      goto code_r0x00d9ea02;
      if (piVar5 != (int *)0x0) {
        iVar7 = func_0x00dd3a0c(piVar5);
        if (iVar7 != 0) {
          uVar6 = (**(code **)(*param_3 + 0x1b0))(param_3);
          iVar7 = func_0x00dd38e4(piVar5,uVar6);
          if (iVar7 != 0) {
            uVar3 = 1;
            goto code_r0x00d9e7a8;
          }
        }
        iVar7 = func_0x00dd3a0c(piVar5);
        if (iVar7 == 0) {
          pcVar9 = *(code **)(*piVar5 + 0x90);
          uVar6 = (**(code **)(*param_3 + 0x1b0))(param_3);
          iVar7 = (*pcVar9)(piVar5,uVar6);
          if (iVar7 != 0) {
            uVar3 = 1;
            goto code_r0x00d9e7a8;
          }
        }
        uVar6 = (**(code **)(*param_3 + 0x1b0))(param_3);
        iVar7 = func_0x00d9e36c(param_1,param_3,param_4,piVar5 + 10,auStack_54,uVar6,&uStack_69);
        if (iVar7 != 0) {
          uVar3 = 1;
        }
      }
    }
code_r0x00d9e7a8:
    uVar10 = 0;
    if (uStack_4c != 0) {
      do {
        piVar5 = (int *)(iStack_50 + uVar10 * 4);
        iVar7 = *piVar5;
        if (iVar7 != 0) {
          do {
            iVar7 = *(int *)(iVar7 + 0x14);
            func_0x018414b4();
          } while (iVar7 != 0);
          piVar5 = (int *)(iStack_50 + uVar10 * 4);
        }
        *piVar5 = 0;
        uVar10 = uVar10 + 1;
      } while (uVar10 < uStack_4c);
    }
    uStack_48 = 0;
    if (iStack_50 != 0) {
      func_0x018414bc();
    }
  }
  else {
code_r0x00d9e5c6:
    uVar3 = (uintptr_t)(param_2 == (undefined2 *)&DataAbort || param_2 == (undefined2 *)0x23);
    if (uVar3 == 0) {
      if (*(int *)(param_1 + 8) == iRam00d9e8b4) {
        uVar3 = (uintptr_t)(param_2 == (undefined2 *)0x0);
      }
      else if (*(int *)(param_1 + 8) == iRam00d9e8b8) {
        uVar3 = (uintptr_t)(param_2 == (undefined2 *)0x0 || param_2 == (undefined2 *)0x5);
      }
    }
  }
  return uVar3;
}



