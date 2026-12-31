/* class: SnowBlockMaterial */
#include "gen/game/SnowBlockMaterial.h"
#include "gen/th_abi.h"

SnowBlockMaterial::SnowBlockMaterial()
{
}

// ---- ~SnowBlockMaterial @ 006e7df4 ----
SnowBlockMaterial::~SnowBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BasicBlockMaterial::~BasicBlockMaterial();
  return;
}

// ---- getClassName @ 0x006e7dc0 ----
int SnowBlockMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a7084 处的常量字符串.
  return (int)(intptr_t)"SnowBlockMaterial";
}

// ---- isOpaqueCube @ 006e7de8
undefined4 SnowBlockMaterial::isOpaqueCube()
{
  return 0;
}

// ---- getRenderType @ 006e7dcc
undefined4 SnowBlockMaterial::getRenderType()
{
  return 3;
}

bool SnowBlockMaterial::hasSolidTopSurface(int p1)
{
  return (bool)(p1 == 7);
}

// ---- canBlocksMovement @ 006e7dd0
uint SnowBlockMaterial::canBlocksMovement(World* arg1, WCoord const& arg2)
{
  return 0;
}

void SnowBlockMaterial::onNotify(World*, WCoord const&, int)
{
}

uint SnowBlockMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 SnowBlockMaterial::getBlockHeight(int metadata)
{
  float scaled = static_cast<float>(metadata + 1) * 0.125f;
  return (undefined4)__builtin_bit_cast(uint32_t, scaled);
}

// ---- newObject @ 006c4948 ----
int * SnowBlockMaterial::newObject()
{
  // 原库按 0xe0 字节分配后调 BasicBlockMaterial::BasicBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new SnowBlockMaterial();
}

static_assert(sizeof(SnowBlockMaterial_layout32) == 12, "sizeof mismatch for SnowBlockMaterial");
static_assert(offsetof(SnowBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SnowBlockMaterial_layout32, f0008_u32) == 8, "offset mismatch");
