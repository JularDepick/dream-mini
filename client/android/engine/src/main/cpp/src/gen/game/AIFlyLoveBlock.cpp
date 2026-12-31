/* class: AIFlyLoveBlock */
#include "gen/game/AIFlyLoveBlock.h"
#include "gen/game/ClientActor.h"



static int32_t iRam006ae95c = 0;

AIFlyLoveBlock::AIFlyLoveBlock()
{
}

// ---- ~AIFlyLoveBlock @ 006ae944
AIFlyLoveBlock::~AIFlyLoveBlock()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006ae95c) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIFlyLoveBlock::willRun()
{
  return (undefined4)0;
}

// ---- continueRun @ 0x006ae980 ----
int AIFlyLoveBlock::continueRun()
{
  uintptr_t const self = (uintptr_t)this;
  uintptr_t const mob = *(uint32_t *)(self + 0x8);

  if (reinterpret_cast<ClientActor *>(mob)->getBeHurtTarget() != 0)
    return 0;
  int32_t const iVar1 = *(int32_t *)(self + 0x2c);
  *(int32_t *)(self + 0x2c) = iVar1 - 1;
  if (iVar1 < 0)
    return 0;
  /* 0x10/0x14/0x18 是目标格坐标, 与 AIEatGrass 同一形态: &coord 交给 vt[15]. */
  uintptr_t const sec = *(uint32_t *)(mob + 0x90);
  int32_t coord[3];
  int32_t qx = (*(int32_t *)(self + 0x10)) / 100;
  int32_t qy = (*(int32_t *)(self + 0x14)) / 100;
  int32_t qz = (*(int32_t *)(self + 0x18)) / 100;
  coord[0] = qx + (((*(int32_t *)(self + 0x10)) + qx * -100) >> 0x1f);
  coord[1] = qy + ((qy * -100 + (*(int32_t *)(self + 0x14))) >> 0x1f);
  coord[2] = qz + (((*(int32_t *)(self + 0x18)) + qz * -100) >> 0x1f);
  int32_t const blockID = (int32_t)((code *)(uintptr_t)(*(uint32_t *)sec + 0x3c))(sec, coord);
  return blockID == *(int32_t *)(self + 0x20);
}

// ---- start @ 006ae90c
void AIFlyLoveBlock::start()
{
  int32_t iVar1 = 0;
  (*(uint8_t *)((char *)(uintptr_t)f0030_u32 + 0x134)) = 1;
  iVar1 = ((int32_t)f0030_u32);
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x118)) = f0010_u32;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x11c)) = f0014_u32;
  (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x120)) = f0018_u32;
  (*(uint32_t *)((char *)(uintptr_t)f0030_u32 + 0x158)) = ((*(uint32_t *)((char *)(uintptr_t)f0030_u32 + 0x158)) | 0x800);
  return;
}

// ---- reset @ 006ae93c
void AIFlyLoveBlock::reset()
{
  f002c_u32 = f0028_u32;
  return;
}

// ---- getMotionType @ 006ae908
undefined4 AIFlyLoveBlock::getMotionType()
{
  return 0xf;
}

AIFlyLoveBlock::AIFlyLoveBlock(ClientMob* a1, int a2, int a3, float a4, int a5)
{
  std::memcpy(reinterpret_cast<char *>(this) + 0x24, &a4, sizeof(a4));
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = a3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x28) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x2c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = a5;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x10) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  return;
}

static_assert(sizeof(AIFlyLoveBlock_layout32) == 52, "sizeof mismatch for AIFlyLoveBlock");
static_assert(offsetof(AIFlyLoveBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(AIFlyLoveBlock_layout32, _pad_001c) == 28, "offset mismatch");
