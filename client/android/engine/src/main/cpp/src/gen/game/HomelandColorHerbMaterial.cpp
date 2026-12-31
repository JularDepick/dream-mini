/* class: HomelandColorHerbMaterial */
#include "gen/game/HomelandColorHerbMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/RenderBlockMaterial.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00dbcdfc(undefined4 param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, int *param_4 = 0, int *param_5 = 0);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x009d3774(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
static uintptr_t uRam00dbce70 = 0;
static uintptr_t uRam00dbce74 = 0;

// ---- HomelandColorHerbMaterial @ 00dbcdcc ----
HomelandColorHerbMaterial::HomelandColorHerbMaterial()
{
  // 原库 BlockMaterial::BlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a4_u32 = 0;
  f00a8_u32 = 0;
  f00ac_u32 = 0;
  f00b0_u32 = 0;
}

HomelandColorHerbMaterial::~HomelandColorHerbMaterial()
{
}

void HomelandColorHerbMaterial::init(int _a0)
{
  BlockMaterial::init(_a0);
}

// ---- getClassName @ 0x00dbcb9c
int HomelandColorHerbMaterial::getClassName() const
{
  return (int)(uintptr_t)"HomelandColorHerbMaterial";
}

// ---- getGeomName @ 0x00dbcbac
int HomelandColorHerbMaterial::getGeomName()
{
  return (int)(uintptr_t)"hurbs";
}

void HomelandColorHerbMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
  alignas(16) unsigned char _dummy0[256] = {};
  BlockMaterial::createBlockMesh(nullptr, *reinterpret_cast<WCoord const*>(_dummy0), nullptr);
}

undefined4 HomelandColorHerbMaterial::getDestroyTexture(Block* a1, BlockTexDesc& a2)
{
  uint8_t *const desc = reinterpret_cast<uint8_t *>(&a2);
  uint32_t const blockWord = (uint32_t)(*(uint16_t *)(uintptr_t)a1);
  RenderBlockMaterial *rm;
  int32_t iVar1;

  *reinterpret_cast<uint32_t *>(desc) = 1;
  desc[4] = 0;
  if ((blockWord >> 12) == 0) {
    rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00b0_u32);
    iVar1 = (int32_t)rm->f0024_u32;
  }
  else {
    rm = reinterpret_cast<RenderBlockMaterial *>((uintptr_t)f00ac_u32);
    iVar1 = (int32_t)rm->f0024_u32;
  }
  if (iVar1 == 0) {
    rm->gainResource(2);
    iVar1 = (int32_t)rm->f0024_u32;
  }
  return (undefined4)iVar1;
}

// ---- hasContainer @ 00dbcba8
undefined4 HomelandColorHerbMaterial::hasContainer()
{
  return 1;
}

undefined4 HomelandColorHerbMaterial::createContainer(World*, WCoord const&)
{
  return (undefined4)0;
}

void HomelandColorHerbMaterial::onBlockRemoved(World*, WCoord const&, int, int)
{
}

// ---- dropBlockAsItem @ 0x00dbcbb8 ----
void HomelandColorHerbMaterial::dropBlockAsItem(World* param_2, WCoord const& param_3, int param_4, BLOCK_MINE_TYPE param_5, float param_6)
{
  return;
  return;
}

int HomelandColorHerbMaterial::getBlockGeomID(int* arg0, int* arg1, BaseSection* arg2, WCoord const& arg3)
{
  return (int)(auto_00dbcdfc((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)arg1), (int *)((uintptr_t)arg2), (int *)((uintptr_t)&arg3)));
}

// ---- getProtoBlockGeomID ----
// ---- getProtoBlockGeomID @ 00dbd118 ----
int HomelandColorHerbMaterial::getProtoBlockGeomID(int *arg1, int *arg2)
{
  *arg1 = 0;
  *arg2 = 0;
  return 1;
}

// ---- newObject @ 0x006c4448 ----
undefined4 HomelandColorHerbMaterial::newObject()
{
  // 原库按固定尺寸 operator new 后调本类构造并写回虚表; 由 new 表达式统一完成.
  return (undefined4)(uintptr_t)new HomelandColorHerbMaterial();
}

static_assert(sizeof(HomelandColorHerbMaterial_layout32) == 180, "sizeof mismatch for HomelandColorHerbMaterial");
static_assert(offsetof(HomelandColorHerbMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HomelandColorHerbMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(HomelandColorHerbMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(HomelandColorHerbMaterial_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(HomelandColorHerbMaterial_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(HomelandColorHerbMaterial_layout32, _pad_0004) == 4, "offset mismatch");


static undefined4 auto_00dbcdfc(undefined4 param_1, undefined4 *param_2, undefined4 *param_3, int *param_4, int *param_5){
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 uStack_24;
  int iStack_1c;
  
  (**(code **)(*param_4 + 0xc))(&uStack_24,param_4);
  iVar2 = (uStack_24 + *param_5 + 0x1f) * 0x1f + param_5[2] + iStack_1c;
  func_0x009d3774(&uStack_24,extraout_r1,iVar2,iVar2 >> 0x1f);
  *param_2 = 0;
  func_0x009d3668(&uStack_24);
  uVar1 = func_0x01885094(((uint16_t)((uint32_t)(uStack_24) >> (8*2))) & 0xf);
  uVar1 = func_0x01885140(uVar1,uRam00dbce70);
  func_0x01884efc(uVar1,uRam00dbce74);
  uVar1 = func_0x0188556c();
  *param_3 = uVar1;
  return 1;
}



