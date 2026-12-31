/* class: ContainerBuildBluePrint */
#include "gen/game/ContainerBuildBluePrint.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "gen/game/BackPackGrid.h"
#include "game/WorldManager.h"
#include "game/phys_globals.h"
#include "gen/net/netrt_globals.h"
#include "gen/game/GameEventQue.h"

#include "stubs.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;

static void auto_00dd241c(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x009ad3f8(...);
extern "C" int func_0x00dd0490(...);
extern "C" int func_0x00dd0ad4(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9f4(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x0163ec50(...);
extern "C" int func_0x018846f0(...);
extern "C" int FUN_00dd0c50(...);
static uintptr_t iRam00dd2774 = 0;
static uintptr_t iRam00dd2778 = 0;
static uintptr_t iRam00dd277c = 0;
static uintptr_t iRam00dd2780 = 0;
static uintptr_t iRam00dd2784 = 0;
static uintptr_t iRam00dd2788 = 0;
static uintptr_t iRam00dd278c = 0;
static uintptr_t iRam00dd2790 = 0;
static uintptr_t iRam00dd2794 = 0;
static uintptr_t iRam00dd2798 = 0;
static uintptr_t iRam00dd279c = 0;
static uintptr_t iRam00dd27a0 = 0;
static uintptr_t iRam00dd27a4 = 0;
static uintptr_t iRam00dd27a8 = 0;
static uintptr_t iRam00dd27ac = 0;
static uintptr_t iRam00dd27b0 = 0;
static uintptr_t iRam00dd27b4 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00dd28a4(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00713a54(...);
extern "C" int func_0x00718944(...);
extern "C" int func_0x009c7a50(...);
extern "C" int func_0x009d9554(...);
extern "C" int func_0x009d97b8(...);
extern "C" int func_0x009dba40(...);
extern "C" int func_0x009ee7e0(...);
extern "C" int func_0x018414b4(...);
static uintptr_t iRam00dd2bc0 = 0;
static uintptr_t iRam00dd2bc4 = 0;
static uintptr_t iRam00dd2bc8 = 0;
static uintptr_t iRam00dd2cb8 = 0;
static uintptr_t iRam00dd2cbc = 0;
static uintptr_t uRam00dd2cc0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00dd31e4(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008babd0(...);
extern "C" int func_0x008fdf9c(...);
extern "C" int func_0x008fe024(...);
extern "C" int func_0x01665760(...);
static uintptr_t iRam00dd33a0 = 0;
static uintptr_t iRam00dd33a4 = 0;
static uintptr_t uRam00dd33a8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00dd2d70(int param_1 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849434(...);
extern "C" int func_0x00883564(...);
extern "C" int func_0x008835d8(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_00dd0e10(...);
extern "C" int FUN_00dd28a4(...);
extern "C" int FUN_00e20c80(...);
static uintptr_t iRam00dd2e50 = 0;
static uintptr_t iRam00dd2e58 = 0;
static uintptr_t iRam00dd2e5c = 0;
static uintptr_t iRam00dd2e60 = 0;
static uintptr_t iRam00dd2e64 = 0;
static uintptr_t iRam00dd2e68 = 0;
static uintptr_t iRam00dd2e6c = 0;
static uintptr_t uRam00dd2e54 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00dd0d44(int *param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x006f801c(...);
extern "C" int func_0x006f8060(...);
extern "C" int func_0x006f85bc(...);
static uintptr_t iRam00dd0dcc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00dd0c50(int *param_1 = 0);
extern "C" int func_0x006f7f6c(...);
extern "C" int func_0x006f8088(...);
extern "C" int func_0x006f8450(...);
extern "C" int func_0x009ac268(...);
extern "C" int func_0x00e1fb40(...);
extern "C" int func_0x00e1fb60(...);
static uintptr_t iRam00dd0d00 = 0;
static uintptr_t iRam00dd0d04 = 0;
static uintptr_t iRam00dd0d08 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00dd2fb0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00dd2d70(...);
static uintptr_t iRam00dd31c8 = 0;
static uintptr_t iRam00dd31cc = 0;
static uintptr_t iRam00dd31d0 = 0;
static uintptr_t iRam00dd31d4 = 0;
static uintptr_t iRam00dd31d8 = 0;
static uintptr_t iRam00dd31dc = 0;
static uintptr_t iRam00dd31e0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00dd2cc4(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00713a7c(...);
extern "C" int func_0x00dd0e10(...);
extern "C" int func_0x00dd28a4(...);
static uintptr_t iRam00dd2d68 = 0;
static uintptr_t iRam00dd2d6c = 0;

ContainerBuildBluePrint::ContainerBuildBluePrint()
{
}

ContainerBuildBluePrint::ContainerBuildBluePrint(WCoord const&)
{
}

ContainerBuildBluePrint::~ContainerBuildBluePrint()
{
}

undefined4 ContainerBuildBluePrint::index2Grid(int idx)
{

  // 原库: 池 0xdd03b8 整字 0xffff9688 (-26992); (idx-26992)<300 -> this+(idx-26992)*60+0x50.
  uint32_t const off = (uint32_t)((int32_t)idx + (int32_t)0xffff9688u);
  if (off < 300u)
  {
    return (undefined4)((uintptr_t)this + off * 0x3cu + 0x50u);
  }
  return (undefined4)0;

}

void ContainerBuildBluePrint::afterChangeGrid(int arg1)
{
  WorldContainer::afterChangeGrid(arg1);
  if (f0008_u8 != 0) {
    netrt::gameEventQue()->postBackpackChange(arg1);
  }
  if (*thAt<0x46d0, uint8_t>(this) != 0) {
    return;
  }
  int32_t const v = *thAt<0x46c8, int32_t>(this);
  bool ready = (v == -3 || v > 0);
  if (!ready) {
    if (checkMaterialEnough() != 0) {
      ready = true;
    } else if (g_WorldMgr != nullptr && reinterpret_cast<WorldManager*>(g_WorldMgr)->isGodMode()) {
      ready = true;
    }
  }
  if (ready) {
    *thAt<0x46d0, uint8_t>(this) = 1;
  }
}

// ---- canPutItem @ 00dd0394
undefined4 ContainerBuildBluePrint::canPutItem(int arg1)
{
  return 1;
}

void ContainerBuildBluePrint::onAttachUI()
{
  /* 0x00dd03d4: 置 UI 标志并给 0x6590..0x66bb 每格广播背包变化事件. */
  f0008_u8 = 1;
  GameEventQue *const q = netrt::gameEventQue();
  for (int id = 0x6590; id < 0x66bc; ++id) {
    q->postBackpackChange(id);
  }
}

// ---- onDetachUI @ 00dd038c
void ContainerBuildBluePrint::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

void ContainerBuildBluePrint::enterWorld(World*)
{
}

// ---- getObjType @ 00dd0388
undefined4 ContainerBuildBluePrint::getObjType()
{
  return 0x2d;
}

// ---- getUnionType @ 00dd0370
undefined4 ContainerBuildBluePrint::getUnionType()
{
  return 0x18;
}

undefined4 ContainerBuildBluePrint::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerBuildBluePrint::load(void const*)
{
  return (undefined4)0;
}

undefined4 ContainerBuildBluePrint::getItemAndAttrib(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_ItemData*, _cg_tmpl_google_protobuf_RepeatedField_float*)
{
  return (undefined4)0;
}

void ContainerBuildBluePrint::updateTick()
{
  WorldContainer::updateTick();
}

void ContainerBuildBluePrint::updateDisplay(float)
{
  WorldContainer::updateDisplay(0.0f);
}

/* 0x00dd04b0: 世界管理器非空且为创造模式时不丢; 否则遍历 +0x50 起 300 个 0x3c 字节格子, 非空且数量>0 走 dropOneItem. */
void ContainerBuildBluePrint::dropItems()
{
  if (g_WorldMgr != nullptr && reinterpret_cast<WorldManager *>(g_WorldMgr)->isGodMode()) {
    return;
  }
  char *begin = reinterpret_cast<char *>(thAt<0x50>(this));
  char *end = reinterpret_cast<char *>(thAt<0x46a0>(this));
  for (char *grid = begin; grid != end; grid += 0x3c) {
    BackPackGrid *g = reinterpret_cast<BackPackGrid *>(grid);
    if (g->isEmpty()) {
      continue;
    }
    if (g->getNum() <= 0) {
      continue;
    }
    WorldContainer::dropOneItem((uintptr_t)grid);
  }
  return;
}

undefined4 ContainerBuildBluePrint::getText()
{
  /* 字面量池 00dd037c = 0x000046a4 (字段偏移 18084 字节) */
  return *reinterpret_cast<undefined4 *>(reinterpret_cast<char *>(this) + 0x46a4);
}

undefined4 ContainerBuildBluePrint::getBPFileName()
{
  return (undefined4)0;
}

undefined4 ContainerBuildBluePrint::getBPDataStr()
{
  return (undefined4)0;
}

void ContainerBuildBluePrint::setRateByPower(int power)
{
  if (power <= 0) {
    *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(this) + 0x46c4) = -1;
  } else {
    int32_t &v = *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(this) + 0x46c8);
    if (v == -2) {
      v = 0;
    }
    *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(this) + 0x46c4) = 0x10 - power;
  }
  markRelativeBlocksForUpdate();
}

undefined4 ContainerBuildBluePrint::outsideWorkArea()
{
  return (undefined4)0;
}

// ---- getGridNum @ 00dd0380
undefined4 ContainerBuildBluePrint::getGridNum()
{
  return 300;
}

void ContainerBuildBluePrint::attatchMeshByClient(_cg_tmpl_google_protobuf_RepeatedPtrField_game_common_PB_PreBlockData_const const* arg0)
{
  auto_00dd2cc4((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void ContainerBuildBluePrint::changeDim(int arg0)
{
  auto_00dd2fb0((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

undefined4 ContainerBuildBluePrint::checkMaterialEnough()
{
  return (undefined4)0;
}

void ContainerBuildBluePrint::clearPreBlocksMesh()
{
  char *const self = reinterpret_cast<char *>(this);
  char **const begin = *reinterpret_cast<char ***>(self + 0x46e4);
  char **const end = *reinterpret_cast<char ***>(self + 0x46e8);
  for (char **it = begin; it != end; ++it) {
    char *ptr = *it;
    if (ptr != 0) {
      void *const *const vt = *reinterpret_cast<void *const *const *>(ptr);
      reinterpret_cast<void (*)(void *)>(vt[14])(ptr);
      ptr = *it;
      if (ptr != 0) {
        reinterpret_cast<void (*)(void *)>(vt[6])(ptr);
        *it = 0;
      }
    }
  }
  *reinterpret_cast<char **>(self + 0x46e8) = *reinterpret_cast<char **>(self + 0x46e4);
  *reinterpret_cast<char **>(self + 0x46dc) = *reinterpret_cast<char **>(self + 0x46d8);
}

WCoord ContainerBuildBluePrint::getDim()
{
  /* 原库从 this+0x46ac 读出三个 int 作为返回值. */
  int32_t const *const p = reinterpret_cast<int32_t const *>(
      reinterpret_cast<char const *>(this) + 0x46ac);
  WCoord out;
  out.x = p[0];
  out.y = p[1];
  out.z = p[2];
  return out;
}

// ---- getRenderIdByHomeLand @ 0x00dd1040 ----
// 原库经虚槽 +0xd0 取渲染 id, 为 0 时返回全 1, 否则返回 10.
uint ContainerBuildBluePrint::getRenderIdByHomeLand()
{
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  int32_t const id = (*(int32_t (**)(uintptr_t))(*(uintptr_t *)self + thVSlot<0xd0>()))(self);
  return static_cast<uint>(-(static_cast<uint>(id == 0)) | 10u);
}

int ContainerBuildBluePrint::getReplaceGrid(int)
{
  return (int)0;
}

WCoord ContainerBuildBluePrint::getStartPos()
{
  /* 原库从 this+0x46b8 读出三个 int 作为返回值. */
  int32_t const *const p = reinterpret_cast<int32_t const *>(
      reinterpret_cast<char const *>(this) + 0x46b8);
  WCoord out;
  out.x = p[0];
  out.y = p[1];
  out.z = p[2];
  return out;
}

void ContainerBuildBluePrint::initGridByMaterial()
{
  auto_00dd0c50((int *)((uintptr_t)this));
}

// ---- markRelativeBlocksForUpdate @ 0x00dd0bbc
void ContainerBuildBluePrint::markRelativeBlocksForUpdate()
{
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))) + thVSlot<0x68>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))));
  return;
}

void ContainerBuildBluePrint::onAttatchMeshByScene(_cg_tmpl_std_vector_PreBlocksData_std_allocator_PreBlocksData& arg0)
{
  auto_00dd28a4((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void ContainerBuildBluePrint::preBuildBluePrint()
{
  auto_00dd2d70((int)((uintptr_t)this));
}

void ContainerBuildBluePrint::removeItem(int arg0, int arg1)
{
  auto_00dd0d44((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

void ContainerBuildBluePrint::setBuildPrintData(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0, int arg1)
{
  auto_00dd241c((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void ContainerBuildBluePrint::syncPreBlocks(int arg0)
{
  auto_00dd31e4((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

static_assert(sizeof(ContainerBuildBluePrint_layout32) == 18168, "sizeof mismatch for ContainerBuildBluePrint");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, _pad_0050) == 80, "offset mismatch");
static_assert(offsetof(ContainerBuildBluePrint_layout32, _pad_00d0) == 208, "offset mismatch");


static void auto_00dd2cc4(int param_1, int *param_2){
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x00dd0e10();
  iVar4 = iRam00dd2d68 + param_1;
  if (0 < param_2[1]) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(iVar3 * 4 + *param_2);
      uStack_24 = *(undefined4 *)(iVar2 + 0x14);
      iVar2 = *(int *)(iVar2 + 0x10);
      if (iVar2 == 0) {
        iVar2 = *(int *)(**(int **)(iRam00dd2d6c + 0xdd2d42) + 0x10);
      }
      uStack_2c = *(undefined4 *)(iVar2 + 0x14);
      uStack_28 = *(undefined4 *)(iVar2 + 0x18);
      uStack_30 = *(undefined4 *)(iVar2 + 0x10);
      puVar1 = *(undefined4 **)(iVar4 + 4);
      if (puVar1 == *(undefined4 **)(iVar4 + 8)) {
        func_0x00713a7c(iVar4,&uStack_30);
      }
      else {
        iVar2 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uStack_30;
          puVar1[1] = uStack_2c;
          puVar1[2] = uStack_28;
          puVar1[3] = uStack_24;
          iVar2 = *(int *)(iVar4 + 4);
        }
        *(int *)(iVar4 + 4) = iVar2 + 0x10;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2[1]);
  }
  func_0x00dd28a4(param_1,iVar4);
  return;
}





static void auto_00dd2fb0(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar2 = iRam00dd31d8;
  if (*(int *)(param_1 + iRam00dd31c8) == -1) {
    *(undefined4 *)(param_1 + iRam00dd31d8) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + iVar2 + 4) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + iVar2 + 8) = *(undefined4 *)(param_1 + 0x30);
  }
  iVar2 = iRam00dd31d4;
  if (param_2 == 0) {
    uVar5 = *(int *)(param_1 + iRam00dd31d0) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31d0) = *(int *)(param_1 + iRam00dd31d0) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + iRam00dd31cc) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31cc) = *(int *)(param_1 + iRam00dd31cc) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + iRam00dd31d4) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31d4) = *(int *)(param_1 + iRam00dd31d4) + uVar5 ^ uVar5;
    *(int *)(param_1 + iRam00dd31d8) = *(int *)(param_1 + iRam00dd31d8) + 1;
    *(undefined4 *)(param_1 + iRam00dd31dc) = 0;
  }
  else if (param_2 == 1) {
    uVar5 = *(int *)(param_1 + iRam00dd31d0) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31d0) = uVar5 - *(int *)(param_1 + iRam00dd31d0) ^ uVar5;
    uVar5 = *(int *)(param_1 + iRam00dd31cc) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31cc) = *(int *)(param_1 + iRam00dd31cc) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + iRam00dd31d4) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31d4) = uVar5 - *(int *)(param_1 + iRam00dd31d4) ^ uVar5;
    *(int *)(param_1 + iRam00dd31d8) = *(int *)(param_1 + iRam00dd31d8) + -1;
    *(undefined4 *)(param_1 + iRam00dd31dc) = 2;
  }
  else if (param_2 == 2) {
    iVar3 = *(int *)(param_1 + iRam00dd31d0);
    uVar5 = *(int *)(param_1 + iRam00dd31d4) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31d0) = uVar5 - *(int *)(param_1 + iRam00dd31d4) ^ uVar5;
    uVar5 = *(int *)(param_1 + iRam00dd31cc) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31cc) = *(int *)(param_1 + iRam00dd31cc) + uVar5 ^ uVar5;
    iVar1 = iRam00dd31e0;
    uVar5 = iVar3 >> 0x1f;
    *(uint *)(param_1 + iVar2) = iVar3 + uVar5 ^ uVar5;
    *(int *)(param_1 + iVar1) = *(int *)(param_1 + iVar1) + 1;
    *(undefined4 *)(param_1 + iRam00dd31dc) = 1;
  }
  else if (param_2 == 3) {
    iVar3 = *(int *)(param_1 + iRam00dd31d0);
    uVar5 = *(int *)(param_1 + iRam00dd31d4) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31d0) = *(int *)(param_1 + iRam00dd31d4) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + iRam00dd31cc) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31cc) = *(int *)(param_1 + iRam00dd31cc) + uVar5 ^ uVar5;
    iVar1 = iRam00dd31e0;
    uVar5 = iVar3 >> 0x1f;
    *(uint *)(param_1 + iVar2) = uVar5 - iVar3 ^ uVar5;
    *(int *)(param_1 + iVar1) = *(int *)(param_1 + iVar1) + -1;
    *(undefined4 *)(param_1 + iRam00dd31dc) = 3;
  }
  else if (param_2 == 4) {
    uVar5 = *(int *)(param_1 + iRam00dd31d0) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31d0) = *(int *)(param_1 + iRam00dd31d0) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + iRam00dd31cc) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31cc) = uVar5 - *(int *)(param_1 + iRam00dd31cc) ^ uVar5;
    uVar5 = *(int *)(param_1 + iRam00dd31d4) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31d4) = *(int *)(param_1 + iRam00dd31d4) + uVar5 ^ uVar5;
    *(int *)(param_1 + iRam00dd31c8) = *(int *)(param_1 + iRam00dd31c8) + 1;
  }
  else if (param_2 == 5) {
    uVar5 = *(int *)(param_1 + iRam00dd31d0) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31d0) = *(int *)(param_1 + iRam00dd31d0) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + iRam00dd31cc) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31cc) = *(int *)(param_1 + iRam00dd31cc) + uVar5 ^ uVar5;
    uVar5 = *(int *)(param_1 + iRam00dd31d4) >> 0x1f;
    *(uint *)(param_1 + iRam00dd31d4) = *(int *)(param_1 + iRam00dd31d4) + uVar5 ^ uVar5;
    *(int *)(param_1 + iRam00dd31c8) = *(int *)(param_1 + iRam00dd31c8) + -1;
  }
  else if (param_2 == 6) {
    iVar3 = *(int *)(param_1 + iRam00dd31d0);
    *(int *)(param_1 + iRam00dd31d0) = -iVar3;
    iVar2 = iRam00dd31dc;
    iVar1 = *(int *)(param_1 + iRam00dd31dc);
    if (-iVar3 < 0) {
      uVar4 = 4;
      iVar3 = *(int *)(param_1 + iRam00dd31d8) + -2;
    }
    else {
      uVar4 = 5;
      iVar3 = *(int *)(param_1 + iRam00dd31d8) + 2;
    }
    *(undefined4 *)(param_1 + iRam00dd31dc) = uVar4;
    *(int *)(param_1 + iRam00dd31d8) = iVar3;
    if (iVar1 == 4) {
      *(undefined4 *)(param_1 + iVar2) = 0;
    }
    else if (iVar1 == 5) {
      *(undefined4 *)(param_1 + iVar2) = 2;
    }
  }
  else if (param_2 == 7) {
    iVar3 = *(int *)(param_1 + iRam00dd31d4);
    *(int *)(param_1 + iRam00dd31d4) = -iVar3;
    iVar2 = iRam00dd31dc;
    iVar1 = *(int *)(param_1 + iRam00dd31dc);
    if (-iVar3 < 0) {
      uVar4 = 6;
      iVar3 = *(int *)(param_1 + iRam00dd31e0) + -2;
    }
    else {
      uVar4 = 7;
      iVar3 = *(int *)(param_1 + iRam00dd31e0) + 2;
    }
    *(undefined4 *)(param_1 + iRam00dd31dc) = uVar4;
    *(int *)(param_1 + iRam00dd31e0) = iVar3;
    if (iVar1 == 6) {
      *(undefined4 *)(param_1 + iVar2) = 1;
    }
    else if (iVar1 == 7) {
      *(undefined4 *)(param_1 + iVar2) = 3;
    }
  }
  else if (param_2 == 8) {
    iVar2 = *(int *)(param_1 + iRam00dd31cc);
    *(int *)(param_1 + iRam00dd31cc) = -iVar2;
    if (-iVar2 < 0) {
      *(int *)(param_1 + iRam00dd31c8) = *(int *)(param_1 + iRam00dd31c8) + -2;
    }
    else {
      *(int *)(param_1 + iRam00dd31c8) = *(int *)(param_1 + iRam00dd31c8) + 2;
    }
  }
  func_0x00dd2d70();
  return;
}





static void auto_00dd0c50(int *param_1){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  
  iVar1 = iRam00dd0d00;
  if ((*(int *)((intptr_t)param_1 + iRam00dd0d00) != 0) &&
     (iVar2 = func_0x00e1fb40(*(int *)((intptr_t)param_1 + iRam00dd0d00)), 0 < iVar2)) {
    piVar8 = param_1 + 0x14;
    iVar9 = 0;
    do {
      puVar4 = (undefined4 *)func_0x00e1fb60(*(undefined4 *)((intptr_t)param_1 + iVar1),iVar9);
      if (puVar4 != (undefined4 *)0x0) {
        if ((**(int **)(iRam00dd0d08 + 0xdd0cde) == 0) || (iVar5 = func_0x009ac268(), iVar5 == 0)) {
          uVar6 = puVar4[1];
          uVar3 = 0;
        }
        else {
          uVar6 = puVar4[1];
          uVar3 = uVar6;
        }
        func_0x006f8450(piVar8,*puVar4,uVar3,puVar4[2],uVar6,1,0,iRam00dd0d04 + 0xdd0c9e,
                        iRam00dd0d04 + 0xdd0c9e);
        func_0x006f8088(piVar8,puVar4[3],puVar4 + 4);
        pcVar7 = *(code **)(*param_1 + 0xc);
        uVar3 = func_0x006f7f6c(piVar8);
        (*pcVar7)(param_1,uVar3);
      }
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 0xf;
    } while (iVar9 != iVar2);
  }
  return;
}





static void auto_00dd0d44(int *param_1, int param_2, int param_3){
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = (int *)(iRam00dd0dcc + (intptr_t)param_1);
  piVar4 = param_1 + 0x14;
  do {
    while ((iVar1 = func_0x006f801c(piVar4), iVar1 != 0 ||
           (iVar1 = func_0x006f7fa8(piVar4), iVar1 != param_2))) {
      piVar4 = piVar4 + 0xf;
      if (piVar4 == piVar6) {
        return;
      }
    }
    iVar1 = func_0x006f7f74(piVar4);
    if (param_3 < iVar1) {
      func_0x006f8060(piVar4,-param_3);
      pcVar3 = *(code **)(*param_1 + 0xc);
      uVar2 = func_0x006f7f6c(piVar4);
      (*pcVar3)(param_1,uVar2);
      return;
    }
    iVar1 = func_0x006f7f74(piVar4);
    param_3 = param_3 - iVar1;
    func_0x006f85bc(piVar4);
    pcVar3 = *(code **)(*param_1 + 0xc);
    piVar5 = piVar4 + 0xf;
    uVar2 = func_0x006f7f6c(piVar4);
    (*pcVar3)(param_1,uVar2);
    piVar4 = piVar5;
  } while (piVar5 != piVar6);
  return;
}





static void auto_00dd2d70(int param_1){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_24 [8];
  uint uStack_1c;
  int iStack_14;
  
  if ((*(int *)(param_1 + iRam00dd2e50) != -3) && (*(int *)(param_1 + iRam00dd2e50) < 0)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 8))();
    iVar3 = iRam00dd2e58;
    if ((iVar1 == 0) &&
       ((*(int *)(param_1 + iRam00dd2e58) != 0 && (-1 < *(int *)(param_1 + iRam00dd2e5c))))) {
      FUN_00dd0e10(param_1);
      iVar1 = param_1 + iRam00dd2e60;
      FUN_00e20c80(*(undefined4 *)(param_1 + iVar3),*(undefined4 *)(param_1 + 0x20),
                   *(undefined4 *)(param_1 + iRam00dd2e6c),
                   *(undefined4 *)(param_1 + iRam00dd2e6c + 4),
                   *(undefined4 *)(param_1 + iRam00dd2e64),iVar1,
                   *(undefined4 *)(param_1 + iRam00dd2e68));
      FUN_00dd28a4(param_1,iVar1);
    }
    else {
      func_0x00883564(auStack_24);
      uStack_1c = uStack_1c | 1;
      if (iStack_14 == 0) {
        iVar3 = func_0x01843798(0x1c);
        func_0x008b0598();
        iStack_14 = iVar3;
      }
      uVar4 = *(uint *)(iStack_14 + 8);
      *(undefined4 *)(iStack_14 + 0x10) = *(undefined4 *)(param_1 + 0x28);
      *(uint *)(iStack_14 + 8) = uVar4 | 1;
      *(undefined4 *)(iStack_14 + 0x14) = *(undefined4 *)(param_1 + 0x2c);
      *(uint *)(iStack_14 + 8) = uVar4 | 3;
      *(undefined4 *)(iStack_14 + 0x18) = *(undefined4 *)(param_1 + 0x30);
      *(uint *)(iStack_14 + 8) = uVar4 | 7;
      uVar2 = func_0x00846d38();
      func_0x00849434(uVar2,uRam00dd2e54,auStack_24,0,3,1);
      func_0x008835d8(auStack_24);
    }
  }
  return;
}





static void auto_00dd31e4(int param_1, undefined4 param_2){
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_50 [8];
  uint uStack_48;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if ((*(int *)(param_1 + 0x20) != 0) &&
     (*(int *)(param_1 + iRam00dd33a0) - *(int *)(param_1 + iRam00dd33a4) >> 4 != 0)) {
    func_0x008fdf9c(auStack_50);
    uStack_48 = uStack_48 | 1;
    if (iStack_40 == 0) {
      iVar2 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_40 = iVar2;
    }
    uVar3 = *(uint *)(iStack_40 + 8);
    *(undefined4 *)(iStack_40 + 0x10) = *(undefined4 *)(param_1 + 0x28);
    *(uint *)(iStack_40 + 8) = uVar3 | 1;
    *(undefined4 *)(iStack_40 + 0x14) = *(undefined4 *)(param_1 + 0x2c);
    *(uint *)(iStack_40 + 8) = uVar3 | 3;
    *(undefined4 *)(iStack_40 + 0x18) = *(undefined4 *)(param_1 + 0x30);
    *(uint *)(iStack_40 + 8) = uVar3 | 7;
    uStack_2c = (**(code **)(**(int **)(param_1 + 0x20) + 0xac))();
    iVar2 = iRam00dd33a4;
    uStack_48 = uStack_48 | 2;
    if (0xf < *(int *)(param_1 + iRam00dd33a0) - *(int *)(param_1 + iRam00dd33a4)) {
      iVar7 = 0;
      do {
        if (iStack_38 < iStack_34) {
          iVar5 = *(int *)(iStack_38 * 4 + iStack_3c);
        }
        else {
          if (iStack_34 == iStack_30) {
            func_0x01665760(&iStack_3c,iStack_34 + 1);
          }
          iVar5 = func_0x01843798(0x18);
          func_0x008babd0();
          iStack_34 = iStack_34 + 1;
          *(int *)(iStack_38 * 4 + iStack_3c) = iVar5;
        }
        iStack_38 = iStack_38 + 1;
        iVar6 = iVar7 * 0x10;
        iVar4 = *(int *)(iVar5 + 0x10);
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(*(int *)(param_1 + iVar2) + iVar6 + 0xc);
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 3;
        if (iVar4 == 0) {
          iVar4 = func_0x01843798(0x1c);
          func_0x008b0598();
          *(int *)(iVar5 + 0x10) = iVar4;
        }
        uVar3 = *(uint *)(iVar4 + 8);
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(*(int *)(param_1 + iVar2) + iVar6);
        *(uint *)(iVar4 + 8) = uVar3 | 1;
        *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(*(int *)(param_1 + iVar2) + iVar6 + 4);
        *(uint *)(iVar4 + 8) = uVar3 | 3;
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar6 + *(int *)(param_1 + iVar2) + 8);
        *(uint *)(iVar4 + 8) = uVar3 | 7;
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(param_1 + iRam00dd33a0) - *(int *)(param_1 + iVar2) >> 4);
    }
    uVar1 = func_0x00846d38();
    func_0x00849634(uVar1,param_2,uRam00dd33a8,auStack_50,0,1,3,1,0);
    func_0x008fe024(auStack_50);
  }
  return;
}





static void auto_00dd28a4(int param_1, int *param_2){
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  int *piVar21;
  undefined1 auStack_5c [4];
  uint uStack_58;
  uint *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  uStack_3c = 0;
  puStack_38 = (undefined4 *)0x0;
  uStack_2c = 0;
  iVar5 = *param_2;
  puStack_34 = &uStack_3c;
  puStack_30 = &uStack_3c;
  if (0xf < param_2[1] - iVar5) {
    iVar15 = 0;
    iVar11 = iRam00dd2bc0 + 0xdd28e8;
code_r0x00dd28e8:
    do {
      while( true ) {
        iVar9 = iVar15 * 0x10;
        uStack_58 = (**(code **)(**(int **)(param_1 + 0x20) + 0x2c))
                              (*(int **)(param_1 + 0x20),iVar5 + iVar9);
        if (uStack_58 != 0) break;
code_r0x00dd296a:
        iVar5 = *param_2;
        iVar15 = iVar15 + 1;
        if (param_2[1] - iVar5 >> 4 <= iVar15) goto code_r0x00dd2978;
      }
      if (puStack_38 != (undefined4 *)0x0) {
        puVar18 = &uStack_3c;
        puVar19 = puStack_38;
        do {
          while (puVar2 = puVar19, (uintptr_t)puVar2[4] < uStack_58) {
            piVar1 = (int *)(uintptr_t)(puVar2 + 3);
            puVar2 = puVar18;
            puVar19 = (undefined4 *)*piVar1;
            if ((undefined4 *)*piVar1 == (undefined4 *)0x0) goto code_r0x00dd291e;
          }
          puVar18 = puVar2;
          puVar19 = (undefined4 *)puVar2[2];
        } while ((undefined4 *)puVar2[2] != (undefined4 *)0x0);
code_r0x00dd291e:
        if ((puVar2 == &uStack_3c) || (uStack_58 < (uintptr_t)puVar2[4])) {
          puVar18 = (undefined4 *)(iVar9 + *param_2);
          uStack_50 = *puVar18;
          uStack_4c = puVar18[1];
          uStack_48 = puVar18[2];
          uStack_44 = puVar18[3];
          puVar18 = puStack_38;
          puVar19 = &uStack_3c;
          do {
            while (puVar2 = puVar18, (uintptr_t)puVar2[4] < uStack_58) {
              piVar1 = (int *)(uintptr_t)(puVar2 + 3);
              puVar18 = (undefined4 *)*piVar1;
              puVar2 = puVar19;
              if ((undefined4 *)*piVar1 == (undefined4 *)0x0) goto code_r0x00dd2b1a;
            }
            puVar18 = (undefined4 *)puVar2[2];
            puVar19 = puVar2;
          } while ((undefined4 *)puVar2[2] != (undefined4 *)0x0);
code_r0x00dd2b1a:
          if ((puVar2 == &uStack_3c) || (uStack_58 < (uintptr_t)puVar2[4])) goto code_r0x00dd2b86;
          puVar18 = (undefined4 *)puVar2[6];
          if (puVar18 == (undefined4 *)puVar2[7]) goto code_r0x00dd2ba4;
          goto code_r0x00dd2b30;
        }
        puVar18 = (undefined4 *)(iVar9 + *param_2);
        uStack_50 = *puVar18;
        uStack_4c = puVar18[1];
        uStack_48 = puVar18[2];
        uStack_44 = puVar18[3];
        puVar18 = (undefined4 *)puVar2[6];
        if (puVar18 != (undefined4 *)puVar2[7]) {
          iVar5 = 0;
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = uStack_50;
            puVar18[1] = uStack_4c;
            puVar18[2] = uStack_48;
            puVar18[3] = uStack_44;
            iVar5 = puVar2[6];
          }
          puVar2[6] = iVar5 + 0x10;
          goto code_r0x00dd296a;
        }
        func_0x00713a7c(puVar2 + 5);
        iVar5 = *param_2;
        iVar15 = iVar15 + 1;
        if (param_2[1] - iVar5 >> 4 <= iVar15) break;
        goto code_r0x00dd28e8;
      }
      puVar18 = (undefined4 *)(iVar9 + *param_2);
      uStack_50 = *puVar18;
      uStack_4c = puVar18[1];
      uStack_48 = puVar18[2];
      uStack_44 = puVar18[3];
      puVar2 = &uStack_3c;
code_r0x00dd2b86:
      puStack_54 = &uStack_58;
      puVar2 = (undefined4 *)func_0x00718944(auStack_40,puVar2,iVar11,&puStack_54,auStack_5c);
      puVar18 = (undefined4 *)puVar2[6];
      if (puVar18 != (undefined4 *)puVar2[7]) {
code_r0x00dd2b30:
        iVar5 = 0;
        if (puVar18 != (undefined4 *)0x0) {
          *puVar18 = uStack_50;
          puVar18[1] = uStack_4c;
          puVar18[2] = uStack_48;
          puVar18[3] = uStack_44;
          iVar5 = puVar2[6];
        }
        puVar2[6] = iVar5 + 0x10;
        iVar5 = *param_2;
        iVar15 = iVar15 + 1;
        if (param_2[1] - iVar5 >> 4 <= iVar15) break;
        goto code_r0x00dd28e8;
      }
code_r0x00dd2ba4:
      func_0x00713a7c(puVar2 + 5,&uStack_50);
      iVar5 = *param_2;
      iVar15 = iVar15 + 1;
    } while (iVar15 < param_2[1] - iVar5 >> 4);
code_r0x00dd2978:
    if (puStack_34 != &uStack_3c) {
      iVar5 = iRam00dd2bc4 + param_1;
      puVar18 = puStack_34;
      do {
        iVar11 = (**(code **)(**(int **)(param_1 + 0x20) + 0x28))
                           (*(int **)(param_1 + 0x20),puVar18[5]);
        if (iVar11 == 0) {
          func_0x009ee7e0(*(undefined4 *)(param_1 + 0x20),puVar18[5],1);
        }
        piVar1 = (int *)func_0x01843798(0xa8);
        func_0x009d9554(piVar1,iVar11,0);
        iVar11 = puVar18[4];
        piVar1[3] = *(int *)(iVar11 + 0xc);
        piVar1[4] = *(int *)(iVar11 + 0x10);
        piVar1[5] = *(int *)(iVar11 + 0x14);
        func_0x009d97b8(piVar1);
        iVar11 = puVar18[5];
        iVar15 = 0;
        if (0xf < puVar18[6] - iVar11) {
          do {
            piVar14 = (int *)(iVar11 + iVar15 * 0x10);
            iVar6 = *piVar14;
            iVar11 = piVar1[3];
            iVar7 = piVar14[1];
            iVar9 = piVar1[4];
            iVar8 = piVar14[2];
            iVar12 = piVar14[3];
            iVar17 = piVar1[5];
            iVar13 = piVar1[6];
            if (iVar13 == 0) {
              func_0x009d97b8(piVar1);
              iVar13 = piVar1[6];
            }
            func_0x009c7a50(iVar13 + (iVar6 - iVar11 |
                                     (iVar7 - iVar9) * 0x100 | (iVar8 - iVar17) * 0x10) * 2,iVar12,0
                           );
            iVar11 = puVar18[5];
            iVar15 = iVar15 + 1;
          } while (iVar15 < puVar18[6] - iVar11 >> 4);
        }
        iVar11 = func_0x009dba40(piVar1);
        if (iVar11 != 0) {
          piVar14 = *(int **)(iVar5 + 4);
          if (piVar14 == *(int **)(iVar5 + 8)) {
            piVar10 = *(int **)(param_1 + iRam00dd2cb8);
            iVar15 = (intptr_t)piVar14 - (intptr_t)piVar10;
            uVar20 = iVar15 >> 2;
            if (uVar20 == 0) {
              iVar9 = 4;
code_r0x00dd2be4:
              piVar4 = (int *)func_0x01843798(iVar9);
              piVar21 = piVar4 + 1;
              piVar10 = *(int **)(param_1 + iRam00dd2cb8);
              piVar14 = *(int **)(param_1 + iRam00dd2cbc);
              iVar15 = (intptr_t)piVar14 - (intptr_t)piVar10;
            }
            else {
              uVar3 = uVar20 * 2;
              if ((uVar3 < uVar20) || (uRam00dd2cc0 < uVar3)) {
                iVar9 = -4;
                goto code_r0x00dd2be4;
              }
              iVar9 = uVar20 << 3;
              piVar21 = (int *)&UndefinedInstruction;
              piVar4 = (int *)0x0;
              if (uVar3 != 0) goto code_r0x00dd2be4;
            }
            iVar17 = iRam00dd2cb8;
            if ((int *)((intptr_t)piVar4 + iVar15) != (int *)0x0) {
              *(int *)((intptr_t)piVar4 + iVar15) = iVar11;
              piVar10 = *(int **)(param_1 + iVar17);
              piVar14 = *(int **)(iVar5 + 4);
            }
            if (piVar10 != piVar14) {
              piVar21 = piVar4;
              piVar16 = piVar10;
              do {
                if (piVar21 != (int *)0x0) {
                  *piVar21 = *piVar16;
                }
                piVar16 = piVar16 + 1;
                piVar21 = piVar21 + 1;
              } while (piVar14 != piVar16);
              uVar20 = (intptr_t)piVar14 - (intptr_t)(piVar10 + 1);
              piVar14 = *(int **)(param_1 + iRam00dd2cb8);
              piVar21 = (int *)((intptr_t)piVar4 + (uVar20 & 0xfffffffc) + 8);
            }
            if (piVar14 != (int *)0x0) {
              func_0x018414b4();
            }
            *(int **)(param_1 + iRam00dd2cb8) = piVar4;
            *(int **)(iVar5 + 4) = piVar21;
            *(int *)(iVar5 + 8) = (intptr_t)piVar4 + iVar9;
          }
          else {
            iVar15 = 0;
            if (piVar14 != (int *)0x0) {
              *piVar14 = iVar11;
              iVar15 = *(int *)(iVar5 + 4);
            }
            *(int *)(iVar5 + 4) = iVar15 + 4;
          }
        }
        (**(code **)(*piVar1 + 4))(piVar1);
        puVar18 = (undefined4 *)func_0x0185ead8(puVar18);
      } while (puVar18 != &uStack_3c);
    }
  }
  iVar11 = iRam00dd2bc8;
  iVar5 = iRam00dd2bc4;
  puVar18 = puStack_38;
  if (((*(int *)(param_1 + 0x20) != 0) &&
      (iVar15 = *(int *)(*(int *)(param_1 + 0x20) + 0x5c0), iVar15 != 0)) &&
     (iVar15 = *(int *)(iVar15 + 4), iVar15 != 0)) {
    iVar17 = 0;
    iVar9 = *(int *)(param_1 + iRam00dd2bc4);
    if (3 < *(int *)(param_1 + iRam00dd2bc8) - iVar9) {
      do {
        piVar1 = *(int **)(iVar17 * 4 + iVar9);
        (**(code **)(*piVar1 + 0x34))(piVar1,iVar15,0);
        iVar9 = *(int *)(param_1 + iVar5);
        iVar17 = iVar17 + 1;
        puVar18 = puStack_38;
      } while (iVar17 < *(int *)(param_1 + iVar11) - iVar9 >> 2);
    }
  }
  while (puVar18 != (undefined4 *)0x0) {
    func_0x00713a54(auStack_40,puVar18[3]);
    puVar19 = (undefined4 *)puVar18[2];
    if (puVar18[5] != 0) {
      func_0x018414b4();
    }
    func_0x018414b4(puVar18);
    puVar18 = puVar19;
  }
  return;
}





static void auto_00dd241c(int param_1, int *param_2, undefined4 param_3){
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  char cVar12;
  undefined4 uVar13;
  int iVar14;
  bool bVar15;
  int *piStack_8c;
  undefined1 auStack_84 [4];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int aiStack_6c [3];
  undefined4 *puStack_60;
  int aiStack_58 [2];
  undefined8 uStack_50;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [28];
  
  iVar8 = iRam00dd2774 + 0xdd242e;
  if (*(int *)(param_1 + iRam00dd2778) == 0) {
    iVar9 = param_1 + iRam00dd277c;
    func_0x0187157c(iVar9,iRam00dd2780 + 0xdd245a,0);
    func_0x01639e3c(auStack_44);
    iVar3 = func_0x0163e324(auStack_44,param_2);
    if (iVar3 == 0) {
      func_0x018722e4(aiStack_58,iRam00dd27ac + 0xdd25e2,aiStack_6c + 1);
      iVar3 = *param_2;
      if (*(int *)(iVar3 + -0xc) == 0) {
        puVar6 = *(uint **)(iVar8 + iRam00dd2788);
      }
      else {
        iVar14 = 0;
        uVar10 = 0;
        puVar6 = *(uint **)(iVar8 + iRam00dd2788);
        iVar7 = iRam00dd27b0 + 0xdd2608;
        do {
          if (-1 < *(int *)(iVar3 + -4)) {
            func_0x01871370(param_2);
            iVar3 = *param_2;
          }
          cVar12 = *(char *)(iVar3 + uVar10);
          if (cVar12 == '|') {
            if (iVar14 == 4) {
              func_0x01871e84(iVar9,aiStack_58);
              break;
            }
            func_0x0187157c(aiStack_58,iVar7,0);
            iVar14 = iVar14 + 1;
          }
          else {
            if (-1 < *(int *)(iVar3 + -4)) {
              func_0x01871370(param_2);
              cVar12 = *(char *)(*param_2 + uVar10);
            }
            iVar3 = *(int *)(aiStack_58[0] + -0xc);
            uVar5 = iVar3 + 1;
            if ((*(uint *)(aiStack_58[0] + -8) < uVar5) || (0 < *(int *)(aiStack_58[0] + -4))) {
              func_0x01871910(aiStack_58,uVar5);
              iVar3 = *(int *)(aiStack_58[0] + -0xc);
            }
            *(char *)(aiStack_58[0] + iVar3) = cVar12;
            if ((uint *)(aiStack_58[0] + -0xc) != puVar6) {
              *(undefined4 *)(aiStack_58[0] + -4) = 0;
              *(uint *)(aiStack_58[0] + -0xc) = uVar5;
              *(undefined1 *)(aiStack_58[0] + uVar5) = 0;
            }
          }
          iVar3 = *param_2;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(iVar3 + -0xc));
      }
      piStack_8c = aiStack_6c + 1;
      puVar11 = (uint *)(aiStack_58[0] + -0xc);
      if ((puVar11 == puVar6) || (iVar3 = func_0x018858cc(aiStack_58[0] + -4,0xffffffff), 0 < iVar3)
         ) {
        bVar2 = false;
      }
      else {
        func_0x01871148(puVar11,piStack_8c);
        bVar2 = false;
      }
    }
    else {
      piVar1 = aiStack_6c + 1;
      func_0x018722e4(&iStack_80,iRam00dd2784 + 0xdd2488,piVar1);
      puVar4 = (undefined1 *)func_0x00676918(auStack_44,&iStack_80);
      if (auStack_40 == puVar4) {
        bVar15 = false;
      }
      else {
        bVar15 = **(int **)(puVar4 + 0x14) == 1;
      }
      puVar6 = *(uint **)(iVar8 + iRam00dd2788);
      if (((uint *)(iStack_80 + -0xc) != puVar6) &&
         (iVar3 = func_0x018858cc(iStack_80 + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148((uint *)(iStack_80 + -0xc),aiStack_58);
      }
      if (bVar15) {
        func_0x018722e4(&iStack_7c,iRam00dd278c + 0xdd24ce,piVar1);
        uVar13 = func_0x00676ddc(auStack_44,&iStack_7c);
        func_0x01871e84(iVar9,uVar13);
        if ((uint *)(iStack_7c + -0xc) != puVar6) {
          func_0x00dd0490((uint *)(iStack_7c + -0xc),aiStack_58);
        }
      }
      func_0x018722e4(&iStack_78,iRam00dd2790 + 0xdd24f6,piVar1);
      puVar4 = (undefined1 *)func_0x00676918(auStack_44,&iStack_78);
      if (auStack_40 == puVar4) {
        bVar15 = false;
      }
      else {
        bVar15 = **(int **)(puVar4 + 0x14) == 1;
      }
      if (((uint *)(iStack_78 + -0xc) != puVar6) &&
         (iVar3 = func_0x018858cc(iStack_78 + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148((uint *)(iStack_78 + -0xc),aiStack_58);
      }
      bVar2 = false;
      if (!bVar15) {
        aiStack_6c[1] = 6;
        func_0x018722e4(aiStack_6c,iRam00dd27b4 + 0xdd2708,auStack_84);
        func_0x0163c934(piVar1);
        aiStack_6c[1] = 1;
        puStack_60 = (undefined4 *)func_0x01843798(4);
        *puStack_60 = (undefined4)(uintptr_t)(puVar6 + 3);
        func_0x01871e84(puStack_60,aiStack_6c);
        if ((uint *)(aiStack_6c[0] + -0xc) != puVar6) {
          func_0x00dd0490((uint *)(aiStack_6c[0] + -0xc),aiStack_58);
        }
        piStack_8c = aiStack_6c + 1;
        func_0x0163ec50(auStack_44,piStack_8c);
        func_0x0163c934(piStack_8c);
        aiStack_58[0] = 6;
        func_0x0163c934(aiStack_58);
        aiStack_58[0] = 0;
        uStack_50 = func_0x018846f0(param_3);
        func_0x0163ec50(auStack_44,aiStack_58);
        func_0x0163c934(aiStack_58);
        bVar2 = true;
      }
    }
    uVar13 = **(undefined4 **)(iVar8 + iRam00dd2794);
    func_0x01871e10(&iStack_74,iVar9);
    iVar3 = func_0x009ad3f8(uVar13,&iStack_74);
    iVar8 = iRam00dd2778;
    *(int *)(param_1 + iRam00dd2778) = iVar3;
    if ((uint *)(iStack_74 + -0xc) != puVar6) {
      iVar3 = func_0x018858cc(iStack_74 + -4,0xffffffff);
      if (iVar3 < 1) {
        func_0x01871148((uint *)(iStack_74 + -0xc),aiStack_58);
      }
      iVar3 = *(int *)(param_1 + iVar8);
    }
    if (iVar3 != 0) {
      iVar8 = param_1 + iRam00dd2798;
      if (bVar2) {
        func_0x0163c9f4(&iStack_70,auStack_44);
        func_0x01870a48(iVar8,&iStack_70);
        if ((uint *)(iStack_70 + -0xc) != puVar6) {
          iVar8 = func_0x018858cc(iStack_70 + -4,0xffffffff);
          if (iVar8 < 1) {
            func_0x01871148((uint *)(iStack_70 + -0xc),aiStack_58);
          }
        }
      }
      else {
        func_0x01871e84(iVar8,param_2);
      }
      iVar9 = *(int *)(param_1 + iRam00dd2778);
      iVar8 = *(int *)(iVar9 + 0x10);
      iVar3 = *(int *)(iVar9 + 0x14);
      iVar9 = *(int *)(iVar9 + 0x18);
      if (iVar8 < 0) {
        iVar8 = iVar8 + 1;
      }
      else {
        iVar8 = iVar8 + -1;
      }
      *(int *)(param_1 + iRam00dd279c) = iVar8;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = iVar3 + -1;
      }
      *(int *)(param_1 + iRam00dd27a0) = iVar3;
      if (iVar9 < 0) {
        iVar9 = iVar9 + 1;
      }
      else {
        iVar9 = iVar9 + -1;
      }
      *(int *)(param_1 + iRam00dd27a4) = iVar9;
      if (*(char *)(param_1 + iRam00dd27a8) == '\0') {
        iVar8 = func_0x00dd0ad4(param_1);
        if (iVar8 != 0) {
          *(undefined1 *)(param_1 + iRam00dd27a8) = 1;
        }
      }
      FUN_00dd0c50(param_1);
    }
    func_0x0163c89c(auStack_44);
  }
  return;
}



