/* class: ParticleTemplate */
#include "gen/game/ParticleTemplate.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"

ParticleTemplate::ParticleTemplate()
{
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
}

// ---- ~ParticleTemplate @ 0x00f01ab0 ----
ParticleTemplate::~ParticleTemplate()
{
  /* +0xb8 挂着的模板对象非空时走其虚槽 +0x4 释放. */
  uintptr_t tpl = rbGetPtrSlot(f00b8_ptr);
  if (tpl != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)tpl + thVSlot<0x4>()))(tpl);
  }
}

static_assert(sizeof(ParticleTemplate_layout32) == 188, "sizeof mismatch for ParticleTemplate");
static_assert(offsetof(ParticleTemplate_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ParticleTemplate_layout32, f00b8_ptr) == 184, "offset mismatch");
