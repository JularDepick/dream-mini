#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "cl_stubs.h"
#include "gp8_rt.h"
#include "gp8_globals.h"
#include "WorldContainer.h"
#include "World.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/ContainerBuildBluePrint.h"
#include "game/DefManager.h"

// --- 自动反编译辅助 ---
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

static void auto_00728338(int *param_1 = 0);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008f1be8(...);
extern "C" int func_0x008f1c40(...);
extern "C" int func_0x00a37984(...);
extern "C" int func_0x00a37bd8(...);
extern "C" int func_0x00afdf88(...);
extern "C" int FUN_00a379c4(...);




// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_007236e0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x006881b4(...);
extern "C" int func_0x00688924(...);
extern "C" int func_0x006fbe3c(...);

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00729120(int *param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x008496f4(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x008b70b8(...);
extern "C" int func_0x008f24e4(...);
extern "C" int func_0x008f25cc(...);
extern "C" int func_0x00a37a18(...);
extern "C" int func_0x00afd8dc(...);
extern "C" int func_0x00ce5564(...);
extern "C" int func_0x01665760(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam007292bc = 0;
static uintptr_t iRam007292c0 = 0;
static uintptr_t iRam007292c8 = 0;
static uintptr_t iRam007292cc = 0;
static uintptr_t uRam007292c4 = 0;

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_006f9f8c(undefined4 param_1 = 0);
extern "C" int func_0x00a37978(...);
static uintptr_t iRam006f9fac = 0;

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_006fdecc(undefined4 *param_1 = 0);

// --- 自动反编译辅助 ---
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00728770(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x006f7f74(...);
extern "C" int func_0x006f7fa8(...);
extern "C" int func_0x0071f780(...);
extern "C" int func_0x009df148(...);
extern "C" int func_0x00ab40c4(...);
extern "C" int func_0x00ab4520(...);
extern "C" int func_0x00ab4e30(...);
extern "C" int func_0x00ab4e4c(...);
extern "C" int func_0x00ab4eb0(...);
extern "C" int func_0x00ab746c(...);
extern "C" int func_0x00afd720(...);
extern "C" int func_0x00d668b0(...);
extern "C" int FUN_006424e4(...);
extern "C" int FUN_00a379d0(...);
static uintptr_t iRam00728974 = 0;
static uintptr_t iRam00728978 = 0;
static uintptr_t iRam00728980 = 0;
static uintptr_t iRam00728984 = 0;
static uintptr_t iRam0072898c = 0;
static uintptr_t iRam00728990 = 0;
static uintptr_t iRam00728994 = 0;
static uintptr_t iRam00728998 = 0;
static uintptr_t iRam0072899c = 0;
static uintptr_t iRam007289a0 = 0;
static uintptr_t iRam007289a4 = 0;
static uintptr_t iRam007289a8 = 0;
static uintptr_t uRam0072897c = 0;
static uintptr_t uRam00728988 = 0;
static uintptr_t uRam007289ac = 0;

extern "C" undefined4 *g_DefManager_singleton;

WorldContainer::WorldContainer()
{
  fld_0x4_u32() = 0;
  fld_0x8_u32() = 0;
  fld_0xc_u32() = 0;
  fld_0x10_u32() = 0;
  fld_0x14_u32() = 0;
}

WorldContainer::~WorldContainer()
{
  // 原库 0x71e780: vptr 回写 vt+8; 清零 +0x20/+0x24; +0xc 非空则 operator delete.
  *reinterpret_cast<uintptr_t *>(this) = *reinterpret_cast<uintptr_t *>(this) + 8u;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x20u) = 0;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x24u) = 0;
  void *child = reinterpret_cast<void *>(static_cast<uintptr_t>(this->fld_0xc_u32()));
  if (child != 0) {
    ::operator delete(child);
  }
}

undefined4 WorldContainer::index2Grid(int) { return 0; }
void WorldContainer::afterChangeGrid(int arg0)
{
  auto_00728770((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}
undefined4 WorldContainer::canPutItem(int) { return 0; }
void WorldContainer::onAttachUI()
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::onDetachUI()
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::enterWorld(World *p1)
{
  /* 0x00700720: 非载具世界直接把 world 记到 +0x20; 载具世界先按 GOT 0x01bb6bc0/0x01bb6bc4 的
     typeinfo 转成 VehicleWorld 记到 +0x24, 再把虚槽 0xe8 的结果 (虚表命中 0x006dfe1c 时等价读 +0x610)
     记到 +0x20. */
  if (p1->isVehicleWorld() == 0) {
    *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x20u) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p1));
    return;
  }
  uintptr_t const vehicleWorld = __dynamic_cast(p1);
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x24u) =
      static_cast<uint32_t>(vehicleWorld);
  uint32_t const inner = (reinterpret_cast<uint32_t (*)(uintptr_t)>(
      *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(vehicleWorld) + thVSlot<0xe8>())))(vehicleWorld);
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x20u) = inner;
  return;
}
void WorldContainer::startVehicle()
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::leaveWorld()
{
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x20u) = 0;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x24u) = 0;
  resetOpenUINs();
}
undefined4 WorldContainer::canAddToChunk(Chunk *) { return 1; }
undefined4 WorldContainer::getItemAndAttrib(uintptr_t, uintptr_t) { return 0; }
void WorldContainer::syncItemUserdata(ClientPlayer *)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::syncCustomActorModelData(ClientPlayer *)
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::syncFullyCustomModelData(ClientPlayer *) { return 0; }
void WorldContainer::updateCustomActorModelData(uintptr_t)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::updateFullyCustomModelData(uintptr_t)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::updateTick()
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::updateDisplay(float)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::dropItems()
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::calComparatorInputOverride() { return 0; }
void WorldContainer::onAttachToMech()
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::onDetachFromMech()
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::addOpenUIN(int n1)
{
  /* 0x007282d4: 先按 0x0069b6f8 (相等谓词 find_if) 判重, 未命中才追加; +0xc/+0x10/+0x14 是
     int 向量的首/尾/容量, 尾满时等价 0x006a8958 的 _M_emplace_back_aux. */
  gnustl_abi::Vec &v = *reinterpret_cast<gnustl_abi::Vec *>(&fld_0xc_u32());
  uint32_t const n = gnustl_abi::vec_size(v, 4);
  for (uint32_t i = 0; i < n; ++i) {
    if (*reinterpret_cast<int32_t *>(static_cast<uintptr_t>(v.begin) + i * 4) == n1) {
      return;
    }
  }
  *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(gnustl_abi::vec_push_slot(v, 4))) = n1;
  return;
}

void WorldContainer::removeOpenUIN(int n1)
{
  /* 0x00728278: 与 std::remove + erase 等价, 不等于 n1 的元素依次前移, 尾指针按保留下来的个数前移. */
  gnustl_abi::Vec &v = *reinterpret_cast<gnustl_abi::Vec *>(&fld_0xc_u32());
  uint32_t const n = gnustl_abi::vec_size(v, 4);
  uint32_t keep = 0;
  for (uint32_t i = 0; i < n; ++i) {
    int32_t const cur = *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(v.begin) + i * 4);
    if (cur != n1) {
      *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(v.begin) + keep * 4) = cur;
      ++keep;
    }
  }
  if (keep != n) {
    v.end = v.begin + keep * 4;
  }
  return;
}
void WorldContainer::resetOpenUINs()
{
  auto_00728338((int *)((uintptr_t)this));
}
undefined4 WorldContainer::checkPutItem(int, int) { return 0; }
undefined4 WorldContainer::getGridByItemID(int) { return 0; }
void WorldContainer::replaceGridByBluePrint(ContainerBuildBluePrint *bp)
{
  /* 0x0071cd98: 遍历 getGridNum() 个格子并跳过空格; 经 DefManager::getItemDef 命中物品定义后按蓝图
     getReplaceGrid 取目标格; maxStack(定义 +0x144) < 2 或当前格已有附魔时拷贝蓝图格, 否则先把蓝图格
     数量扣空; 目标格最终数量为 0 时 clear. 注: getReplaceGrid 原 ABI 返回格子指针, 头文件记为 int. */
  DefManager *const dm = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  int32_t const count = static_cast<int32_t>(getGridNum());
  for (int32_t i = 0; i < count; ++i) {
    BackPackGrid *const grid = reinterpret_cast<BackPackGrid *>(
        static_cast<uintptr_t>(index2Grid(i + static_cast<int>(fld_0x4_u32()))));
    if (grid == 0 || grid->isEmpty()) {
      continue;
    }
    if (dm == 0) {
      continue;
    }
    uint32_t const itemDef = static_cast<uint32_t>(
        dm->getItemDef(static_cast<int>(grid->getItemID()), false));
    if (itemDef == 0) {
      continue;
    }
    BackPackGrid *const rep = reinterpret_cast<BackPackGrid *>(
        static_cast<uintptr_t>(bp->getReplaceGrid(static_cast<int>(grid->getItemID()))));
    if (rep == 0) {
      continue;
    }
    int32_t const maxStack =
        *reinterpret_cast<int32_t const *>(static_cast<uintptr_t>(itemDef) + 0x144);
    int32_t remain;
    if (maxStack < 2 || static_cast<int32_t>(grid->getNumEnchant()) > 0) {
      grid->clear();
      grid->setItem(*rep, 1);
      rep->addNum(-1);
      remain = static_cast<int32_t>(rep->getNum());
    } else {
      remain = static_cast<int32_t>(rep->getNum());
      rep->addNum(-remain);
      remain = static_cast<int32_t>(rep->getNum());
    }
    if (remain < 1) {
      rep->clear();
    }
  }
  return;
}
undefined4 WorldContainer::getText() { return 0; }
void WorldContainer::setText(const char *)
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::getAttrib(int) { return 0; }
undefined4 WorldContainer::needSetPassword() { return 0; }
void WorldContainer::setPassword(int)
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::getPassword() { return 0; }

// ---- getBPFileName @ 006fdf70
undefined4 WorldContainer::getBPFileName()
{
  uint8_t auStack_c[4];
  stub_func_0x00a37978(0, 0, auStack_c);
  return 0;
}

// ---- getBPDataStr @ 006fdf54
undefined4 WorldContainer::getBPDataStr()
{
  uint8_t auStack_c[4];
  stub_func_0x00a37978(0, 0, auStack_c);
  return 0;
}

void WorldContainer::StartWorking(const char *, const char *)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::MakeCustoModel(int, const char *, const char *, int)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::setBrushMonsterAttr(int, int, int, int, int, int, bool, bool)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::getBrushMonsterAttr()
{
  auto_006fdecc((undefined4 *)((uintptr_t)this));
}
void WorldContainer::bindCustomAvatar(uintptr_t, uintptr_t, float, float, float, short, short, short)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::setRateByPower(int)
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::outsideWorkArea() { return 0; }
undefined4 WorldContainer::getMachineAttribute(int, bool) { return 0; }
undefined4 WorldContainer::checkIfCanGenVehicle() { return 0; }
void WorldContainer::preVehicleBlock()
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::buildVehicleBlock()
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::getVehicleBuildInfo() { return 0; }
void WorldContainer::VehicleCentroidDisplay(bool)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::clear()
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::addItemByCount(int, int) { return 0; }
void WorldContainer::removeItemByCount(int, int)
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::updateActionerData(const char *, uintptr_t, int) { return 0; }
void WorldContainer::getActionerDataStr(bool arg0, uintptr_t arg1)
{
  auto_006f9f8c((undefined4)((uintptr_t)this));
}
void WorldContainer::setSensorValue(int)
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::getSensorValue() { return 0; }
undefined4 WorldContainer::getIsSensorRever() { return 0; }
void WorldContainer::setIsSensorRever(bool)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::setSensorValueAndIsRever(int, bool)
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::getEditFlag() { return 0; }
undefined4 WorldContainer::getLootResultInfoSize() { return 0; }
undefined4 WorldContainer::getLootResultInfoByType(int) { return 0; }
void WorldContainer::setTombStoneTitle(uintptr_t)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::setTombStoneContent(uintptr_t)
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::getTombStoneTitle() { return 0; }
undefined4 WorldContainer::getTombStoneContent() { return 0; }
undefined4 WorldContainer::getMobGiftNum() { return 0; }
undefined4 WorldContainer::canEditActorModel() { return 0; }
undefined4 WorldContainer::canEditFullyCustomModel() { return 0; }
undefined4 WorldContainer::getGridNum() { return 0; }
undefined4 WorldContainer::getBaseIndex() { return fld_0x4_u32(); }
undefined4 WorldContainer::remoteMarkBlockForUpdate() { return 0; }
void WorldContainer::resetEntityBySyncData(uintptr_t)
{
  /* 原库为空实现(bx lr) */
  return;
}
void WorldContainer::convertRotateByBluePrint(int)
{
  /* 原库为空实现(bx lr) */
  return;
}
undefined4 WorldContainer::doOpenContainer() { return 1; }

// ---- getContainerName @ 006fba00
int WorldContainer::getContainerName() const { return (uintptr_t)iRam006fba08; }

// ---- non-virtual ----
void WorldContainer::dropOneItem(uintptr_t) {}
int WorldContainer::getBlockMtl() { return 0; }
void WorldContainer::loadContainerCommon(FBSave::ContainerCommon const *p1)
{
  // 原库 0x71edf0: flatbuffer vtable 读三个槽 -> 写 +0x38/+0x3c/+0x28/+0x2c/+0x30/+0x34.
  uint8_t const *base = reinterpret_cast<uint8_t const *>(p1);
  int32_t vt = *reinterpret_cast<int32_t const *>(base);
  uint8_t const *vtbl = base - vt;
  uint32_t f38 = 0;
  uint32_t f3c = 0;
  if (4 < *reinterpret_cast<uint16_t const *>(vtbl)) {
    uint16_t off = *reinterpret_cast<uint16_t const *>(vtbl + 4);
    if (off != 0) {
      uint8_t const *sub = base + off;
      f38 = *reinterpret_cast<uint32_t const *>(sub);
      f3c = *reinterpret_cast<uint32_t const *>(sub + 4);
    }
  }
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x38u) = f38;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x3cu) = f3c;
  uint32_t f28 = 0, f2c = 0, f30 = 0, f34 = 0;
  if (6 < *reinterpret_cast<uint16_t const *>(vtbl)) {
    uint16_t off = *reinterpret_cast<uint16_t const *>(vtbl + 6);
    if (off != 0) {
      uint8_t const *sub = base + off;
      f28 = *reinterpret_cast<uint32_t const *>(sub);
      f2c = *reinterpret_cast<uint32_t const *>(sub + 4);
      f30 = *reinterpret_cast<uint32_t const *>(sub + 8);
    }
  }
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x28u) = f28;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x2cu) = f2c;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x30u) = f30;
  if (8 < *reinterpret_cast<uint16_t const *>(vtbl)) {
    uint16_t off = *reinterpret_cast<uint16_t const *>(vtbl + 8);
    if (off != 0) f34 = *reinterpret_cast<uint32_t const *>(base + off);
  }
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x34u) = f34;
}
void WorldContainer::notifyChange2Openers(int arg0, bool arg1, uintptr_t arg2)
{
  auto_00729120((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}
void WorldContainer::saveContainerCommon(flatbuffers::FlatBufferBuilder & arg0)
{
  auto_007236e0((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

// ---- 原库这些虚函数**不是纯虚**(各自有函数体), 重建时先声明为纯虚以标注"尚未还原本体".
// 但生成侧的子类(ContainerMecha / VehicleContainerMecha / ContainerItemExpo 等)未逐一覆盖,
// 导致它们成为抽象类而无法实例化 —— 这在原库不会发生.
// 这里给出受控默认体(返回 0), 使子类可实例化; 真实本体待后续批次按反编译还原.
// 注意: 只去掉纯虚标记, 不改虚表槽位(槽位由声明顺序决定, 与是否 pure 无关).

undefined4 WorldContainer::getObjType() { return 0; }
undefined4 WorldContainer::getUnionType() { return 0; }
undefined4 WorldContainer::save(uintptr_t) { return 0; }
undefined4 WorldContainer::load(uintptr_t) { return 0; }


// addr=00728770 size=1

static void auto_00728770(int *param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 auStack_100 [220];
  
  piVar6 = (int *)param_1[8];
  if (piVar6 != (int *)0x0) {
    piVar9 = param_1 + 10;
    iVar1 = (**(code **)(*piVar6 + 0x28))(piVar6,piVar9);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + iRam00728974) = 1;
      iVar1 = (**(code **)(*(int *)param_1[8] + 8))();
      if ((iVar1 == 0) && (iVar1 = func_0x0071f780(param_1), iVar1 != 0)) {
        func_0x009df148(param_1[8],piVar9,*(undefined4 *)(iVar1 + 8));
      }
    }
    if (-1 < param_2) {
      puVar7 = (undefined4 *)param_1[4];
      for (puVar8 = (undefined4 *)param_1[3]; piVar6 = (int *)param_1[8], puVar8 != puVar7;
          puVar8 = puVar8 + 1) {
        while( true ) {
          uVar2 = (**(code **)(*piVar6 + 0xa8))();
          piVar6 = (int *)func_0x00d668b0(uVar2,*puVar8);
          if ((((piVar6 != (int *)0x0) && (piVar6[0x8a] == param_1[10])) &&
              (piVar6[0x8b] == param_1[0xb])) && (piVar6[0x8c] == param_1[0xc])) break;
          puVar7 = (undefined4 *)param_1[4];
          if ((puVar8 + 1 != puVar7) && ((intptr_t)puVar7 - (intptr_t)(puVar8 + 1) >> 2 != 0)) {
            FUN_006424e4(puVar8);
            puVar7 = (undefined4 *)param_1[4];
          }
          param_1[4] = (intptr_t)(puVar7 + -1);
          piVar6 = (int *)param_1[8];
          if (puVar8 == puVar7 + -1) goto code_r0x0072880e;
        }
        iVar1 = (**(code **)(*piVar6 + 0x300))();
        if (iVar1 == 0) {
          (**(code **)(*piVar6 + iRam00728998))(piVar6,param_2);
        }
        else {
          func_0x00afd720(**(undefined4 **)(iRam00728994 + 0x728900),param_2);
        }
        puVar7 = (undefined4 *)param_1[4];
      }
code_r0x0072880e:
      if ((((piVar6 != (int *)0x0) && (iVar1 = (**(code **)(*piVar6 + 8))(), iVar1 == 0)) &&
          ((((uintptr_t)(iRam00728978 + param_2) <= uRam0072897c ||
            (((((uintptr_t)(iRam00728980 + param_2) <= uRam0072897c ||
               ((uintptr_t)(iRam00728984 + param_2) <= uRam00728988)) ||
              ((uintptr_t)(iRam0072899c + param_2) <= uRam00728988)) ||
             (((uintptr_t)(iRam007289a0 + param_2) <= uRam0072897c || (iRam007289a4 < param_2)))))) ||
           ((uintptr_t)(iRam007289a8 + param_2) <= uRam007289ac)))) &&
         (iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2), iVar1 != 0)) {
        uVar2 = (**(code **)(*(int *)param_1[8] + 0x3c))((int *)param_1[8],piVar9);
        func_0x00ab4520(auStack_100);
        uVar3 = FUN_00a379d0(param_1[10]);
        uVar4 = FUN_00a379d0(param_1[0xb]);
        uVar5 = FUN_00a379d0(param_1[0xc]);
        func_0x00ab4e30(auStack_100,uVar3,uVar4,uVar5);
        func_0x00ab4eb0(auStack_100,uVar2);
        uVar2 = func_0x006f7fa8(iVar1);
        uVar3 = func_0x006f7f74(iVar1);
        func_0x00ab4e4c(auStack_100,uVar2,uVar3,0xffffffff);
        func_0x00ab746c(**(undefined4 **)(iRam0072898c + 0x7288b6),iRam00728990 + 0x7288ba,
                        auStack_100);
        func_0x00ab40c4(auStack_100);
      }
    }
  }
  return;
}




// addr=006fdecc size=1

static void auto_006fdecc(undefined4 *param_1){
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((intptr_t)param_1 + 0x19) = 0;
  return;
}




// addr=006f9f8c size=1

static void auto_006f9f8c(undefined4 param_1){
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_14 [4];
  
  func_0x00a37978(param_1,iRam006f9fac + 0x6f9f9c,auStack_14);
                    /* WARNING: Could not recover jumptable at 0x006f9faa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}




// addr=00729120 size=1

static void auto_00729120(int *param_1, int param_2, int param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_58 [8];
  uint uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar5 = iRam007292bc + 0x729136;
  if ((((int *)param_1[8] == (int *)0x0) ||
      (iVar1 = (**(code **)(*(int *)param_1[8] + 8))(), iVar1 == 0)) && (param_1[3] != param_1[4]))
  {
    if ((char)param_1[2] != '\0') {
      if (-1 < param_2) {
        func_0x00afd720(**(undefined4 **)(iVar5 + iRam007292c8),param_2);
      }
      if (param_3 != 0) {
        func_0x00afd8dc(**(undefined4 **)(iVar5 + iRam007292c8));
      }
    }
    func_0x008f24e4(auStack_58);
    uStack_50 = uStack_50 | 8;
    if (iStack_38 == 0) {
      iVar1 = FUN_00a37a0c(0x1c);
      func_0x008b0598();
      iStack_38 = iVar1;
    }
    uVar4 = *(uint *)(iStack_38 + 8);
    *(int *)(iStack_38 + 0x10) = param_1[10];
    *(uint *)(iStack_38 + 8) = uVar4 | 1;
    *(int *)(iStack_38 + 0x14) = param_1[0xb];
    *(uint *)(iStack_38 + 8) = uVar4 | 3;
    *(int *)(iStack_38 + 0x18) = param_1[0xc];
    *(uint *)(iStack_38 + 8) = uVar4 | 7;
    iStack_24 = param_1[1];
    uStack_50 = uStack_50 | 5;
    if (piStack_3c == (int *)**(int **)(iVar5 + iRam007292c0)) {
      piStack_3c = (int *)FUN_00a37a0c(4);
      *piStack_3c = *(int *)(iVar5 + iRam007292cc) + 0xc;
    }
    func_0x00a37a18(piStack_3c,param_4);
    if (-1 < param_2) {
      if (iStack_30 < iStack_2c) {
        uVar2 = *(undefined4 *)(iStack_30 * 4 + iStack_34);
      }
      else {
        if (iStack_2c == iStack_28) {
          func_0x01665760(&iStack_34,iStack_2c + 1);
        }
        uVar2 = FUN_00a37a0c(0x34);
        func_0x008b70b8();
        iStack_2c = iStack_2c + 1;
        *(undefined4 *)(iStack_30 * 4 + iStack_34) = uVar2;
      }
      iStack_30 = iStack_30 + 1;
      uVar3 = (**(code **)(*param_1 + 8))(param_1,param_2);
      func_0x00ce5564(uVar2,uVar3,0xffffffff);
    }
    if (param_3 != 0) {
      (**(code **)(*param_1 + 0x50))(param_1,0,auStack_48);
    }
    uVar2 = func_0x00846d38();
    func_0x008496f4(uVar2,param_1[3],param_1[4] - param_1[3] >> 2,uRam007292c4,auStack_58,0,1,3,1,0)
    ;
    func_0x008f25cc(auStack_58);
  }
  return;
}




// addr=007236e0 size=1

static void auto_007236e0(int param_1, int param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_34 = *(undefined4 *)(param_1 + 0x28);
  uStack_30 = *(undefined4 *)(param_1 + 0x2c);
  uStack_2c = *(undefined4 *)(param_1 + 0x30);
  iVar2 = *(int *)(param_1 + 0x38);
  iVar3 = *(int *)(param_1 + 0x3c);
  iVar4 = *(int *)(param_1 + 0x34);
  *(undefined1 *)(param_2 + 0x20) = 1;
  iVar1 = *(int *)(param_2 + 8);
  iVar5 = *(int *)(param_2 + 0xc);
  iVar9 = (iVar1 - iVar5) + *(int *)(param_2 + 4);
  if ((iVar2 == 0 && iVar3 == 0) && (*(char *)(param_2 + 0x34) == '\0')) {
    if (iVar4 == 0) goto code_r0x007237f2;
  }
  else {
    if (*(uint *)(param_2 + 0x30) < 8) {
      *(undefined4 *)(param_2 + 0x30) = 8;
      uVar8 = -iVar9 & 7;
      if ((uintptr_t)(iVar5 - iVar1) < uVar8) goto code_r0x0072382a;
code_r0x00723746:
      puVar7 = (undefined1 *)(iVar5 - uVar8);
      *(undefined1 **)(param_2 + 0xc) = puVar7;
      if (uVar8 != 0) goto code_r0x0072374e;
    }
    else {
      uVar8 = -iVar9 & 7;
      if (uVar8 <= (uintptr_t)(iVar5 - iVar1)) goto code_r0x00723746;
code_r0x0072382a:
      func_0x00680ab4(param_2 + 4,uVar8);
      puVar7 = (undefined1 *)(*(int *)(param_2 + 0xc) - uVar8);
      *(undefined1 **)(param_2 + 0xc) = puVar7;
code_r0x0072374e:
      *puVar7 = 0;
      if (((((uVar8 != 1) && (puVar7[1] = 0, uVar8 != 2)) && (puVar7[2] = 0, uVar8 != 3)) &&
          ((puVar7[3] = 0, uVar8 != 4 && (puVar7[4] = 0, uVar8 != 5)))) &&
         (puVar7[5] = 0, uVar8 == 7)) {
        puVar7[6] = 0;
      }
      puVar7 = *(undefined1 **)(param_2 + 0xc);
      iVar1 = *(int *)(param_2 + 8);
    }
    if ((uintptr_t)((intptr_t)puVar7 - iVar1) < 8) {
      func_0x00680ab4(param_2 + 4,8);
      puVar7 = *(undefined1 **)(param_2 + 0xc);
    }
    *(undefined1 **)(param_2 + 0xc) = puVar7 + -8;
    *(int *)(puVar7 + -8) = iVar2;
    *(int *)(puVar7 + -4) = iVar3;
    iStack_38 = CONCAT22(((uint16_t)((uint32_t)(iStack_38) >> (8*2))),4);
    piVar6 = *(int **)(param_2 + 0x18);
    iStack_3c = (*(int *)(param_2 + 8) - *(int *)(param_2 + 0xc)) + *(int *)(param_2 + 4);
    if (piVar6 == *(int **)(param_2 + 0x1c)) {
      func_0x00688924(param_2 + 0x14,&iStack_3c);
    }
    else {
      iVar1 = 0;
      if (piVar6 != (int *)0x0) {
        *piVar6 = iStack_3c;
        piVar6[1] = iStack_38;
        iVar1 = *(int *)(param_2 + 0x18);
      }
      *(int *)(param_2 + 0x18) = iVar1 + 8;
    }
    if ((iVar4 == 0) && (*(char *)(param_2 + 0x34) == '\0')) goto code_r0x007237f2;
  }
  iStack_3c = func_0x0068842c(param_2,iVar4);
  iStack_38 = CONCAT22(((uint16_t)((uint32_t)(iStack_38) >> (8*2))),8);
  piVar6 = *(int **)(param_2 + 0x18);
  if (piVar6 == *(int **)(param_2 + 0x1c)) {
    func_0x00688924(param_2 + 0x14,&iStack_3c);
  }
  else {
    iVar1 = 0;
    if (piVar6 != (int *)0x0) {
      *piVar6 = iStack_3c;
      piVar6[1] = iStack_38;
      iVar1 = *(int *)(param_2 + 0x18);
    }
    *(int *)(param_2 + 0x18) = iVar1 + 8;
  }
code_r0x007237f2:
  func_0x006fbe3c(param_2,6,&uStack_34);
  func_0x006881b4(param_2,iVar9,3);
  return;
}




// addr=00728338 size=1

/* WARNING: Removing unreachable block (ram,0x0072848e) */

static void auto_00728338(int *param_1){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 auStack_3c [8];
  uint uStack_34;
  undefined4 uStack_2c;
  
  puVar10 = (undefined4 *)param_1[3];
  puVar5 = (undefined4 *)param_1[4];
  uVar7 = (intptr_t)puVar5 - (intptr_t)puVar10 >> 2;
  puVar11 = (undefined4 *)0x0;
  if (uVar7 != 0) {
    if (uRam007284a8 < uVar7) {
      do {
        func_0x00a37bd8();
        func_0x00a37984();
      } while( true );
    }
    puVar11 = (undefined4 *)FUN_00a37a0c();
    puVar10 = (undefined4 *)param_1[3];
    puVar5 = (undefined4 *)param_1[4];
  }
  if (puVar10 == puVar5) {
    puVar5 = puVar11;
  }
  else {
    puVar6 = puVar11;
    puVar8 = puVar10;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar8;
      }
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
    } while (puVar5 != puVar8);
    puVar5 = puVar11 + ((uintptr_t)((intptr_t)puVar5 - (intptr_t)(puVar10 + 1)) >> 2) + 1;
  }
  if (((((int *)param_1[8] != (int *)0x0) &&
       (iVar1 = (**(code **)(*(int *)param_1[8] + 8))(), iVar1 == 0)) &&
      ((intptr_t)puVar5 - (intptr_t)puVar11 >> 2 != 0)) &&
     ((iVar1 = (**(code **)(*(int *)param_1[8] + 0xa8))(), iVar1 != 0 &&
      (uVar2 = (**(code **)(*(int *)param_1[8] + 0xa8))(), puVar5 != puVar11)))) {
    puVar10 = puVar11;
    do {
      piVar3 = (int *)func_0x00d668b0(uVar2,*puVar10);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x388))();
        iVar1 = (**(code **)(*piVar3 + 0x300))(piVar3);
        if (iVar1 == 0) {
          func_0x008f1be8(auStack_3c);
          uStack_2c = (**(code **)(*param_1 + 0x140))(param_1);
          uStack_34 = uStack_34 | 1;
          uVar4 = func_0x00846d38();
          func_0x00849634(uVar4,*puVar10,uRam007284a4,auStack_3c,0,1,3,1,0);
          func_0x008f1c40(auStack_3c);
        }
        else {
          uVar9 = **(undefined4 **)(iRam007284a0 + 0x7283ec);
          uVar4 = (**(code **)(*param_1 + 0x140))(param_1);
          func_0x00afdf88(uVar9,uVar4);
        }
      }
      puVar10 = puVar10 + 1;
    } while (puVar5 != puVar10);
  }
  param_1[4] = param_1[3];
  if (puVar11 != (undefined4 *)0x0) {
    FUN_00a379c4(puVar11);
  }
  return;
}



