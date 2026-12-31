/* class: EffectParticle */
#include "gen/game/EffectParticle.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_Entity.h"

EffectParticle::EffectParticle()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
}

EffectParticle::EffectParticle(World*, char const*, WCoord const&, int, int, int, Ogre::ColorQuad, char*)
{
}

EffectParticle::~EffectParticle()
{
}

void EffectParticle::tick()
{
  BaseEffect::tick();
}

void EffectParticle::update(float arg0)
{
  BaseEffect::update(arg0);
}

bool EffectParticle::getPosition(WCoord&)
{
  return (bool)0;
}

// ---- getScale @ 009a702c
undefined4 EffectParticle::getScale()
{
  uint32_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x20>(this)))) == 0))
  {
    uVar1 = 0x3f800000;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x20>(this))) + 0x24));
  }
  return uVar1;
}

// ---- isShow @ 009a7048
undefined1 EffectParticle::isShow()
{
  uint8_t uVar1 = 0;
  if ((((int32_t)(*(unsigned int *)((char *)thAt<0x20>(this)))) == 0))
  {
    uVar1 = 0;
  }
  else
  {
    uVar1 = (*(uint8_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0x20>(this))) + 0xc3));
  }
  return uVar1;
}

// ---- setLoop @ 0x009a7058 ----
void EffectParticle::setLoop(bool)
{
  /* 原库 0x009a7058: 对 +0x20 的实体逐个取动作 (getNumMotion / getIthMotion),
     把每个动作的 +0x2c 写 1; 实体的动作数为 0 或实体为空则直接返回. */
  uintptr_t const entity = rbGetPtrSlot(*thAt<0x20, uint32_t>(this));
  if (entity == 0) {
    return;
  }
  int const num = reinterpret_cast<Ogre::Entity *>(entity)->getNumMotion();
  for (int i = 0; i < num; ++i) {
    uintptr_t const motion = static_cast<uintptr_t>(
        reinterpret_cast<Ogre::Entity *>(entity)->getIthMotion((unsigned int)i));
    if (motion != 0) {
      *(uint32_t *)(motion + 0x2c) = 1;
    }
  }
}

// ---- setPosition @ 0x009a6f98 ----
void EffectParticle::setPosition(float a1, float a2, float a3)
{
  /* 原库 0x009a6f98: 三个坐标各按 f2iz 截断成整数后乘 10, 依次写进 +0x20 动作对象的
     +0x08/+0x0c/+0x10, 再调该动作的虚槽 vt[17] (+0x44); 动作对象为空则只算不写. */
  int const ix = (int)a1;
  int const iy = (int)a2;
  int const iz = (int)a3;
  uintptr_t const motion = rbGetPtrSlot(*thAt<0x20, uint32_t>(this));
  if (motion == 0) {
    return;
  }
  *(int *)(motion + 0x8) = ix * 10;
  *(int *)(motion + 0xc) = iy * 10;
  *(int *)(motion + 0x10) = iz * 10;
  (*(void (*)(uintptr_t))(*(uintptr_t *)motion + thVSlot<0x44>()))(motion);
}

// ---- setRotation @ 0x009a6f78
void EffectParticle::setRotation(Ogre::Quaternion const& a1)
{
  if (*thAt<0x20, uint32_t>(this)) {
    *(uint32_t *)((uintptr_t)(*thAt<0x20, uint32_t>(this)) + 0x14) = *(uint32_t *)(uintptr_t)(const void *)&a1;
    *(uint32_t *)((uintptr_t)(*thAt<0x20, uint32_t>(this)) + 0x18) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*thAt<0x20, uint32_t>(this)) + 0x1C) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0x8);
    *(uint32_t *)((uintptr_t)(*thAt<0x20, uint32_t>(this)) + 0x20) = *(uint32_t *)((uintptr_t)(const void *)&a1 + 0xC);
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))));
  }
  return;
}

// ---- setScale @ 0x009a7014
void EffectParticle::setScale(float a1)
{
  if (*thAt<0x20, uint32_t>(this)) {
    *(float *)((uintptr_t)(*thAt<0x20, uint32_t>(this)) + 0x24) = a1;
    *(float *)((uintptr_t)(*thAt<0x20, uint32_t>(this)) + 0x28) = a1;
    *(float *)((uintptr_t)(*thAt<0x20, uint32_t>(this)) + 0x2C) = a1;
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))));
  }
  return;
}

// ---- show @ 009a703c
void EffectParticle::show(bool arg1)
{
  if ((((int32_t)f0020_ptr) != 0))
  {
    (*(uint8_t *)((char *)(uintptr_t)f0020_ptr + 0xc3)) = arg1;
  }
  return;
}

static_assert(sizeof(EffectParticle_layout32) == 36, "sizeof mismatch for EffectParticle");
static_assert(offsetof(EffectParticle_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(EffectParticle_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(EffectParticle_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(EffectParticle_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(EffectParticle_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(EffectParticle_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(EffectParticle_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(EffectParticle_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(EffectParticle_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(EffectParticle_layout32, _pad_0018) == 24, "offset mismatch");
