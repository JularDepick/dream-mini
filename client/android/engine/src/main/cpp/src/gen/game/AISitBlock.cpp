/* class: AISitBlock */
#include "gen/game/AISitBlock.h"
#include "gen/game/ClientActor.h"
#include "gen/game/NavigationPath.h"
#include "gen/th_abi.h"



static int32_t iRam006ba194 = 0;

AISitBlock::AISitBlock()
{
}

// ---- ~AISitBlock @ 0x006ba17c
AISitBlock::~AISitBlock()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006ba194) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AISitBlock::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006ba510 ----
int AISitBlock::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const mob = *(uint32_t *)(self + 0x8);

  if (reinterpret_cast<ClientActor *>(mob)->getBeHurtTarget() != 0)
    return 0;
  if (*(int32_t *)(self + 0x28) == 1) {
    /* 0x14/0x18/0x1c 是目标格坐标, &coord 交给 vt[15] 取方块 id. */
    uintptr_t const sec = *(uint32_t *)(mob + 0x90);
    int32_t coord[3];
  int32_t qx = (*(int32_t *)(self + 0x14)) / 100;
  int32_t qy = (*(int32_t *)(self + 0x18)) / 100;
  int32_t qz = (*(int32_t *)(self + 0x1c)) / 100;
  coord[0] = qx + (((*(int32_t *)(self + 0x14)) + qx * -100) >> 0x1f);
  coord[1] = qy + ((qy * -100 + (*(int32_t *)(self + 0x18))) >> 0x1f);
  coord[2] = qz + (((*(int32_t *)(self + 0x1c)) + qz * -100) >> 0x1f);
    int32_t const blockID = (int32_t)((code *)(uintptr_t)(*(uint32_t *)sec + 0x3c))(sec, coord);
    return (uint32_t)(blockID == *(int32_t *)(self + 0x24));
  }
  int32_t iVar1 = *(int32_t *)(self + 0x2c) - 1;
  *(int32_t *)(self + 0x2c) = iVar1;
  if (iVar1 < 0)
    return 0;
  iVar1 = *(int32_t *)(self + 0x10);
  *(int32_t *)(self + 0x10) = iVar1 - 1;
  if (iVar1 < 0)
    return 0;
  if (reinterpret_cast<NavigationPath *>((uintptr_t)*(uint32_t *)(mob + 0xbc))->noPath() == 0)
    return 1;
  uint32_t const uVar2 = (uint32_t)goTargetBlock();
  if (*(int32_t *)(self + 0x28) == 1)
    return 1;
  return uVar2;
}

// ---- start @ 0x006ba198 ----
void AISitBlock::start()
{
  reinterpret_cast<NavigationPath *>((uintptr_t)*thAtU<0xBC, uint32_t>(*thAt<0x8, int32_t>(this)))->tryMoveTo(*thAt<0x14, uint32_t>(this), *thAt<0x18, uint32_t>(this), *thAt<0x1C, uint32_t>(this), *thAt<0xC, uint32_t>(this), 0xffffffff, 0xffffffff, 0x0);
  *thAt<0x10, uint32_t>(this) = 0xC8;
  *thAt<0x2C, uint32_t>(this) = *thAt<0x30, uint32_t>(this);
  return;
}

// ---- reset @ 0x006ba1cc ----
void AISitBlock::reset()
{
  reinterpret_cast<NavigationPath *>((uintptr_t)*thAtU<0xBC, uint32_t>(*thAt<0x8, int32_t>(this)))->clearPathEntity();
  *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)) = (0xFFFFFDFFU & *thAtU<0x98, uint32_t>(*thAt<0x8, int32_t>(this)));
  return;
}

// ---- update @ 006ba178
void AISitBlock::update()
{
  return;
  return;
}

undefined4 AISitBlock::goTargetBlock()
{
  return (undefined4)0;
}

AISitBlock::AISitBlock(ClientMob* a1, int a2, int a3, float a4, int a5)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x28, &a4, sizeof(a4));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x24) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x30) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  return;
}

static_assert(sizeof(AISitBlock_layout32) == 52, "sizeof mismatch for AISitBlock");
static_assert(offsetof(AISitBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AISitBlock_layout32, _pad_0020) == 32, "offset mismatch");
