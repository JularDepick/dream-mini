/* class: CTriggerObjLibManager */
#include "gen/game/CTriggerObjLibManager.h"
#include "gen/game/CTriggerAreaToolManager.h"
#include "gen/game/CTriggerPositionToolManager.h"
#include "gen/game/EffectParticle.h"
#include "gen/game/WCoord.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/netrt_globals.h"
#include "game/World.h"

#include "stubs.h"

#include "stubs.h"

typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00b17174(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x009a1198(...);
extern "C" int func_0x009a6db0(...);
extern "C" int func_0x00b13354(...);
extern "C" int func_0x00b170d4(...);
extern "C" int func_0x00b18bec(...);
extern "C" int FUN_00e2ee10(...);
static uintptr_t iRam00b172c4 = 0;
static uintptr_t iRam00b172c8 = 0;
static uintptr_t iRam00b172d0 = 0;
static uintptr_t iRam00b172d4 = 0;
static uintptr_t uRam00b172cc = 0;
static uintptr_t unaff_r8 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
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
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif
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
extern "C" int software_udf(...);

static void auto_00b17eb4(undefined1 *param_1 = 0);
extern "C" int func_0x00645528(...);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x00b17868(...);
extern "C" int func_0x00b1791c(...);
extern "C" int func_0x00b17b4c(...);
extern "C" int func_0x00b17d14(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01843874(...);
static uintptr_t iRam00b17ee0 = 0;
static uintptr_t iRam00b18264 = 0;
static uintptr_t iRam00b18268 = 0;
static uintptr_t iRam00b1826c = 0;
static uintptr_t iRam00b18624 = 0;
static uintptr_t iRam00b18628 = 0;
static uintptr_t iRam00b1862c = 0;
static uintptr_t iRam00b18634 = 0;
static uintptr_t uRam00b18630 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b167f8(int param_1 = 0);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x00e2edf8(...);
extern "C" int FUN_00e307bc(...);
static uintptr_t iRam00b16aac = 0;
static uintptr_t iRam00b16ab0 = 0;
static uintptr_t iRam00b16ab4 = 0;
static uintptr_t iRam00b16ab8 = 0;
static uintptr_t iRam00b16abc = 0;
static uintptr_t iRam00b16eec = 0;
static uintptr_t iRam00b16ef0 = 0;
static uintptr_t uRam00b16ac0 = 0;
static uintptr_t uRam00b16ac4 = 0;
static uintptr_t uRam00b16ef4 = 0;
static uintptr_t uRam00b16ef8 = 0;
static uintptr_t uRam00b16efc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b170d4(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00afe69c(...);
extern "C" int func_0x00b16754(...);
extern "C" int FUN_00b13474(...);
extern "C" int FUN_00b17040(...);
static uintptr_t iRam00b17168 = 0;
static uintptr_t iRam00b1716c = 0;
static uintptr_t iRam00b17170 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00b16754(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x009a703c(...);
extern "C" int func_0x00b165e8(...);
extern "C" int func_0x00b18d30(...);
extern "C" int func_0x00e2ef6c(...);
static uintptr_t iRam00b167f0 = 0;
static uintptr_t iRam00b167f4 = 0;

CTriggerObjLibManager::CTriggerObjLibManager()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint8_t *)((char *)this + 0x44) = 0;
}

CTriggerObjLibManager::~CTriggerObjLibManager()
{
}

void CTriggerObjLibManager::AreaLoadFlatBuffer()
{
  auto_00b167f8((int)((uintptr_t)this));
}

undefined4 CTriggerObjLibManager::AreaReplace(int p1)
{
  uintptr_t mgr = (uintptr_t)this->getAreaToolMgr();
  if (mgr == 0) {
    return (undefined4)1;
  }
  reinterpret_cast<CTriggerAreaToolManager *>(mgr)->RePlace(p1);
  return (undefined4)1;
}

undefined4 CTriggerObjLibManager::AreaRevert()
{
  uintptr_t mgr = (uintptr_t)this->getAreaToolMgr();
  if (mgr != 0) {
    *(uint8_t *)((char *)this + 0x0) = 1;
    reinterpret_cast<CTriggerAreaToolManager *>(mgr)->RevertPoint();
    return (undefined4)1;
  }
  return (undefined4)0;
}

void CTriggerObjLibManager::AreaSaveFlatBuffer()
{
  auto_00b17eb4((undefined1 *)((uintptr_t)this));
}

// ---- CreateActor @ 00b17854
undefined4 CTriggerObjLibManager::CreateActor(WCoord& arg1, int arg2)
{
  return 0;
}

undefined4 CTriggerObjLibManager::CreateAreaPoint(WCoord&)
{
  return (undefined4)0;
}

int CTriggerObjLibManager::CreatePosition(WCoord&)
{
  return (int)0;
}

// ---- DeleteActor @ 00b17858
undefined4 CTriggerObjLibManager::DeleteActor(int arg1)
{
  return 0;
}

undefined4 CTriggerObjLibManager::DeleteArea(int)
{
  /* decompiled semantic body */
  return (undefined4)0;
}

undefined4 CTriggerObjLibManager::DeletePosition(int)
{
  return (undefined4)0;
}

// ---- GetAreaUUIDByIndex @ 0x00b17600 ----
int CTriggerObjLibManager::GetAreaUUIDByIndex(int a1)
{
  uint32_t begin = *(uint32_t *)((uintptr_t)this + 0x1c);
  uint32_t end = *(uint32_t *)((uintptr_t)this + 0x20);
  if ((uint32_t)a1 >= (end - begin) >> 2) return 0;
  return (int)*(uint32_t *)((uintptr_t)begin + (uint32_t)a1 * 4);
}

int CTriggerObjLibManager::LockAreaUUIDs(int)
{
  return (int)0;
}

// ---- ModefyActorName @ 00b1785c
void CTriggerObjLibManager::ModefyActorName(int arg1, char* arg2)
{
  return;
  return;
}

// ---- ModifyAreaNameByUUID @ 0x00b17430 ----
void CTriggerObjLibManager::ModifyAreaNameByUUID(int a1, char* a2)
{
  uintptr_t _t0 = CTriggerObjLibManager::getAreaToolMgr();
  if (_t0) {
    if (a2) {
      *(uint8_t *)((uintptr_t)this + 0x0) = 1;
      reinterpret_cast<CTriggerAreaToolManager *>((uintptr_t)(_t0))->ModifyName(a1, a2);
    }
  }
}

// ---- ModifyPositionNameByUUID @ 00b1763c ----
void CTriggerObjLibManager::ModifyPositionNameByUUID(int arg1, char *arg2)
{
  /* 原库把 +0xc 处的坐标工具管理器当接收者, 其余实参原样透传. */
  CTriggerPositionToolManager *mgr = (CTriggerPositionToolManager *)(uintptr_t)f000c_u32;
  if (mgr != 0) {
    mgr->ModifyName(arg1, arg2);
  }
  return;
}

// ---- NeedSave @ 00b165c4 ----
// 原库: +0xc 的工具管理器非空且 IsNeedSave() 为真则置 1; 再按 +0x0 的字节标志置 1.
undefined4 CTriggerObjLibManager::NeedSave()
{
  uint32_t r = 0;
  CTriggerPositionToolManager *p = *(CTriggerPositionToolManager **)((char *)this + 0xc);
  if (p != 0) {
    if (p->IsNeedSave() != 0) {
      r = 1;
    }
  }
  if (*(unsigned char *)this != 0) {
    r = 1;
  }
  return r;
}

// ---- RefreshAreaLib @ 00b173d8 ----
void CTriggerObjLibManager::RefreshAreaLib()
{
  // 原库只调用 getAreaToolMgr() 并丢弃返回值, 该调用负责按需创建 area 工具管理器.
  (void)getAreaToolMgr();
  return;
}

// ---- Save @ 00b18638 ----
void CTriggerObjLibManager::Save()
{
  /* 原库先看坐标工具管理器是否需要保存, 需要则落盘; 再按 +0x10 与 +0x14 两个
     指针槽之差(按 4 字节元素计)决定是否走区域保存. */
  CTriggerPositionToolManager *mgr = (CTriggerPositionToolManager *)(uintptr_t)f000c_u32;
  if (mgr != 0 && mgr->IsNeedSave() != 0) {
    mgr->Save2FlatBuffer();
  }
  if (((int32_t)(f0014_ptr - f0010_ptr) >> 2) != 0) {
    AreaSaveFlatBuffer();
  }
  return;
}

// ---- SetAreaColorId @ 00b173e0 ----
void CTriggerObjLibManager::SetAreaColorId(int uuid, int colorId)
{
  CTriggerAreaToolManager *mgr = (CTriggerAreaToolManager *)(uintptr_t)getAreaToolMgr();
  if (mgr != 0) {
    mgr->SetColorId(uuid, colorId);
  }
  return;
}

void CTriggerObjLibManager::SetPreviewPos(WCoord& arg1, int arg2)
{
  if (f0028_u32 != static_cast<uint32_t>(arg1.x) ||
      f002c_u32 != static_cast<uint32_t>(arg1.y) ||
      f0030_u32 != static_cast<uint32_t>(arg1.z)) {
    f0028_u32 = static_cast<uint32_t>(arg1.x);
    f002c_u32 = static_cast<uint32_t>(arg1.y);
    f0030_u32 = static_cast<uint32_t>(arg1.z);
    if (arg2 == 1) {
      CTriggerAreaToolManager *const mgr =
          reinterpret_cast<CTriggerAreaToolManager *>((uintptr_t)getAreaToolMgr());
      if (mgr != 0) mgr->UpdatePreviewPos(arg1);
    } else if (arg2 == 2) {
      GameEventQue *const que = netrt::gameEventQue();
      if (que != 0) que->postToolModeAreaPreviewPos(2, 1, arg1.x, arg1.y, arg1.z);
    } else if (arg2 == 3) {
      GameEventQue *const que = netrt::gameEventQue();
      if (que != 0) que->postToolModeAreaPreviewPos(3, 1, arg1.x, arg1.y, arg1.z);
    }
    UpdatePreviewEffect(arg1, arg2);
  }
  return;
}

// ---- UnlockAreaUUIDs @ 00b17620
void CTriggerObjLibManager::UnlockAreaUUIDs()
{
  f0020_ptr = f001c_ptr;
  return;
}

void CTriggerObjLibManager::UpdateAreaRect(World* arg1, unsigned int arg2)
{
  if (f0044_u8 == 0 || arg1 == 0) return;
  uint32_t const mapId = arg1->getCurMapID();
  CTriggerAreaToolManager *const mgr = reinterpret_cast<CTriggerAreaToolManager *>(
      (uintptr_t)getAreaToolManagerByMapID(static_cast<int>(mapId), false));
  if (mgr != 0) mgr->UpdateRect(arg1, arg2);
  return;
}

void CTriggerObjLibManager::UpdatePreviewEffect(WCoord& a1, int a2)
{
  /* 3 个预览粒子槽: 命中序号(1 起)的设位置并显示, 其余隐藏. */
  for (int i = 0; i < 3; ++i) {
    uint32_t const raw = *reinterpret_cast<uint32_t *>(
        reinterpret_cast<char *>(this) + 0x38 + i * 4);
    if (raw == 0) {
      continue;
    }
    EffectParticle *const particle = reinterpret_cast<EffectParticle *>(static_cast<uintptr_t>(raw));
    if (a2 - 1 == i) {
      particle->setPosition(static_cast<float>(a1.x * 100 + 0x32),
                            static_cast<float>(a1.y * 100 + 0x32),
                            static_cast<float>(a1.z * 100 + 0x32));
      particle->show(1);
    } else {
      particle->show(0);
    }
  }
  return;
}

// ---- getActorByIndex @ 00b17864
undefined4 CTriggerObjLibManager::getActorByIndex(int arg1)
{
  return 0;
}

// ---- getActorCount @ 00b17860
undefined4 CTriggerObjLibManager::getActorCount()
{
  return 0;
}

int CTriggerObjLibManager::getAreaCount()
{
  uintptr_t const manager = (uintptr_t)getAreaToolMgr();
  if (manager == 0) {
    return 0;
  }
  uintptr_t const begin = (uintptr_t)(*(uint32_t *)(manager + 0x00));
  uintptr_t const end = (uintptr_t)(*(uint32_t *)(manager + 0x04));
  int count = 0;
  for (uintptr_t record = begin; record != end; record = record + 0x38) {
    if (*(int16_t *)(record) == 2) {
      count = count + 1;
    }
  }
  return count;
}

short * CTriggerObjLibManager::getAreaDataByIndex(int)
{
  return 0;
}

int CTriggerObjLibManager::getAreaDataByUUID(int)
{
  return (int)0;
}

undefined4 CTriggerObjLibManager::getAreaNameIndex()
{
  uintptr_t const manager = (uintptr_t)getAreaToolMgr();
  if (manager == 0) {
    return (undefined4)1;
  }
  return (undefined4)(*(uint32_t *)(manager + 0x14));
}

undefined4 CTriggerObjLibManager::getAreaState()
{
  uintptr_t const manager = (uintptr_t)getAreaToolMgr();
  if (manager == 0) {
    return (undefined4)8;
  }
  return (undefined4)(reinterpret_cast<CTriggerAreaToolManager *>(manager)->GetState());
}

undefined4 CTriggerObjLibManager::getAreaToolManagerByMapID(int, bool)
{
  return (undefined4)0;
}

undefined4 CTriggerObjLibManager::getAreaToolMgr()
{
  return (undefined4)0;
}

undefined4 CTriggerObjLibManager::getPositionByIndex(int)
{
  return (undefined4)0;
}

undefined4 CTriggerObjLibManager::getPositionByUUID(int)
{
  return (undefined4)0;
}

// ---- getPositionCount @ 0x00b1764c ----
undefined4 CTriggerObjLibManager::getPositionCount()
{
  if (*(uint32_t *)((uintptr_t)this + 0xc) == 0) return 0;
  return (uint32_t)reinterpret_cast<CTriggerPositionToolManager *>((uintptr_t)*(uint32_t *)((uintptr_t)this + 0xc))->getCount();
}

// ---- getPositionNameIndex @ 0x00b1783c ----
undefined4 CTriggerObjLibManager::getPositionNameIndex()
{
  uintptr_t p8 = *(uint32_t *)((uintptr_t)this + 8);
  uintptr_t pc = *(uint32_t *)((uintptr_t)this + 0xc);
  if (p8 == 0 || pc == 0) return 1;
  return (uint32_t)reinterpret_cast<CTriggerPositionToolManager *>(pc)->getNameIndex();
}

bool CTriggerObjLibManager::getRangeByUUID(int, int&, int&, int&, int&, int&, int&)
{
  return (bool)0;
}

// ---- getShowEffectState @ 00b172d8
undefined1 CTriggerObjLibManager::getShowEffectState()
{
  return (*(unsigned char *)((char *)(const void *)this + 0x44));
}

bool CTriggerObjLibManager::getXYZByUUID(int, int&, int&, int&)
{
  return (bool)0;
}

void CTriggerObjLibManager::onEnterWorld(World* arg0)
{
  auto_00b17174((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void CTriggerObjLibManager::onGotoToolMode(bool arg0, int arg1)
{
  auto_00b170d4((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void CTriggerObjLibManager::onLeaveWorld()
{
  if (f0038_u32 != 0) {
    *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>((uintptr_t)f0038_u32) + 4) = 1;
  }
  f0038_u32 = 0;
  if (f003c_u32 != 0) {
    *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>((uintptr_t)f003c_u32) + 4) = 1;
  }
  f003c_u32 = 0;
  if (f0040_u32 != 0) {
    *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>((uintptr_t)f0040_u32) + 4) = 1;
  }
  f0040_u32 = 0;
  if (f000c_u32 != 0) {
    reinterpret_cast<CTriggerPositionToolManager *>((uintptr_t)f000c_u32)->ClearEffect();
  }
  World *const world = reinterpret_cast<World *>((uintptr_t)f0008_ptr);
  if (world == 0) return;
  uint32_t const mapId = world->getCurMapID();
  CTriggerAreaToolManager *const mgr = reinterpret_cast<CTriggerAreaToolManager *>(
      (uintptr_t)getAreaToolManagerByMapID(static_cast<int>(mapId), false));
  if (mgr != 0) mgr->ClearEffect();
  return;
}

void CTriggerObjLibManager::onShowOrHideEffect(bool arg0)
{
  auto_00b16754((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- setShowEffectState @ 00b172e0 ----
void CTriggerObjLibManager::setShowEffectState(bool arg1)
{
  /* 原库先把开关写进 +0x44 的字节标志, 再把同一取值转交给显示后处理. */
  f0044_u8 = (unsigned char)arg1;
  onShowOrHideEffect(arg1);
  return;
}

unsigned int CTriggerObjLibManager::m_nEffectCount = 0;

static_assert(sizeof(CTriggerObjLibManager_layout32) == 72, "sizeof mismatch for CTriggerObjLibManager");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(CTriggerObjLibManager_layout32, _pad_0045) == 69, "offset mismatch");


static void auto_00b16754(int param_1, int param_2){
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    piVar4 = (int *)(param_1 + 0x38);
    do {
      if (*piVar4 != 0) {
        func_0x009a703c(*piVar4,0);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)(param_1 + 0x44));
    if (*(int *)(param_1 + 0xc) != 0) {
      func_0x00b18d30(*(int *)(param_1 + 0xc),0);
    }
    pcVar3 = *(code **)(**(int **)(param_1 + 8) + 0xac);
    if (pcVar3 == *(code **)(iRam00b167f0 + 0xb16790)) {
      uVar2 = (uintptr_t)*(ushort *)(*(int **)(param_1 + 8) + 0x25);
    }
    else {
      uVar2 = (*pcVar3)();
    }
    iVar1 = func_0x00b165e8(param_1,uVar2,0);
    if (iVar1 != 0) {
      func_0x00e2ef6c(iVar1,0);
    }
  }
  else {
    if (*(int *)(param_1 + 0xc) != 0) {
      func_0x00b18d30(*(int *)(param_1 + 0xc),1);
    }
    pcVar3 = *(code **)(**(int **)(param_1 + 8) + 0xac);
    if (pcVar3 == *(code **)(iRam00b167f4 + 0xb167c6)) {
      uVar2 = (uintptr_t)*(ushort *)(*(int **)(param_1 + 8) + 0x25);
    }
    else {
      uVar2 = (*pcVar3)();
    }
    iVar1 = func_0x00b165e8(param_1,uVar2,0);
    if (iVar1 != 0) {
      func_0x00e2ef6c(iVar1,1);
    }
  }
  return;
}





static void auto_00b170d4(int param_1, int param_2){
  int iVar1;
  
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)(param_1 + 0x45);
    if (**(int **)(iRam00b17168 + 0xb170ec) != 0) {
      FUN_00b13474();
    }
    FUN_00b17040(param_1,param_1 + 0x28,0);
  }
  else {
    *(undefined1 *)(param_1 + 0x45) = *(undefined1 *)(param_1 + 0x44);
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_00b17040(param_1,param_1 + 0x28);
  }
  func_0x00afe69c(**(undefined4 **)(iRam00b1716c + 0xb1710a),1,3,1,1,1,iRam00b17170 + 0xb1711a);
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x70))();
    if ((iVar1 == 0) || (*(char *)(param_1 + 0x44) == '\0')) {
      func_0x00b16754(param_1,0);
    }
    else {
      func_0x00b16754(param_1,1);
    }
  }
  return;
}





/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_00b167f8(int param_1){
  code *pcVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  ushort *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint *puVar24;
  int *piVar25;
  char *pcVar26;
  uint uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  int iVar30;
  int *piVar31;
  uint *puVar32;
  uint *puVar33;
  int *piVar34;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int iStack_190;
  int *piStack_184;
  int iStack_180;
  undefined1 auStack_170 [4];
  int iStack_16c;
  uint uStack_168;
  int iStack_164;
  undefined2 auStack_160 [2];
  undefined4 uStack_15c;
  int iStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  int aiStack_13c [5];
  undefined1 auStack_128 [260];
  
  iVar16 = iRam00b16ab0;
  iVar10 = iRam00b16aac + 0xb1680e;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  func_0x018722e4(&iStack_16c,iVar16 + 0xb16824,auStack_128);
  iVar16 = *(int *)(param_1 + 4);
  if (*(int *)(iVar16 + 0x148) == 1) {
    func_0x01871b44(&iStack_16c,iRam00b16abc + 0xb168b4,0x1a);
    iVar16 = *(int *)(param_1 + 4);
  }
  func_0x00642448(auStack_128,iRam00b16ab4 + 0xb16840,iStack_16c,*(undefined4 *)(iVar16 + 0x54),
                  *(undefined4 *)(iVar16 + 0x50),*(undefined4 *)(iVar16 + 0x54));
  puVar4 = (uint *)func_0x00998a68(auStack_128,&uStack_168);
  if ((puVar4 != (uint *)0x0) && (3 < uStack_168)) {
    puVar17 = (uint *)((intptr_t)puVar4 + uStack_168);
    puVar18 = puVar17 + -1;
    if ((((puVar4 <= puVar18) &&
         ((((puVar33 = (uint *)(*puVar4 + (intptr_t)puVar4), puVar4 <= puVar33 && (puVar33 <= puVar18))
           && (puVar19 = (uint *)((intptr_t)puVar33 - *puVar33), puVar4 <= puVar19)) &&
          ((puVar11 = (uint *)((intptr_t)puVar17 + -2), puVar19 <= puVar11 &&
           (uVar12 = (uintptr_t)(ushort)*puVar19, -1 < (intptr_t)(uVar12 << 0x1f))))))) &&
        (uVar12 <= uStack_168)) && (puVar19 <= (uint *)((intptr_t)puVar17 - uVar12))) {
      if (4 < uVar12) {
        uVar20 = (uintptr_t)(ushort)puVar19[1];
        if (uVar20 != 0) {
          puVar19 = (uint *)(uVar20 + (intptr_t)puVar33);
          if ((puVar19 < puVar4) || (puVar18 < puVar19)) goto code_r0x00b16886;
          puVar19 = (uint *)((intptr_t)puVar19 + *puVar19);
          if (puVar19 != (uint *)0x0) {
            if ((((puVar19 < puVar4) || (puVar18 < puVar19)) || (uRam00b16ac0 < *puVar19)) ||
               ((uVar21 = *puVar19 * 4 + 4, uStack_168 < uVar21 ||
                ((uint *)((intptr_t)puVar17 - uVar21) < puVar19)))) goto code_r0x00b16886;
            if (uVar20 == 0) goto code_r0x00b16a7c;
          }
          piVar7 = (int *)((intptr_t)(uVar20 + (intptr_t)puVar33) + *(int *)(uVar20 + (intptr_t)puVar33));
          if ((piVar7 != (int *)0x0) && (iVar16 = *piVar7, iVar16 != 0)) {
            iStack_1a0 = 0;
            uStack_1a8 = 1;
            do {
              piVar7 = piVar7 + 1;
              puVar19 = (uint *)(*piVar7 + (intptr_t)piVar7);
              if ((puVar19 < puVar4) || (puVar18 < puVar19)) goto code_r0x00b16886;
              puVar22 = (uint *)((intptr_t)puVar19 - *puVar19);
              uVar21 = uStack_1a8 + 1;
              if (((uRam00b16ac4 < uVar21) ||
                  (((puVar22 < puVar4 || (puVar11 < puVar22)) ||
                   (uVar23 = (uintptr_t)(ushort)*puVar22, (intptr_t)(uVar23 << 0x1f) < 0)))) ||
                 ((uStack_168 < uVar23 || ((uint *)((intptr_t)puVar17 - uVar23) < puVar22))))
              goto code_r0x00b16886;
              if ((4 < uVar23) && (uVar27 = (uintptr_t)(ushort)puVar22[1], uVar27 != 0)) {
                puVar24 = (uint *)((intptr_t)puVar19 + uVar27);
                if ((puVar24 < puVar4) || (puVar18 < puVar24)) goto code_r0x00b16886;
                puVar6 = (uint *)((intptr_t)puVar24 + *puVar24);
                if (puVar6 != (uint *)0x0) {
                  if ((((puVar6 < puVar4) || (puVar18 < puVar6)) || (uRam00b16ef4 < *puVar6)) ||
                     ((uVar15 = *puVar6 * 4 + 4, uStack_168 < uVar15 ||
                      ((uint *)((intptr_t)puVar17 - uVar15) < puVar6)))) goto code_r0x00b16886;
                  if (uVar27 == 0) goto code_r0x00b169ce;
                }
                piVar25 = (int *)((intptr_t)puVar24 + *puVar24);
                if ((piVar25 != (int *)0x0) && (iVar14 = *piVar25, iVar14 != 0)) {
                  do {
                    piVar25 = piVar25 + 1;
                    puVar24 = (uint *)((intptr_t)piVar25 + *piVar25);
                    if ((puVar24 < puVar4) || (puVar18 < puVar24)) goto code_r0x00b16886;
                    uVar21 = uVar21 + 1;
                    puVar6 = (uint *)((intptr_t)puVar24 - *puVar24);
                    if (((puVar6 < puVar4) ||
                        (((uRam00b16ef8 < uVar21 || (puVar11 < puVar6)) ||
                         (uVar27 = (uintptr_t)(ushort)*puVar6, (intptr_t)(uVar27 << 0x1f) < 0)))) ||
                       ((uStack_168 < uVar27 || ((uint *)((intptr_t)puVar17 - uVar27) < puVar6))))
                    goto code_r0x00b16886;
                    if (4 < uVar27) {
                      if (((ushort)puVar6[1] != 0) &&
                         ((puVar32 = (uint *)((intptr_t)puVar24 + (uintptr_t)(ushort)puVar6[1]),
                          puVar32 < puVar4 || (puVar11 < puVar32)))) goto code_r0x00b16886;
                      if (6 < uVar27) {
                        if ((*(ushort *)((intptr_t)puVar6 + 6) != 0) &&
                           (((puVar32 = (uint *)((intptr_t)puVar24 + (uintptr_t)*(ushort *)((intptr_t)puVar6 + 6)),
                             uStack_168 < 0xc || (puVar32 < puVar4)) || (puVar17 + -3 < puVar32))))
                        goto code_r0x00b16886;
                        if (8 < uVar27) {
                          if (((ushort)puVar6[2] != 0) &&
                             (((puVar32 = (uint *)((intptr_t)puVar24 + (uintptr_t)(ushort)puVar6[2]),
                               uStack_168 < 0xc || (puVar32 < puVar4)) || (puVar17 + -3 < puVar32)))
                             ) goto code_r0x00b16886;
                          if (10 < uVar27) {
                            if ((*(ushort *)((intptr_t)puVar6 + 10) != 0) &&
                               ((puVar32 = (uint *)((intptr_t)puVar24 +
                                                   (uintptr_t)*(ushort *)((intptr_t)puVar6 + 10)),
                                puVar32 < puVar4 || (puVar18 < puVar32)))) goto code_r0x00b16886;
                            if (0xc < uVar27) {
                              if (((ushort)puVar6[3] != 0) &&
                                 ((puVar32 = (uint *)((intptr_t)puVar24 + (uintptr_t)(ushort)puVar6[3]),
                                  puVar32 < puVar4 || (puVar18 < puVar32)))) goto code_r0x00b16886;
                              if ((0xe < uVar27) && (*(ushort *)((intptr_t)puVar6 + 0xe) != 0)) {
                                puVar24 = (uint *)((intptr_t)puVar24 +
                                                  (uintptr_t)*(ushort *)((intptr_t)puVar6 + 0xe));
                                if ((puVar24 < puVar4) || (puVar18 < puVar24))
                                goto code_r0x00b16886;
                                puVar24 = (uint *)((intptr_t)puVar24 + *puVar24);
                                if (puVar24 != (uint *)0x0) {
                                  if (((puVar24 < puVar4) || (puVar18 < puVar24)) ||
                                     (uRam00b16efc < *puVar24)) goto code_r0x00b16886;
                                  uVar27 = *puVar24 + 4;
                                  puVar6 = (uint *)((intptr_t)puVar24 + uVar27);
                                  if (((uStack_168 < uVar27) ||
                                      ((uint *)((intptr_t)puVar17 - uVar27) < puVar24)) ||
                                     (((puVar17 == puVar4 ||
                                       ((puVar6 < puVar4 || ((uint *)((intptr_t)puVar17 + -1) < puVar6)))
                                       ) || ((char)*puVar6 != '\0')))) goto code_r0x00b16886;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  } while (uVar21 != iVar14 + 1 + uStack_1a8);
                }
              }
code_r0x00b169ce:
              if ((6 < uVar23) &&
                 (((*(ushort *)((intptr_t)puVar22 + 6) != 0 &&
                   ((puVar24 = (uint *)((intptr_t)puVar19 + (uintptr_t)*(ushort *)((intptr_t)puVar22 + 6)),
                    puVar24 < puVar4 || (puVar18 < puVar24)))) ||
                  ((8 < uVar23 &&
                   ((((ushort)puVar22[2] != 0 &&
                     ((puVar24 = (uint *)((intptr_t)puVar19 + (uintptr_t)(ushort)puVar22[2]), puVar24 < puVar4
                      || (puVar18 < puVar24)))) ||
                    ((10 < uVar23 &&
                     ((*(ushort *)((intptr_t)puVar22 + 10) != 0 &&
                      ((puVar19 = (uint *)((intptr_t)puVar19 + (uintptr_t)*(ushort *)((intptr_t)puVar22 + 10)),
                       puVar19 < puVar4 || (puVar18 < puVar19)))))))))))))) goto code_r0x00b16886;
              iStack_1a0 = iStack_1a0 + 1;
              uStack_1a8 = uVar21;
            } while (iStack_1a0 != iVar16);
          }
        }
code_r0x00b16a7c:
        if ((((4 < uVar12) && (uVar20 != 0)) &&
            (piVar7 = (int *)((intptr_t)(uVar20 + (intptr_t)puVar33) + *(int *)(uVar20 + (intptr_t)puVar33)),
            piVar7 != (int *)0x0)) && (iVar16 = *piVar7, 0 < iVar16)) {
          iStack_180 = 0;
          piStack_184 = piVar7;
          do {
            piStack_184 = piStack_184 + 1;
            piVar25 = (int *)(*piStack_184 + (intptr_t)piStack_184);
            if (piVar25 != (int *)0x0) {
              puVar13 = (ushort *)((intptr_t)piVar25 - *piVar25);
              uVar2 = *puVar13;
              if (uVar2 < 9) {
                uVar8 = 0;
                uVar29 = 0;
                if (6 < uVar2) goto code_r0x00b16ad2;
code_r0x00b16b48:
                uVar28 = 0;
                piVar34 = (int *)0x0;
                if (4 < uVar2) goto code_r0x00b16aec;
              }
              else {
                uVar8 = 0;
                if (puVar13[4] != 0) {
                  uVar8 = *(undefined4 *)((intptr_t)piVar25 + (uintptr_t)puVar13[4]);
                }
code_r0x00b16ad2:
                uVar29 = 0;
                if (puVar13[3] != 0) {
                  uVar29 = *(undefined4 *)((intptr_t)piVar25 + (uintptr_t)puVar13[3]);
                }
                if (uVar2 < 0xb) goto code_r0x00b16b48;
                uVar28 = 0;
                if (puVar13[5] != 0) {
                  uVar28 = *(undefined4 *)((intptr_t)piVar25 + (uintptr_t)puVar13[5]);
                }
code_r0x00b16aec:
                piVar34 = (int *)0x0;
                piVar25 = (int *)((intptr_t)piVar25 + (uintptr_t)puVar13[2]);
                if (puVar13[2] != 0) {
                  piVar34 = (int *)(*piVar25 + (intptr_t)piVar25);
                }
              }
              iVar16 = func_0x00b165e8(param_1,uVar8,1);
              if (((iVar16 != 0) && (piVar34 != (int *)0x0)) &&
                 (func_0x00e2edf8(iVar16,uVar29,uVar28), 0 < *piVar34)) {
                iStack_190 = 0;
                piVar25 = piVar34;
                do {
                  piVar25 = piVar25 + 1;
                  piVar31 = (int *)((intptr_t)piVar25 + *piVar25);
                  puVar13 = (ushort *)((intptr_t)piVar31 - *piVar31);
                  uVar2 = *puVar13;
                  if (uVar2 < 5) {
                    uVar3 = 0;
                    uStack_1a4 = 0;
code_r0x00b16cac:
                    iStack_1a0 = 0;
                    if (uVar2 < 7) goto code_r0x00b16cb6;
                  }
                  else {
                    uVar3 = 0;
                    if (puVar13[2] != 0) {
                      uVar3 = *(undefined2 *)((intptr_t)piVar31 + (uintptr_t)puVar13[2]);
                    }
                    if (uVar2 < 0xb) {
                      uStack_1a4 = 0;
                      goto code_r0x00b16cac;
                    }
                    uStack_1a4 = 0;
                    if (puVar13[5] != 0) {
                      uStack_1a4 = *(undefined4 *)((intptr_t)piVar31 + (uintptr_t)puVar13[5]);
                    }
                    if (uVar2 < 0xd) goto code_r0x00b16cac;
                    iStack_1a0 = 0;
                    if (puVar13[6] != 0) {
                      iStack_1a0 = *(int *)((intptr_t)piVar31 + (uintptr_t)puVar13[6]);
                    }
                  }
                  pcVar9 = (char *)((intptr_t)piVar31 + (uintptr_t)puVar13[3]);
                  if (puVar13[3] == 0) {
code_r0x00b16cb6:
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xff,0xb16cba);
                    (*pcVar1)();
                  }
                  uStack_194 = *(undefined4 *)pcVar9;
                  uStack_198 = *(undefined4 *)(pcVar9 + 8);
                  if ((uVar2 < 9) ||
                     (pcVar26 = (char *)((intptr_t)piVar31 + (uintptr_t)puVar13[4]), puVar13[4] == 0))
                  goto code_r0x00b16cb6;
                  uStack_1a8 = *(uint *)pcVar26;
                  iVar14 = *(int *)(pcVar26 + 4);
                  uStack_1ac = *(undefined4 *)(pcVar26 + 8);
                  if (iVar14 < 0) {
                    uStack_1ac = 0;
                    iVar14 = 7;
                    uStack_1a8 = 0;
                  }
                  iVar5 = *(int *)(pcVar9 + 4);
                  if (*(int *)(pcVar9 + 4) < 0) {
                    uStack_198 = uStack_1ac;
                    uStack_194 = uStack_1a8;
                    iVar5 = iVar14;
                  }
                  func_0x018722e4(&iStack_164,iRam00b16eec + 0xb16bea,auStack_160);
                  if (((0xe < *(ushort *)((intptr_t)piVar31 - *piVar31)) &&
                      (uVar12 = (uintptr_t)((ushort *)((intptr_t)piVar31 - *piVar31))[7],
                      piVar31 = (int *)((intptr_t)piVar31 + uVar12), uVar12 != 0)) &&
                     (pcVar9 = (char *)((intptr_t)piVar31 + *piVar31), pcVar9 != (char *)0x0)) {
                    pcVar9 = pcVar9 + 4;
                    uVar8 = func_0x00642430(pcVar9);
                    func_0x0187157c(&iStack_164,pcVar9,uVar8);
                  }
                  iVar30 = *(int *)(iVar10 + iRam00b16ef0);
                  aiStack_13c[0] = iVar30 + 0xc;
                  aiStack_13c[1] = 0;
                  aiStack_13c[2] = 0x11;
                  aiStack_13c[3] = 0;
                  aiStack_13c[4] = 0;
                  uStack_15c = uStack_194;
                  uStack_154 = uStack_198;
                  uStack_150 = uStack_1a8;
                  uStack_148 = uStack_1ac;
                  uStack_144 = uStack_1a4;
                  uStack_140 = iStack_1a0;
                  auStack_160[0] = uVar3;
                  iStack_158 = iVar5;
                  iStack_14c = iVar14;
                  func_0x01871e84(aiStack_13c,&iStack_164);
                  FUN_00e307bc(iVar16,auStack_160);
                  iVar14 = aiStack_13c[0] + -0xc;
                  if ((iVar14 != iVar30) &&
                     (iVar5 = func_0x018858cc(aiStack_13c[0] + -4,0xffffffff), iVar5 < 1)) {
                    func_0x01871148(iVar14,auStack_170);
                  }
                  iVar14 = iStack_164 + -0xc;
                  if ((iVar14 != iVar30) &&
                     (iVar5 = func_0x018858cc(iStack_164 + -4,0xffffffff), iVar5 < 1)) {
                    func_0x01871148(iVar14,auStack_160);
                  }
                  iStack_190 = iStack_190 + 1;
                } while (iStack_190 < *piVar34);
              }
              iVar16 = *piVar7;
            }
            iStack_180 = iStack_180 + 1;
          } while (iStack_180 < iVar16);
        }
      }
      func_0x006424a8(puVar4);
      iVar16 = iStack_16c + -0xc;
      if (iVar16 == *(int *)(iVar10 + iRam00b16ab8)) {
        return;
      }
      goto code_r0x00b16a60;
    }
  }
code_r0x00b16886:
  iVar16 = iStack_16c + -0xc;
  if (iVar16 == *(int *)(iVar10 + iRam00b16ab8)) {
    return;
  }
code_r0x00b16a60:
  iVar10 = func_0x018858cc(iStack_16c + -4,0xffffffff);
  if (iVar10 < 1) {
    func_0x01871148(iVar16,auStack_160);
  }
  return;
}





static void auto_00b17eb4(undefined1 *param_1){
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  short *psVar14;
  int *piVar15;
  uint uVar16;
  int iStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1a4;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  int iStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined1 auStack_180 [4];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  undefined1 *puStack_158;
  int *piStack_154;
  int iStack_150;
  int iStack_14c;
  int iStack_148;
  undefined1 uStack_144;
  undefined1 uStack_143;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  uint uStack_134;
  undefined1 uStack_130;
  undefined1 uStack_12f;
  undefined4 uStack_12c;
  short asStack_128 [2];
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  
  iVar8 = iRam00b17ee0 + 0xb17eca;
  if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2 == 0) {
    return;
  }
  iStack_160 = 0x400;
  iStack_164 = *(int *)(iVar8 + iRam00b18264) + 8;
  puStack_15c = (undefined1 *)func_0x01843874();
  uStack_144 = 0;
  uStack_130 = 0;
  uStack_143 = 0;
  puStack_158 = puStack_15c + iStack_160;
  iStack_150 = 0;
  iStack_14c = 0;
  iStack_148 = 0;
  puStack_140 = (undefined4 *)0x0;
  puStack_13c = (undefined4 *)0x0;
  puStack_138 = (undefined4 *)0x0;
  uStack_134 = 1;
  uStack_12f = 1;
  uStack_12c = 0;
  piStack_154 = &iStack_164;
  iVar3 = func_0x01843798(0x80);
  if (iStack_150 != 0) {
    func_0x018414b4();
  }
  puVar12 = puStack_13c;
  puVar4 = puStack_140;
  iStack_148 = iVar3 + 0x80;
  iStack_150 = iVar3;
  iStack_14c = iVar3;
  if ((uintptr_t)((intptr_t)puStack_138 - (intptr_t)puStack_140) < 0x40) {
    iVar3 = (intptr_t)puStack_13c - (intptr_t)puStack_140;
    puVar6 = (undefined4 *)func_0x01843798(0x40);
    puVar10 = puVar6;
    for (; puVar4 != puVar12; puVar4 = puVar4 + 1) {
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = *puVar4;
      }
      puVar10 = puVar10 + 1;
    }
    if (puStack_140 != (undefined4 *)0x0) {
      func_0x018414b4();
    }
    puStack_13c = (undefined4 *)((intptr_t)puVar6 + iVar3);
    puStack_138 = puVar6 + 0x10;
    puStack_140 = puVar6;
  }
  iVar7 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 - iVar7 < 4) {
    iVar3 = 0;
    puStack_198 = (undefined4 *)0x0;
    puStack_194 = (undefined4 *)0x0;
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puStack_1a4 = (undefined4 *)0x0;
    puStack_198 = (undefined4 *)0x0;
    puStack_18c = (undefined4 *)0x0;
    puStack_188 = (undefined4 *)0x0;
    puStack_194 = (undefined4 *)0x0;
    iStack_190 = 0;
    do {
      piVar9 = *(int **)(iVar7 + iStack_190 * 4);
      if (piVar9 != (int *)0x0) {
        iVar3 = *piVar9;
        if (piVar9[1] - iVar3 < 0x38) {
code_r0x00b18360:
          iVar3 = 0;
          iStack_1b8 = 0;
          puVar4 = (undefined4 *)0x0;
        }
        else {
          iStack_1b8 = 0;
          puVar4 = puStack_198;
          do {
            psVar14 = (short *)(iVar3 + iStack_1b8 * 0x38);
            asStack_128[0] = *psVar14;
            uStack_124 = *(undefined4 *)(psVar14 + 2);
            uStack_120 = *(undefined4 *)(psVar14 + 4);
            uStack_11c = *(undefined4 *)(psVar14 + 6);
            iStack_118 = *(int *)(psVar14 + 8);
            uStack_114 = *(undefined4 *)(psVar14 + 10);
            uStack_110 = *(undefined4 *)(psVar14 + 0xc);
            uStack_10c = *(undefined4 *)(psVar14 + 0xe);
            uStack_108 = *(undefined4 *)(psVar14 + 0x10);
            func_0x01871e10(&iStack_104,psVar14 + 0x12);
            iVar3 = iStack_104;
            uVar2 = uStack_108;
            uVar5 = uStack_10c;
            sVar1 = asStack_128[0];
            uStack_100 = *(undefined4 *)(psVar14 + 0x14);
            uStack_fc = *(undefined4 *)(psVar14 + 0x16);
            uStack_f8 = *(undefined4 *)(psVar14 + 0x18);
            uStack_f4 = *(undefined4 *)(psVar14 + 0x1a);
            uStack_17c = uStack_124;
            uStack_178 = uStack_120;
            uStack_174 = uStack_11c;
            iStack_170 = iStack_118;
            uStack_16c = uStack_114;
            uStack_168 = uStack_110;
            uVar16 = *(uint *)(iStack_104 + -0xc);
            uVar11 = ~(uVar16 + iStack_160) - ((intptr_t)puStack_15c - (intptr_t)puStack_158) & 3;
            if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar11) {
              func_0x00680ab4(&iStack_160,uVar11);
              puStack_158 = puStack_158 + -uVar11;
code_r0x00b18040:
              *puStack_158 = 0;
              if ((uVar11 != 1) && (puStack_158[1] = 0, uVar11 == 3)) {
                puStack_158[2] = 0;
              }
            }
            else {
              puStack_158 = puStack_158 + -uVar11;
              if (uVar11 != 0) goto code_r0x00b18040;
            }
            if (puStack_158 == puStack_15c) {
              func_0x00680ab4(&iStack_160,1);
            }
            puStack_158 = puStack_158 + -1;
            *puStack_158 = 0;
            if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar16) {
              func_0x00680ab4(&iStack_160,uVar16);
            }
            puStack_158 = puStack_158 + -uVar16;
            func_0x0064237c(puStack_158,iVar3,uVar16);
            func_0x0068842c(&iStack_164,uVar16);
            uVar5 = func_0x00b1791c(&iStack_164,(intptr_t)sVar1,&uStack_17c,&iStack_170,uVar5,uVar2,
                                    puStack_15c + (iStack_160 - (intptr_t)puStack_158));
            if (puStack_1a4 == puVar4) {
              uVar16 = (intptr_t)puStack_1a4 - (intptr_t)puStack_198 >> 2;
              if (uVar16 == 0) {
                iStack_1b4 = 4;
code_r0x00b182cc:
                puVar12 = (undefined4 *)func_0x01843798(iStack_1b4);
                puVar4 = puVar12 + 1;
              }
              else {
                uVar11 = uVar16 * 2;
                if ((uVar11 < uVar16) || (uRam00b18630 < uVar11)) {
                  iStack_1b4 = -4;
                  goto code_r0x00b182cc;
                }
                iStack_1b4 = uVar16 << 3;
                puVar4 = (undefined4 *)&UndefinedInstruction;
                puVar12 = (undefined4 *)0x0;
                if (uVar11 != 0) goto code_r0x00b182cc;
              }
              puVar10 = (undefined4 *)((intptr_t)puVar12 + ((intptr_t)puStack_1a4 - (intptr_t)puStack_198));
              if (puVar10 != (undefined4 *)0x0) {
                *puVar10 = uVar5;
              }
              if (puStack_198 != puStack_1a4) {
                puVar4 = puVar12;
                puVar10 = puStack_198;
                do {
                  if (puVar4 != (undefined4 *)0x0) {
                    *puVar4 = *puVar10;
                  }
                  puVar10 = puVar10 + 1;
                  puVar4 = puVar4 + 1;
                } while (puVar10 != puStack_1a4);
                puVar4 = (undefined4 *)
                         (((intptr_t)puVar10 - (intptr_t)(puStack_198 + 1) & 0xfffffffcU) + 8 + (intptr_t)puVar12);
              }
              if (puStack_198 != (undefined4 *)0x0) {
                func_0x018414b4(puStack_198);
              }
              puStack_1a4 = (undefined4 *)(iStack_1b4 + (intptr_t)puVar12);
              puStack_198 = puVar12;
            }
            else {
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = uVar5;
              }
              puVar4 = puVar4 + 1;
            }
            iVar3 = iStack_104 + -0xc;
            if ((iVar3 != *(int *)(iVar8 + iRam00b18268)) &&
               (iVar7 = func_0x018858cc(iStack_104 + -4,0xffffffff), iVar7 < 1)) {
              func_0x01871148(iVar3,auStack_180);
            }
            iStack_1b8 = iStack_1b8 + 1;
            iVar3 = *piVar9;
          } while (iStack_1b8 < (piVar9[1] - iVar3 >> 3) * -0x49249249);
          if (puVar4 == puStack_198) goto code_r0x00b18360;
          iVar3 = (intptr_t)puVar4 - (intptr_t)puStack_198;
          iStack_1b8 = iVar3 >> 2;
          puVar4 = puStack_198;
        }
        uStack_144 = 1;
        uVar16 = -(intptr_t)(puStack_15c + iVar3 + (iStack_160 - (intptr_t)puStack_158)) & 3;
        if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar16) {
          func_0x00680ab4(&iStack_160,uVar16);
          puStack_158 = puStack_158 + -uVar16;
code_r0x00b18142:
          *puStack_158 = 0;
          if ((uVar16 != 1) && (puStack_158[1] = 0, uVar16 == 3)) {
            puStack_158[2] = 0;
          }
        }
        else {
          puStack_158 = puStack_158 + -uVar16;
          if (uVar16 != 0) goto code_r0x00b18142;
        }
        uVar16 = (uintptr_t)(puStack_158 + (-(iVar3 + iStack_160) - (intptr_t)puStack_15c)) & 3;
        if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar16) {
          func_0x00680ab4(&iStack_160,uVar16);
          puStack_158 = puStack_158 + -uVar16;
code_r0x00b18172:
          *puStack_158 = 0;
          if ((uVar16 != 1) && (puStack_158[1] = 0, uVar16 == 3)) {
            puStack_158[2] = 0;
          }
        }
        else {
          puStack_158 = puStack_158 + -uVar16;
          if (uVar16 != 0) goto code_r0x00b18172;
        }
        if (iStack_1b8 != 0) {
          piVar15 = (int *)(uintptr_t)(puVar4 + iStack_1b8 + iRam00b1826c);
          iVar3 = iStack_1b8;
          do {
            iVar7 = *piVar15;
            iVar3 = iVar3 + -1;
            if (uStack_134 < 4) {
              uStack_134 = 4;
            }
            uVar16 = (uintptr_t)(puStack_158 + (-iStack_160 - (intptr_t)puStack_15c)) & 3;
            if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar16) {
              func_0x00680ab4(&iStack_160,uVar16);
              puStack_158 = puStack_158 + -uVar16;
code_r0x00b181ce:
              *puStack_158 = 0;
              if ((uVar16 != 1) && (puStack_158[1] = 0, uVar16 == 3)) {
                puStack_158[2] = 0;
              }
            }
            else {
              puStack_158 = puStack_158 + -uVar16;
              if (uVar16 != 0) goto code_r0x00b181ce;
            }
            func_0x0068842c(&iStack_164,
                            puStack_15c + (((iStack_160 + 4) - iVar7) - (intptr_t)puStack_158));
            piVar15 = piVar15 + -1;
          } while (iVar3 != 0);
        }
        uStack_144 = 0;
        uVar5 = func_0x0068842c(&iStack_164,iStack_1b8);
        uVar5 = func_0x00b17b4c(&iStack_164,uVar5,piVar9[3],piVar9[4],piVar9[5]);
        if (puStack_18c == puStack_188) {
          uVar16 = (intptr_t)puStack_18c - (intptr_t)puStack_194 >> 2;
          if (uVar16 == 0) {
            iVar3 = 4;
code_r0x00b18382:
            puVar4 = (undefined4 *)func_0x01843798(iVar3);
            puStack_188 = puVar4 + 1;
          }
          else {
            uVar11 = uVar16 * 2;
            if ((uVar11 < uVar16) || (uRam00b18630 < uVar11)) {
              iVar3 = -4;
              goto code_r0x00b18382;
            }
            iVar3 = uVar16 << 3;
            puStack_188 = (undefined4 *)&UndefinedInstruction;
            puVar4 = (undefined4 *)0x0;
            if (uVar11 != 0) goto code_r0x00b18382;
          }
          puVar12 = (undefined4 *)((intptr_t)puVar4 + ((intptr_t)puStack_18c - (intptr_t)puStack_194));
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = uVar5;
          }
          if (puStack_18c != puStack_194) {
            puVar12 = puVar4;
            puVar10 = puStack_194;
            do {
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = *puVar10;
              }
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            } while (puStack_18c != puVar10);
            puStack_188 = (undefined4 *)
                          ((intptr_t)puVar4 +
                          ((intptr_t)puStack_18c - (intptr_t)(puStack_194 + 1) & 0xfffffffcU) + 8);
          }
          if (puStack_194 != (undefined4 *)0x0) {
            func_0x018414b4(puStack_194);
          }
          puStack_18c = (undefined4 *)((intptr_t)puVar4 + iVar3);
          iVar3 = *(int *)(param_1 + 0x14);
          iVar7 = *(int *)(param_1 + 0x10);
          puStack_194 = puVar4;
        }
        else {
          if (puStack_188 != (undefined4 *)0x0) {
            *puStack_188 = uVar5;
          }
          puStack_188 = puStack_188 + 1;
          iVar3 = *(int *)(param_1 + 0x14);
          iVar7 = *(int *)(param_1 + 0x10);
        }
      }
      iStack_190 = iStack_190 + 1;
    } while (iStack_190 < iVar3 - iVar7 >> 2);
    if (puStack_194 == puStack_188) {
      iVar3 = 0;
      puVar4 = (undefined4 *)0x0;
    }
    else {
      iVar3 = (intptr_t)puStack_188 - (intptr_t)puStack_194 >> 2;
      puVar4 = puStack_194;
    }
  }
  uVar5 = func_0x00b17d14(&iStack_164,puVar4,iVar3);
  iVar3 = func_0x00b17868(&iStack_164,uVar5);
  uVar16 = uStack_134 - 1 & (uintptr_t)(puStack_158 + (-(iStack_160 + 4) - (intptr_t)puStack_15c));
  if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar16) {
    func_0x00680ab4(&iStack_160,uVar16);
    puStack_158 = puStack_158 + -uVar16;
code_r0x00b18420:
    puVar13 = puStack_158;
    do {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    } while (puVar13 != puStack_158 + uVar16);
  }
  else {
    puStack_158 = puStack_158 + -uVar16;
    if (uVar16 != 0) goto code_r0x00b18420;
  }
  if (uStack_134 < 4) {
    uStack_134 = 4;
  }
  uVar16 = (uintptr_t)(puStack_158 + (-iStack_160 - (intptr_t)puStack_15c)) & 3;
  if ((uintptr_t)((intptr_t)puStack_158 - (intptr_t)puStack_15c) < uVar16) {
    func_0x00680ab4(&iStack_160,uVar16);
    puStack_158 = puStack_158 + -uVar16;
  }
  else {
    puStack_158 = puStack_158 + -uVar16;
    if (uVar16 == 0) goto code_r0x00b18466;
  }
  *puStack_158 = 0;
  if ((uVar16 != 1) && (puStack_158[1] = 0, uVar16 == 3)) {
    puStack_158[2] = 0;
  }
code_r0x00b18466:
  func_0x0068842c(&iStack_164,puStack_15c + (((iStack_160 + 4) - iVar3) - (intptr_t)puStack_158));
  uStack_143 = 1;
  func_0x018722e4(&iStack_170,iRam00b18624 + 0xb1848a,asStack_128);
  iVar3 = *(int *)(param_1 + 4);
  if (*(int *)(iVar3 + 0x148) == 1) {
    func_0x01871b44(&iStack_170,iRam00b18634 + 0xb185f8,0x1a);
    iVar3 = *(int *)(param_1 + 4);
  }
  func_0x00642448(asStack_128,iRam00b18628 + 0xb184ac,iStack_170,*(undefined4 *)(iVar3 + 0x54),
                  *(undefined4 *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x54));
  func_0x00998850(asStack_128,puStack_158,puStack_15c + (iStack_160 - (intptr_t)puStack_158),1);
  *param_1 = 0;
  if (iStack_170 + -0xc != *(int *)(iVar8 + iRam00b1862c)) {
    func_0x00645528(iStack_170 + -0xc,&uStack_17c);
  }
  if (puStack_198 != (undefined4 *)0x0) {
    func_0x018414b4(puStack_198);
  }
  if (puStack_194 != (undefined4 *)0x0) {
    func_0x018414b4(puStack_194);
  }
  func_0x007302a4(&iStack_164);
  return;
}





static void auto_00b17174(int param_1, int *param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint unaff_r8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *(int **)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (**(int **)(iRam00b172c4 + 0xb17190) != 0) {
    func_0x00b13354();
  }
  if ((param_2 != (int *)0x0) && (iVar1 = (**(code **)(*param_2 + 0x70))(param_2), iVar1 != 0)) {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iVar7 = 0;
    puVar5 = (undefined4 *)(param_1 + 0x38);
    iVar1 = iRam00b172c8 + 0xb171cc;
    do {
      uVar6 = *(undefined4 *)(iVar7 + iVar1);
      unaff_r8 = unaff_r8 | 0xffff | uRam00b172cc;
      uVar2 = func_0x01843798(0x24);
      func_0x009a6db0(uVar2,param_2,uVar6,&uStack_34,0,0,0,unaff_r8,0);
      *puVar5 = uVar2;
      if (*(code **)(*param_2 + 0x20) == *(code **)(iRam00b172d0 + 0xb1720c)) {
        iVar3 = param_2[0x16a];
      }
      else {
        iVar3 = (**(code **)(*param_2 + 0x20))(param_2);
        uVar2 = *puVar5;
      }
      func_0x009a1198(iVar3,uVar2);
      uVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      iVar7 = iVar7 + 4;
      func_0x009a703c(uVar2,0);
    } while (iVar7 != 0xc);
    if (*(int *)(param_1 + 0xc) != 0) {
      func_0x00b18bec(*(int *)(param_1 + 0xc),param_2);
    }
    if (*(code **)(*param_2 + 0xac) == *(code **)(iRam00b172d4 + 0xb1724c)) {
      uVar4 = (uintptr_t)*(ushort *)(param_2 + 0x25);
    }
    else {
      uVar4 = (**(code **)(*param_2 + 0xac))(param_2);
    }
    iVar1 = func_0x00b165e8(param_1,uVar4,0);
    if (iVar1 != 0) {
      FUN_00e2ee10(iVar1,param_2);
    }
    iVar1 = (**(code **)(*param_2 + 0x70))(param_2);
    if ((iVar1 == 0) || (*(char *)(param_1 + 0x44) == '\0')) {
      func_0x00b16754(param_1,0);
    }
    else {
      func_0x00b16754(param_1,1);
    }
  }
  func_0x00b170d4(param_1,0,0);
  return;
}



