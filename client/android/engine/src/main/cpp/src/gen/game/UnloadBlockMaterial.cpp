/* class: UnloadBlockMaterial */
#include "gen/game/UnloadBlockMaterial.h"
#include "gen/game/DefManager.h"
#include "gen/th_abi.h"

// 原镜像里的全局槽: 转写侧各自持有零初值副本, 不引入跨翻译单元符号
static int32_t iRam01bb66f8 = 0;

UnloadBlockMaterial::UnloadBlockMaterial()
{
}

// ---- ~UnloadBlockMaterial @ 006c0b7c ----
UnloadBlockMaterial::~UnloadBlockMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BlockMaterial::~BlockMaterial();
  return;
}

void UnloadBlockMaterial::init(int blockId)
{
  /* 原库 0x006c0bcc: 名字串 "unload" 存 +4, 入参存 +8, 再经全局 DefManager 槽取定义指针存 +0xc. */
  *thAt<0x4, uintptr_t>(this) = reinterpret_cast<uintptr_t>("unload");
  *thAt<0x8, uint32_t>(this) = (uint32_t)blockId;
  DefManager *dm = reinterpret_cast<DefManager *>((uintptr_t)**(uint32_t **)((uintptr_t)iRam01bb66f8));
  *thAt<0xc, uint32_t>(this) = (uint32_t)dm->getBlockDef(blockId, true);
  return;
}

// ---- getClassName @ 0x006c08cc ----
int UnloadBlockMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a5824 处的常量字符串.
  return (int)(intptr_t)"UnloadBlockMaterial";
}

// ---- getRenderType @ 006c08e0
undefined4 UnloadBlockMaterial::getRenderType()
{
  return 0;
}

// ---- canBlocksMovement @ 006c08d8
uint UnloadBlockMaterial::canBlocksMovement(World* arg1, WCoord const& arg2)
{
  return 1;
}

// ---- coverNeighbor @ 0x006c08dc ----
undefined4 UnloadBlockMaterial::coverNeighbor(int arg1, SolidBlockMaterial *arg2, int arg3, DirectionType arg4)
{
  return 1;
}

// ---- newObject @ 006c50a8 ----
int * UnloadBlockMaterial::newObject()
{
  // 原库按 0xa4 字节分配后调 BlockMaterial::BlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new UnloadBlockMaterial();
}

static_assert(sizeof(UnloadBlockMaterial_layout32) == 16, "sizeof mismatch for UnloadBlockMaterial");
static_assert(offsetof(UnloadBlockMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(UnloadBlockMaterial_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(UnloadBlockMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(UnloadBlockMaterial_layout32, f000c_u32) == 12, "offset mismatch");
