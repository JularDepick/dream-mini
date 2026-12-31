/* class: Block */
#include "gen/game/Block.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/BlockMaterial.h"
#include "ogre/core/OgreSingleton.h"
#include "gen/game/BlockDef.h"
#include "gen/game/DefManager.h"

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam011eecf4 = 0;
static int32_t iRam011eed98 = 0;
static int32_t iRam011ef52c = 0;

Block::Block()
{
}

// ---- clear @ 0x009c7a38
void Block::clear()
{
  *(uint16_t *)((uintptr_t)this) = 0;
  return;
}

uint Block::clickCollide()
{
  uint32_t const id = *(uint16_t *)((uintptr_t)this) & 0xfff;
  DefManager *dm = reinterpret_cast<DefManager *>((uintptr_t)**(uint32_t **)((uintptr_t)iRam011eed98));

  return (uint)*(uint32_t *)((uintptr_t)dm->getBlockDef((int)id, true) + 0xc);
}

float Block::getHeight()
{
  uint32_t const id = *(uint16_t *)((uintptr_t)this) & 0xfff;
  DefManager *dm = reinterpret_cast<DefManager *>((uintptr_t)**(uint32_t **)((uintptr_t)iRam011eed98));

  return (float)*(int32_t *)((uintptr_t)dm->getBlockDef((int)id, true) + 0x50);
}

uint Block::gravityEffect()
{
  uint32_t const id = *(uint16_t *)((uintptr_t)this) & 0xfff;
  DefManager *dm = reinterpret_cast<DefManager *>((uintptr_t)**(uint32_t **)((uintptr_t)iRam011eed98));

  return (uint)*(uint32_t *)((uintptr_t)dm->getBlockDef((int)id, true) + 0x20);
}

void Block::hasSolidTopSurface()
{
  return;
}

// ---- lightAtten @ 0x009c79c0
undefined1 Block::lightAtten()
{
  uint32_t const id = *(uint16_t *)((uintptr_t)this) & 0xfff;

  return (undefined1)*(uint8_t *)(uintptr_t)((uintptr_t)*(uint32_t *)((uintptr_t)iRam011ef52c) + id);
}

void Block::lightSource()
{
  uint16_t const data = *reinterpret_cast<uint16_t const *>(this);
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  if (mgr == 0) return;
  BlockMaterial *const mat = reinterpret_cast<BlockMaterial *>(
      (uintptr_t)mgr->getMaterial(static_cast<int>(data & 0xfff)));
  if (mat != 0) {
    mat->getBlockLightSrc(static_cast<int>(data >> 0xc));
  }
  return;
}

// ---- moveCollide @ 0x009c7954
float Block::moveCollide()
{
  uint32_t const id = *(uint16_t *)((uintptr_t)this) & 0xfff;
  DefManager *dm = reinterpret_cast<DefManager *>((uintptr_t)**(uint32_t **)((uintptr_t)iRam011eed98));

  return *(float *)((uintptr_t)dm->getBlockDef((int)id, true) + 0x10);
}

// ---- placeDir @ 0x009c79f8
undefined4 Block::placeDir()
{
  uint32_t const id = *(uint16_t *)((uintptr_t)this) & 0xfff;
  DefManager *dm = reinterpret_cast<DefManager *>((uintptr_t)**(uint32_t **)((uintptr_t)iRam011eecf4));

  return (undefined4)*(uint32_t *)((uintptr_t)dm->getBlockDef((int)id, true) + 0x8);
}

// ---- setAll @ 0x009c7a50
void Block::setAll(int p1, int p2)
{
  *(uint16_t *)((uintptr_t)this) = (uint16_t)((uint32_t)p1 | ((uint32_t)p2 << 0xc));
  return;
}

// ---- setAllData @ 0x009c7a58
void Block::setAllData(int p1)
{
  *(uint16_t *)((uintptr_t)this) = (uint16_t)p1;
  return;
}

// ---- setData @ 0x009c7a40
void Block::setData(int p1)
{
  *(uint16_t *)((uintptr_t)this) = (uint16_t)(((uint32_t)p1 << 0xc) | (*(uint16_t *)((uintptr_t)this) & 0xfff));
  return;
}
