/* class: ActorBomb */
#include "gen/game/ActorBomb.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_CullResult.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00ce46a4(int param_1 = 0);
extern "C" int func_0x00997bf4(...);
extern "C" int func_0x00d4fbec(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x018854e4(...);
static uintptr_t uRam00ce47a0 = 0;
static uintptr_t uRam00ce47a4 = 0;
static uintptr_t uRam00ce47a8 = 0;
static uintptr_t uRam00ce47ac = 0;

ActorBomb::ActorBomb()
{
}

ActorBomb::ActorBomb(WCoord const&, ClientActor*, int, BOMB_TYPE, int, int)
{
}

// ---- ~ActorBomb @ 0x00ce40a4 ----
ActorBomb::~ActorBomb()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  if (f01c8_ptr != 0) {
    typedef void (*ReleaseFn)(uintptr_t);
    uintptr_t uVar1 = (uintptr_t)f01c8_ptr;
    ReleaseFn pfn = (ReleaseFn)(*(uintptr_t *)(*(uintptr_t *)uVar1 + thVSlot<0x4>()));
    pfn(uVar1);
    f01c8_ptr = 0;
  }
  return;
}

void ActorBomb::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorBomb::load(uintptr_t p1, int n2)
{
  ClientActor::load(p1, n2);
}

void ActorBomb::tick()
{
  ClientActor::tick();
}

void ActorBomb::update(float)
{
  ClientActor::update(0.0f);
}

// ---- needWalkEffects @ 00ce4098
undefined4 ActorBomb::needWalkEffects()
{
  return 0;
}

// ---- canBeCollidedWith @ 00ce409c
undefined4 ActorBomb::canBeCollidedWith()
{
  return ((uint32_t)((*(unsigned int *)((char *)thAt<0x18>(this)))) >> (uint32_t)(0x1f));
}

undefined4 ActorBomb::attackedFrom(OneAttackData&, ClientActor*)
{
  return (undefined4)0;
}

// ---- onCull @ 0x00ce40e8
void ActorBomb::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum* arg2)
{
  uintptr_t uVar1 = rbGetPtrSlot(f01c8_ptr);
  uintptr_t uVar2 = (uintptr_t)arg1;

  if (uVar1 != 0)
  {
    reinterpret_cast<Ogre::CullResult *>(uVar2)->addRenderable(
        (Ogre::GameScene *)*(uint32_t *)(uVar2 + 0x224),
        (Ogre::RenderableObject *)uVar1,
        2,
        (void *)0);
  }
  return;
}

// ---- getObjType @ 00ce4094
int ActorBomb::getObjType()
{
  return 10;
}

undefined4 ActorBomb::doExplode()
{
  auto_00ce46a4((int)((uintptr_t)this));
}

undefined4 ActorBomb::getPlaceByActor()
{
  return (undefined4)0;
}

static_assert(sizeof(ActorBomb_layout32) == 472, "sizeof mismatch for ActorBomb");
static_assert(offsetof(ActorBomb_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f0073_u8) == 115, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f0090_ptr) == 144, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f01b8_u8) == 440, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f01c8_ptr) == 456, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f01cc_u8) == 460, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, _pad_001c) == 28, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, _pad_0074) == 116, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, _pad_01b9) == 441, "offset mismatch");
static_assert(offsetof(ActorBomb_layout32, _pad_01cd) == 461, "offset mismatch");


static void auto_00ce46a4(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  code *pcVar7;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x90) + 8))();
  if (iVar1 == 0) {
    func_0x00d4fbec(param_1,0);
    iVar1 = *(int *)(param_1 + 0x1b8);
    if (iVar1 == 0) {
      piVar6 = *(int **)(param_1 + 0x90);
      pcVar7 = *(code **)(*piVar6 + 100);
      uVar2 = func_0x00d4fd6c(param_1);
      (*pcVar7)(piVar6,param_1,uVar2,*(undefined4 *)(param_1 + 0x1c4),0,1,0);
    }
    else if (iVar1 == 1) {
      piVar6 = *(int **)(param_1 + 0x90);
      pcVar7 = *(code **)(*piVar6 + 100);
      uVar2 = func_0x00d4fd6c(param_1);
      uVar5 = *(undefined4 *)(param_1 + 0x1c4);
      uVar3 = func_0x00997bf4(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc));
      iVar1 = func_0x018854e4(uVar3,uRam00ce47a0);
      uVar4 = 4;
      if (iVar1 == 0) {
        iVar1 = func_0x018854e4(uVar3,uRam00ce47a4);
        uVar4 = 1;
        if (iVar1 == 0) {
          iVar1 = func_0x018854e4(uVar3,uRam00ce47a8);
          uVar4 = 8;
          if (iVar1 == 0) {
            iVar1 = func_0x018854e4(uVar3,uRam00ce47ac);
            if (iVar1 == 0) {
              uVar4 = 4;
            }
            else {
              uVar4 = 2;
            }
          }
        }
      }
      (*pcVar7)(piVar6,param_1,uVar2,uVar5,0,1,uVar4);
    }
    else if (iVar1 == 2) {
      piVar6 = *(int **)(param_1 + 0x90);
      pcVar7 = *(code **)(*piVar6 + 100);
      uVar2 = func_0x00d4fd6c(param_1);
      (*pcVar7)(piVar6,param_1,uVar2,*(undefined4 *)(param_1 + 0x1c4),0,1,0xf);
    }
  }
  return;
}



