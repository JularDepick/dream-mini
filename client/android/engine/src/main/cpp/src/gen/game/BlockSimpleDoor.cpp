/* class: BlockSimpleDoor */
#include "gen/game/BlockSimpleDoor.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterialMgr.h"
#include "ogre/core/OgreSingleton.h"
#include <cstring>

BlockSimpleDoor::BlockSimpleDoor()
{
}

// ---- ~BlockSimpleDoor @ 00da1a18 ----
BlockSimpleDoor::~BlockSimpleDoor()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  DoorMaterial::~DoorMaterial();
  return;
}

void BlockSimpleDoor::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  /* 与 DoorMaterial::init 同形: 无渲染物化开关置位时不再建材质. */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  /* 方块定义(+0xc)的 +0xb0 是名称串, 直接拷到缓冲(不像 DoorMaterial 拼 _upper 后缀);
     +0x1c4 是所属 GameMod. */
  uint32_t const def = f000c_u32;
  char name[0x100];
  std::strcpy(name, (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)));
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  f00a8_u32 = (uint32_t)mgr->createRenderMaterial(name,
      (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4)), 1,
      (BlockDrawType)getDrawType(), 0, 0);
}

// ---- getClassName @ 0x00da195c
int BlockSimpleDoor::getClassName() const
{
  return (int)(uintptr_t)"BlockSimpleDoor";
}

// ---- getGeomName @ 00da1968
int BlockSimpleDoor::getGeomName()
{
  return (*(uint32_t *)((char *)(uintptr_t)(*(unsigned int *)((char *)thAt<0xc>(this))) + 0xb4));
}

void BlockSimpleDoor::getBaseTexName(char* a1, BlockDef const* a2, int& a3)
{
  /* 原库把方块定义的材质名拷到输出缓冲并把计数置一. */
  a3 = 1;
  std::strcpy(a1, *reinterpret_cast<char *const *>(reinterpret_cast<char const *>(a2) + 0xb0));
  return;
}

// ---- newObject @ 006c4480 ----
int * BlockSimpleDoor::newObject()
{
  // 原库按 0xb0 字节分配后调 DoorMaterial::DoorMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new BlockSimpleDoor();
}

static_assert(sizeof(BlockSimpleDoor_layout32) == 16, "sizeof mismatch for BlockSimpleDoor");
static_assert(offsetof(BlockSimpleDoor_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BlockSimpleDoor_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockSimpleDoor_layout32, _pad_0004) == 4, "offset mismatch");
