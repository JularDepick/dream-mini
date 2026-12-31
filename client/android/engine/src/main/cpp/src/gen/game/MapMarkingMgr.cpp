/* class: MapMarkingMgr */
#include "gen/game/MapMarkingMgr.h"
#include "gen/game/MapMarkBase.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "ogre/core/OgreRoot.h"
#include "gen/render/Ogre_RenderableObject.h"
#include <map>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a6de14(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x00e58008(...);
extern "C" int func_0x00e7d370(...);
extern "C" int func_0x00e7d3b0(...);
extern "C" int func_0x00e80410(...);
extern "C" int func_0x00e82f90(...);
extern "C" int func_0x0185ead8(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
static uintptr_t iRam00a6df9c = 0;
static uintptr_t uRam00a6df94 = 0;
static uintptr_t uRam00a6df98 = 0;

MapMarkingMgr::MapMarkingMgr()
{
  *(uint8_t *)((char *)this + 0x3e) = 0;
  *(uint8_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint8_t *)((char *)this + 0xf9) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint8_t *)((char *)this + 0x111) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x140) = 0;
}

MapMarkingMgr::~MapMarkingMgr()
{
}

void MapMarkingMgr::render(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_00a6de14((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

void MapMarkingMgr::setOverlay(int arg1)
{
  /* 原库 RenderableObject vt[29] 的派生空覆写: 未实现覆盖状态更新, 仅保留虚接口语义. */
  (void)arg1;
}

void MapMarkingMgr::_vt30()
{
  return;
}

void MapMarkingMgr::clear()
{
  char *const self = reinterpret_cast<char *>(this);
  auto eraseValues = [&](auto &&selfFn, char *node) -> void {
    if (node == 0) return;
    selfFn(selfFn, *reinterpret_cast<char **>(node + 8));
    selfFn(selfFn, *reinterpret_cast<char **>(node + 0xc));
    void *const v = *reinterpret_cast<void **>(node + 0x14);
    if (v != 0) ::operator delete(v);
    *reinterpret_cast<void **>(node + 0x14) = 0;
  };
  eraseValues(eraseValues, *reinterpret_cast<char **>(self + 0x120));
  auto eraseNodes = [&](auto &&selfFn, char *node) -> void {
    if (node == 0) return;
    selfFn(selfFn, *reinterpret_cast<char **>(node + 8));
    selfFn(selfFn, *reinterpret_cast<char **>(node + 0xc));
    ::operator delete(node);
  };
  eraseNodes(eraseNodes, *reinterpret_cast<char **>(self + 0x11c));
  *reinterpret_cast<char **>(self + 0x120) = self + 0x118;
  *reinterpret_cast<char **>(self + 0x11c) = 0;
  *reinterpret_cast<char **>(self + 0x124) = self + 0x118;
  *reinterpret_cast<uint32_t *>(self + 0x128) = 0;
}

// ---- deleteShape @ 0x00a6e2b0 ----
// 原库: 在 +0x114 的 std::map<int, MapMarkBase*> 里按编号找标记; 命中则释放标记对象后
// 摘除并释放结点 (结点计数递减).
void MapMarkingMgr::deleteShape(int arg1)
{
  std::map<int, MapMarkBase *> *const marks =
      reinterpret_cast<std::map<int, MapMarkBase *> *>(thAt<0x114>(this));
  std::map<int, MapMarkBase *>::iterator it = marks->find(arg1);
  if (it == marks->end()) {
    return;
  }
  if (it->second != 0) {
    ::operator delete(it->second);
    it->second = 0;
  }
  marks->erase(it);
}

undefined4 MapMarkingMgr::findMark(int)
{
  return (undefined4)0;
}

int MapMarkingMgr::newShape(int, bool, int, int, int)
{
  return (int)0;
}

// ---- setShapeColor @ 0x00a6e318 ----
// 原库: 按编号取标记; OGL 渲染 (Root::getRenderType == 2) 时颜色按 r=arg2,g=arg3,b=arg4
// 写入 +0xc..+0xe, 其他渲染按 r=arg4,g=arg3,b=arg2; 末字节恒 0xff.
void MapMarkingMgr::setShapeColor(int arg1, int arg2, int arg3, int arg4)
{
  uintptr_t const mark = findMark(arg1);
  if (mark == 0) {
    return;
  }
  unsigned char *const color = reinterpret_cast<unsigned char *>(mark) + 0xc;
  if (Ogre::Root::getSingleton()->getRenderType() == 2) {
    color[0] = (unsigned char)arg2;
    color[1] = (unsigned char)arg3;
    color[2] = (unsigned char)arg4;
  } else {
    color[0] = (unsigned char)arg4;
    color[1] = (unsigned char)arg3;
    color[2] = (unsigned char)arg2;
  }
  color[3] = 0xff;
}

// ---- showShape @ 00a6e358 ----
void MapMarkingMgr::showShape(int arg1, bool arg2)
{
  // 原库按编号取标记, 命中才改它 +4 处的显示位.
  uintptr_t mark = findMark(arg1);
  if (mark != 0) {
    *reinterpret_cast<unsigned char *>(mark + 4) = (unsigned char)arg2;
  }
  return;
}

// ---- updateCircle @ 0x00a6e3d0 ----
// 原库: 仅类型 2 (圆) 的标记更新: 两个 double 依次写 +0x10/+0x18, 第三个 double 截成
// 单精度写 +0x20.
void MapMarkingMgr::updateCircle(int arg1, double cx, double cy, double radius)
{
  uintptr_t const mark = findMark(arg1);
  if (mark == 0) {
    return;
  }
  if (*(uint32_t *)(mark + 8) != 2) {
    return;
  }
  *reinterpret_cast<double *>(mark + 0x10) = cx;
  *reinterpret_cast<double *>(mark + 0x18) = cy;
  *reinterpret_cast<float *>(mark + 0x20) = (float)radius;
}

// ---- updateLine @ 0x00a6e368
void MapMarkingMgr::updateLine(int a1, double a2, double a3, double, double)
{
unsigned char _lcl[0x468];
  uintptr_t _t0 = MapMarkingMgr::findMark((int)(a1));
  if (_t0) {
    if (!(*(uint32_t *)((uintptr_t)(_t0) + 0x8))) {
      *(uint32_t *)((uintptr_t)(_t0) + 0x10) = a2;
      *(uint32_t *)((uintptr_t)(_t0) + 0x14) = a3;
      *(uint32_t *)((uintptr_t)(_t0) + 0x18) = *(uint32_t *)(_lcl + 0x410);
      *(uint32_t *)((uintptr_t)(_t0) + 0x1C) = *(uint32_t *)(_lcl + 0x414);
      *(uint32_t *)((uintptr_t)(_t0) + 0x20) = *(uint32_t *)(_lcl + 0x418);
      *(uint32_t *)((uintptr_t)(_t0) + 0x24) = *(uint32_t *)(_lcl + 0x41C);
      *(uint32_t *)((uintptr_t)(_t0) + 0x28) = *(uint32_t *)(_lcl + 0x420);
      *(uint32_t *)((uintptr_t)(_t0) + 0x2C) = *(uint32_t *)(_lcl + 0x424);
    }
  }
  return;
}

// ---- updateRectangle @ 0x00a6e39c
void MapMarkingMgr::updateRectangle(int a1, double a2, double a3, double, double)
{
unsigned char _lcl[0x468];
  uintptr_t _t0 = MapMarkingMgr::findMark((int)(a1));
  if (_t0) {
    if (*(uint32_t *)((uintptr_t)(_t0) + 0x8) == 1) {
      *(uint32_t *)((uintptr_t)(_t0) + 0x10) = a2;
      *(uint32_t *)((uintptr_t)(_t0) + 0x14) = a3;
      *(uint32_t *)((uintptr_t)(_t0) + 0x18) = *(uint32_t *)(_lcl + 0x410);
      *(uint32_t *)((uintptr_t)(_t0) + 0x1C) = *(uint32_t *)(_lcl + 0x414);
      *(uint32_t *)((uintptr_t)(_t0) + 0x20) = *(uint32_t *)(_lcl + 0x418);
      *(uint32_t *)((uintptr_t)(_t0) + 0x24) = *(uint32_t *)(_lcl + 0x41C);
      *(uint32_t *)((uintptr_t)(_t0) + 0x28) = *(uint32_t *)(_lcl + 0x420);
      *(uint32_t *)((uintptr_t)(_t0) + 0x2C) = *(uint32_t *)(_lcl + 0x424);
    }
  }
  return;
}

void MapMarkingMgr_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

static_assert(sizeof(MapMarkingMgr_layout32) == 324, "sizeof mismatch for MapMarkingMgr");
static_assert(offsetof(MapMarkingMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f003e_u8) == 62, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(MapMarkingMgr_layout32, f0140_u32) == 320, "offset mismatch");


static void auto_00a6de14(int param_1, undefined4 param_2, int param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_3c = uRam00a6df94;
  uStack_34 = uRam00a6df98;
  uStack_30 = uRam00a6df94;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  func_0x00e58008(param_3 + 0x3d8,&uStack_40,&uStack_40);
  func_0x00e58008(param_3 + 0x3d8,&uStack_34,&uStack_34);
  uVar1 = func_0x01884ef8(uStack_40,uStack_34);
  uVar2 = func_0x01884ef8(uStack_3c,uStack_30);
  uVar3 = func_0x01884ef8(uStack_38,uStack_2c);
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uVar3);
  func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x00642544();
  *(undefined4 *)(iRam00a6df9c + 0xa6deae) = uVar1;
  iVar8 = *(int *)(param_1 + 0x120);
  iVar7 = param_1 + 0x118;
  iVar10 = 0;
  if (iVar8 != iVar7) {
    do {
      while (*(char *)(*(undefined4 **)(iVar8 + 0x14) + 1) != '\0') {
        iVar4 = (**(code **)**(undefined4 **)(iVar8 + 0x14))();
        iVar10 = iVar10 + iVar4;
        iVar8 = func_0x0185ead8(iVar8);
        if (iVar8 == iVar7) goto code_r0x00a6dee8;
      }
      iVar8 = func_0x0185ead8(iVar8);
    } while (iVar8 != iVar7);
code_r0x00a6dee8:
    if ((iVar10 != 0) &&
       (iVar8 = func_0x00e7d3b0(param_2,param_1 + 0x134,iVar10 << 1,0), iVar8 != 0)) {
      iVar4 = func_0x00e82f90();
      if ((iVar4 != 0) && (iVar9 = *(int *)(param_1 + 0x120), iVar9 != iVar7)) {
        iVar11 = 0;
        do {
          while (piVar5 = *(int **)(iVar9 + 0x14), (char)piVar5[1] != '\0') {
            iVar6 = (**(code **)(*piVar5 + 4))(piVar5,iVar11 * 0x18 + iVar4);
            iVar11 = iVar11 + iVar6;
            iVar9 = func_0x0185ead8(iVar9);
            if (iVar9 == iVar7) goto code_r0x00a6df60;
          }
          iVar9 = func_0x0185ead8(iVar9);
        } while (iVar9 != iVar7);
      }
code_r0x00a6df60:
      uVar1 = func_0x00e7d370(param_2,4,param_3,*(undefined4 *)(param_1 + 0x140),
                              *(undefined4 *)(param_1 + 0x130),iVar8,0,2,iVar10);
      func_0x00e80410(uVar1,param_2,0,param_3,0);
    }
  }
  return;
}



