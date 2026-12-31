/* class: ScreenEffectParticle */
#include "gen/game/ScreenEffectParticle.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_WorldPos.h"

ScreenEffectParticle::ScreenEffectParticle()
{
  *(uint32_t *)((char *)this + 0xc) = 0;
}

ScreenEffectParticle::ScreenEffectParticle(World*, char const*, WCoord const&, int, Ogre::ColorQuad)
{
}

ScreenEffectParticle::~ScreenEffectParticle()
{
}

// ---- tick @ 0078bf00
void ScreenEffectParticle::tick()
{
  return;
  return;
}

void ScreenEffectParticle::update(float)
{
}

void ScreenEffectParticle::setPosition(Ogre::Vector3& a1)
{
  uint32_t const inner = *thAt<0x8, uint32_t>(this);
  if (inner == 0) {
    return;
  }
  /* 基准原点为静态 WorldPos::m_Origin 内三整型; 入参三分量乘 10.0 截 int 后与基准相加,
     写入内对象 +8/+0xc/+0x10, 再走虚槽 0x44 刷新. */
  uintptr_t const origin = reinterpret_cast<uintptr_t>(&Ogre::WorldPos::m_Origin);
  uint32_t const *const pv = reinterpret_cast<uint32_t const *>(uintptr_t(&a1));
  float const fy = reinterpret_cast<float const &>(pv[1]);
  float const fz = reinterpret_cast<float const &>(pv[2]);
  float const fx = reinterpret_cast<float const &>(pv[0]);
  int32_t const ax = static_cast<int32_t>(fy * 10.0f) + *reinterpret_cast<int32_t *>(origin + 4);
  int32_t const ay = static_cast<int32_t>(fz * 10.0f) + *reinterpret_cast<int32_t *>(origin + 8);
  int32_t const az = static_cast<int32_t>(fx * 10.0f) + *reinterpret_cast<int32_t *>(origin + 0);
  *reinterpret_cast<uint32_t *>(inner + 0x10) = static_cast<uint32_t>(ay);
  *reinterpret_cast<uint32_t *>(inner + 8) = static_cast<uint32_t>(az);
  *reinterpret_cast<uint32_t *>(inner + 0xc) = static_cast<uint32_t>(ax);
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)inner + thVSlot<0x44>()))((void *)inner);
  return;
}

// ---- setRotation @ 0x0078c0bc
void ScreenEffectParticle::setRotation(Ogre::Quaternion const& a1)
{
  if (*thAt<0x8, uint32_t>(this)) {
    *(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x14) = *(uint32_t *)(uintptr_t)&a1;
    *(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x18) = *(uint32_t *)((uintptr_t)&a1 + 0x4);
    *(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x1C) = *(uint32_t *)((uintptr_t)&a1 + 0x8);
    *(uint32_t *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x20) = *(uint32_t *)((uintptr_t)&a1 + 0xC);
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this))));
  }
  return;
}

// ---- setScale @ 0x0078c2e0
void ScreenEffectParticle::setScale(float a1)
{
  if (*thAt<0x8, uint32_t>(this)) {
    *(float *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x24) = a1;
    *(float *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x28) = a1;
    *(float *)((uintptr_t)(*thAt<0x8, uint32_t>(this)) + 0x2C) = a1;
    uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this))) + thVSlot<0x44>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x8, uint32_t>(this))));
  }
  return;
}

// ---- show @ 0078c2f8
void ScreenEffectParticle::show(bool arg1)
{
  if ((((int32_t)f0008_ptr) != 0))
  {
    (*(uint8_t *)((char *)(uintptr_t)f0008_ptr + 0xc3)) = arg1;
  }
  return;
}

static_assert(sizeof(ScreenEffectParticle_layout32) == 16, "sizeof mismatch for ScreenEffectParticle");
static_assert(offsetof(ScreenEffectParticle_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ScreenEffectParticle_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ScreenEffectParticle_layout32, f000c_u32) == 12, "offset mismatch");
