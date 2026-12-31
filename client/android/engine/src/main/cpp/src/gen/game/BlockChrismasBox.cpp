/* class: BlockChrismasBox */
#include "gen/game/BlockChrismasBox.h"
#include "gen/game/RenderBlockMaterial.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>

BlockChrismasBox::BlockChrismasBox()
{
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint8_t *)((char *)this + 0x2a) = 0;
  *(uint8_t *)((char *)this + 0x2b) = 0;
  *(uint8_t *)((char *)this + 0x2c) = 0;
  *(uint8_t *)((char *)this + 0xa9) = 0;
  *(uint8_t *)((char *)this + 0xaa) = 0;
  *(uint8_t *)((char *)this + 0xab) = 0;
  *(uint8_t *)((char *)this + 0xad) = 0;
  *(uint8_t *)((char *)this + 0xae) = 0;
  *(uint8_t *)((char *)this + 0xaf) = 0;
  *(uint8_t *)((char *)this + 0xb1) = 0;
  *(uint8_t *)((char *)this + 0xb2) = 0;
  *(uint8_t *)((char *)this + 0xb3) = 0;
}

BlockChrismasBox::~BlockChrismasBox()
{
}

void BlockChrismasBox::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  uint32_t const def = f000c_u32;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  GameMod *const mod = (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4));
  for (int i = 0; i < 3; i++) {
    char name[256];
    std::sprintf(name, "%s%d",
        (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)), i);
    uint32_t const mt = (uint32_t)mgr->createRenderMaterial(name, mod, 0, (BlockDrawType)0, 1, 0);
    *(uint32_t *)((char *)this + 0xa8 + i * 4) = mt;
  }
  return;
}

// ---- getClassName @ 0x00dc2074
int BlockChrismasBox::getClassName() const
{
  return (int)(uintptr_t)"BlockChrismasBox";
}

void BlockChrismasBox::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  ModelBlockMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

undefined4 BlockChrismasBox::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  uint32_t uVar1 = (uint32_t)(*(uint16_t *)(uintptr_t)a1);
  uint32_t uVar3 = uVar1 >> 12;

  *reinterpret_cast<uint32_t *>(desc) = 1;
  desc[4] = 0;
  if (uVar3 > 2) {
    uVar3 = 2;
  }
  RenderBlockMaterial *const rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)(*(int32_t *)((char *)this + (uVar3 + 0x2a) * 4)));
  if (rm->f0024_u32 == 0) {
    rm->gainResource(2);
  }
  return (undefined4)rm->f0024_u32;
}

undefined4 BlockChrismasBox::newObject()
{
  return (undefined4)0;
}

static_assert(sizeof(BlockChrismasBox_layout32) == 180, "sizeof mismatch for BlockChrismasBox");
static_assert(offsetof(BlockChrismasBox_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f002a_u8) == 42, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f002b_u8) == 43, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f002c_u8) == 44, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f00a9_u8) == 169, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f00aa_u8) == 170, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f00ab_u8) == 171, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f00ad_u8) == 173, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f00ae_u8) == 174, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f00af_u8) == 175, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f00b1_u8) == 177, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f00b2_u8) == 178, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, f00b3_u8) == 179, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, _pad_002d) == 45, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, _pad_00ac) == 172, "offset mismatch");
static_assert(offsetof(BlockChrismasBox_layout32, _pad_00b0) == 176, "offset mismatch");
