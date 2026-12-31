/* class: GrassTopMaterial */
#include "gen/game/GrassTopMaterial.h"
#include "gen/th_abi.h"

GrassTopMaterial::GrassTopMaterial()
{
  *(uint32_t *)((char *)this + 0x38) = 0;
}

GrassTopMaterial::GrassTopMaterial(unsigned int, Ogre::TextureData*, Ogre::FixedString const&, BlockDrawType, int, GameMod*)
{
}

// ---- ~GrassTopMaterial @ 0x006f79f0 ----
GrassTopMaterial::~GrassTopMaterial()
{
  /* +0x3c 持有可释放对象: 非空时先走其虚槽 +0x4 (析构) 再清槽, 最后转交基类析构. */
  uintptr_t p = *thAt<0x3c, uintptr_t>(this);
  if (p != 0) {
    (*(void (**)(uintptr_t))(*(uintptr_t *)p + thVSlot<0x4>()))(p);
    *thAt<0x3c, uintptr_t>(this) = 0;
  }
  RenderBlockMaterial::~RenderBlockMaterial();
}

int GrassTopMaterial::loadTexture()
{
  return (int)0;
}

static_assert(sizeof(GrassTopMaterial_layout32) == 64, "sizeof mismatch for GrassTopMaterial");
static_assert(offsetof(GrassTopMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GrassTopMaterial_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(GrassTopMaterial_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(GrassTopMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(GrassTopMaterial_layout32, _pad_000c) == 12, "offset mismatch");
