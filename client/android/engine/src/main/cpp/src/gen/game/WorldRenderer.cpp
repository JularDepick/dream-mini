/* class: WorldRenderer */
#include "gen/game/WorldRenderer.h"
#include "gen/game/SkyPlane.h"
#include "gen/game/ShadowFaceRender.h"
#include "gen/game/DecalBlock.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"
#include <new>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009ef208(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x0066f914(...);
extern "C" int func_0x00997a6c(...);
extern "C" int func_0x009d82c4(...);
extern "C" int func_0x009d82e4(...);
extern "C" int func_0x009d8750(...);
extern "C" int func_0x00de558c(...);
extern "C" int func_0x00de559c(...);
extern "C" int func_0x00dedbf0(...);
extern "C" int func_0x00dee680(...);
extern "C" int func_0x00dee838(...);
extern "C" int func_0x01884420(...);
extern "C" int func_0x018847cc(...);
extern "C" int func_0x01885094(...);
static uintptr_t iRam009ef590 = 0;
static uintptr_t iRam009ef594 = 0;
static uintptr_t iRam009ef598 = 0;
static uintptr_t iRam009ef59c = 0;
static uintptr_t iRam009ef5b0 = 0;
static uintptr_t iRam009ef5b4 = 0;
static uintptr_t iRam009ef5b8 = 0;
static uintptr_t iRam009ef5bc = 0;
static uintptr_t iRam009ef5c0 = 0;
static uintptr_t iRam009ef5c4 = 0;
static uintptr_t iRam009ef74c = 0;
static uintptr_t uRam009ef588 = 0;
static uintptr_t uRam009ef58c = 0;
static uintptr_t uRam009ef5a0 = 0;
static uintptr_t uRam009ef5a4 = 0;
static uintptr_t uRam009ef5a8 = 0;
static uintptr_t uRam009ef5ac = 0;
static uintptr_t uRam009ef5c8 = 0;
static uintptr_t uRam009ef5cc = 0;
static uintptr_t uRam009ef5d0 = 0;
static uintptr_t uRam009ef5d4 = 0;
static uintptr_t uRam009ef5d8 = 0;
static uintptr_t uRam009ef5dc = 0;
static uintptr_t uRam009ef5e0 = 0;
static uintptr_t uRam009ef5e4 = 0;
static uintptr_t uRam009ef5e8 = 0;
static uintptr_t uRam009ef5ec = 0;
static uintptr_t uRam009ef5f0 = 0;
static uintptr_t uRam009ef740 = 0;
static uintptr_t uRam009ef744 = 0;
static uintptr_t uRam009ef748 = 0;
static uintptr_t uRam009ef750 = 0;
static uintptr_t uRam009ef754 = 0;
static uintptr_t uRam009ef758 = 0;
static uintptr_t uRam009ef75c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009ef760(int *param_1 = 0);
extern "C" int func_0x0064255c(...);
extern "C" int func_0x00642568(...);
extern "C" int func_0x0064267c(...);
extern "C" int func_0x009d8274(...);
extern "C" int func_0x009d8304(...);
extern "C" int func_0x009de9d4(...);
extern "C" int func_0x009eefcc(...);
extern "C" int func_0x009ef020(...);
extern "C" int func_0x009ef208(...);
extern "C" int func_0x00ad9cb8(...);
extern "C" int func_0x00cc1278(...);
extern "C" int func_0x00cc12c0(...);
extern "C" int func_0x00cc1dc8(...);
extern "C" int func_0x00cc1f1c(...);
extern "C" int func_0x00cc444c(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x00de573c(...);
extern "C" int func_0x00de5784(...);
extern "C" int func_0x00de5794(...);
extern "C" int func_0x00dedc14(...);
extern "C" int func_0x00f02c2c(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x0188550c(...);
extern "C" int func_0x01885520(...);
extern "C" int FUN_00de574c(...);
static uintptr_t iRam009efac8 = 0;
static uintptr_t iRam009efacc = 0;
static uintptr_t iRam009efaf0 = 0;
static uintptr_t iRam009efc38 = 0;
static uintptr_t uRam009efad0 = 0;
static uintptr_t uRam009efad4 = 0;
static uintptr_t uRam009efad8 = 0;
static uintptr_t uRam009efadc = 0;
static uintptr_t uRam009efae0 = 0;
static uintptr_t uRam009efae4 = 0;
static uintptr_t uRam009efae8 = 0;
static uintptr_t uRam009efaec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009eee0c(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00de57a4(...);
extern "C" int func_0x00e96ea4(...);
extern "C" int func_0x00eaeafc(...);
extern "C" int func_0x00eaeba8(...);
extern "C" int func_0x0185ead8(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018855c8(...);
extern "C" int FUN_00eb4ecc(...);
extern "C" int FUN_00eb5068(...);
static uintptr_t iRam009eefa8 = 0;
static uintptr_t iRam009eefac = 0;
static uintptr_t iRam009eefb0 = 0;
static uintptr_t iRam009eefb4 = 0;
static uintptr_t uRam009eefb8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009efcec(undefined4 *param_1 = 0);
extern "C" int func_0x009de2ac(...);
extern "C" int func_0x009ef760(...);
extern "C" int func_0x0188434c(...);
extern "C" int FUN_009efc3c(...);
static uintptr_t iRam009efda0 = 0;
static uintptr_t iRam009efda8 = 0;
static uintptr_t uRam009efda4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009efc3c(undefined4 *param_1 = 0, int *param_2 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x00997a98(...);
static uintptr_t iRam009efce8 = 0;

namespace {

// 原库全局槽 0x020c1db8 g_TorchLightColor (16 字节当前火把光色).
unsigned int g_TorchLightColor[4] = {0, 0, 0, 0};

inline unsigned int wrRbR(uintptr_t a) { return *reinterpret_cast<uint32_t *>(a); }
inline void wrRbW(uintptr_t a, unsigned int v) { *reinterpret_cast<uint32_t *>(a) = v; }

// std::_Rb_tree<int/long, pair<..., T*>>::find (原库 0x009f0428 / 0x009f03b4):
// 哨兵 = header, 根 = header+4, 左 +8, 右 +0xc, 键 +0x10, 值 +0x14; 键为 4 字节有符号.
uintptr_t wrRbFind(uintptr_t header, unsigned int key)
{
  uintptr_t x = wrRbR(header + 4);
  uintptr_t y = header;
  while (x != 0) {
    if ((int32_t)wrRbR(x + 0x10) < (int32_t)key) {
      x = wrRbR(x + 0xc);
    } else {
      y = x;
      x = wrRbR(x + 8);
    }
  }
  if (y == header || (int32_t)key < (int32_t)wrRbR(y + 0x10)) {
    return header;
  }
  return y;
}

uintptr_t wrRbMin(uintptr_t x)
{
  while (wrRbR(x + 8) != 0) {
    x = wrRbR(x + 8);
  }
  return x;
}

uintptr_t wrRbMax(uintptr_t x)
{
  while (wrRbR(x + 0xc) != 0) {
    x = wrRbR(x + 0xc);
  }
  return x;
}

void wrRbRotateLeft(uintptr_t x, uintptr_t header)
{
  uintptr_t const root = wrRbR(header + 4);
  uintptr_t const y = wrRbR(x + 0xc);
  wrRbW(x + 0xc, wrRbR(y + 8));
  if (wrRbR(y + 8) != 0) {
    wrRbW(wrRbR(y + 8) + 4, x);
  }
  uintptr_t const parent = wrRbR(x + 4);
  wrRbW(y + 4, parent);
  if (x == root) {
    wrRbW(header + 4, y);
  } else if (x == wrRbR(parent + 8)) {
    wrRbW(parent + 8, y);
  } else {
    wrRbW(parent + 0xc, y);
  }
  wrRbW(y + 8, x);
  wrRbW(x + 4, y);
}

void wrRbRotateRight(uintptr_t x, uintptr_t header)
{
  uintptr_t const root = wrRbR(header + 4);
  uintptr_t const y = wrRbR(x + 8);
  wrRbW(x + 8, wrRbR(y + 0xc));
  if (wrRbR(y + 0xc) != 0) {
    wrRbW(wrRbR(y + 0xc) + 4, x);
  }
  uintptr_t const parent = wrRbR(x + 4);
  wrRbW(y + 4, parent);
  if (x == root) {
    wrRbW(header + 4, y);
  } else if (x == wrRbR(parent + 0xc)) {
    wrRbW(parent + 0xc, y);
  } else {
    wrRbW(parent + 8, y);
  }
  wrRbW(y + 0xc, x);
  wrRbW(x + 4, y);
}

// std::_Rb_tree_rebalance_for_erase (原库 0x0185eda4): 摘下 z 并做红黑修正, 返回真正删除的结点.
// 颜色约定 0=红, 1=黑.
uintptr_t wrRbEraseRebalance(uintptr_t header, uintptr_t z)
{
  uintptr_t const rootSlot = header + 4;
  uintptr_t const leftmostSlot = header + 8;
  uintptr_t const rightmostSlot = header + 0xc;
  uintptr_t y = z;
  uintptr_t x = 0;
  uintptr_t xParent = 0;
  if (wrRbR(y + 8) == 0) {
    x = wrRbR(y + 0xc);
  } else if (wrRbR(y + 0xc) == 0) {
    x = wrRbR(y + 8);
  } else {
    y = wrRbR(y + 0xc);
    while (wrRbR(y + 8) != 0) {
      y = wrRbR(y + 8);
    }
    x = wrRbR(y + 0xc);
  }
  if (y != z) {
    // 后继 y 顶替 z 的位置.
    wrRbW(wrRbR(z + 8) + 4, y);
    wrRbW(y + 8, wrRbR(z + 8));
    if (y != wrRbR(z + 0xc)) {
      xParent = wrRbR(y + 4);
      if (x != 0) {
        wrRbW(x + 4, wrRbR(y + 4));
      }
      wrRbW(wrRbR(y + 4) + 8, x);
      wrRbW(y + 0xc, wrRbR(z + 0xc));
      wrRbW(wrRbR(z + 0xc) + 4, y);
    } else {
      xParent = y;
    }
    if (wrRbR(rootSlot) == z) {
      wrRbW(rootSlot, y);
    } else if (wrRbR(wrRbR(z + 4) + 8) == z) {
      wrRbW(wrRbR(z + 4) + 8, y);
    } else {
      wrRbW(wrRbR(z + 4) + 0xc, y);
    }
    wrRbW(y + 4, wrRbR(z + 4));
    unsigned int const color = wrRbR(y);
    wrRbW(y, wrRbR(z));
    wrRbW(z, color);
    y = z;
  } else {
    xParent = wrRbR(y + 4);
    if (x != 0) {
      wrRbW(x + 4, wrRbR(y + 4));
    }
    if (wrRbR(rootSlot) == z) {
      wrRbW(rootSlot, x);
    } else if (wrRbR(wrRbR(z + 4) + 8) == z) {
      wrRbW(wrRbR(z + 4) + 8, x);
    } else {
      wrRbW(wrRbR(z + 4) + 0xc, x);
    }
    if (wrRbR(leftmostSlot) == z) {
      wrRbW(leftmostSlot, wrRbR(z + 0xc) == 0 ? wrRbR(z + 4) : wrRbMin(x));
    }
    if (wrRbR(rightmostSlot) == z) {
      wrRbW(rightmostSlot, wrRbR(z + 8) == 0 ? wrRbR(z + 4) : wrRbMax(x));
    }
  }
  if (wrRbR(y) != 0) {
    // 被摘结点是黑色: 从 x 一侧上溯修正.
    while (x != wrRbR(rootSlot) && (x == 0 || wrRbR(x) == 1)) {
      if (x == wrRbR(xParent + 8)) {
        uintptr_t w = wrRbR(xParent + 0xc);
        if (wrRbR(w) == 0) {
          wrRbW(w, 1);
          wrRbW(xParent, 0);
          wrRbRotateLeft(xParent, header);
          w = wrRbR(xParent + 0xc);
        }
        if ((wrRbR(w + 8) == 0 || wrRbR(wrRbR(w + 8)) == 1) &&
            (wrRbR(w + 0xc) == 0 || wrRbR(wrRbR(w + 0xc)) == 1)) {
          wrRbW(w, 0);
          x = xParent;
          xParent = wrRbR(xParent);
        } else {
          if (wrRbR(w + 0xc) == 0 || wrRbR(wrRbR(w + 0xc)) == 1) {
            wrRbW(wrRbR(w + 8), 1);
            wrRbW(w, 0);
            wrRbRotateRight(w, header);
            w = wrRbR(xParent + 0xc);
          }
          wrRbW(w, wrRbR(xParent));
          wrRbW(xParent, 1);
          if (wrRbR(w + 0xc) != 0) {
            wrRbW(wrRbR(w + 0xc), 1);
          }
          wrRbRotateLeft(xParent, header);
          break;
        }
      } else {
        uintptr_t w = wrRbR(xParent + 8);
        if (wrRbR(w) == 0) {
          wrRbW(w, 1);
          wrRbW(xParent, 0);
          wrRbRotateRight(xParent, header);
          w = wrRbR(xParent + 8);
        }
        if ((wrRbR(w + 0xc) == 0 || wrRbR(wrRbR(w + 0xc)) == 1) &&
            (wrRbR(w + 8) == 0 || wrRbR(wrRbR(w + 8)) == 1)) {
          wrRbW(w, 0);
          x = xParent;
          xParent = wrRbR(xParent);
        } else {
          if (wrRbR(w + 8) == 0 || wrRbR(wrRbR(w + 8)) == 1) {
            wrRbW(wrRbR(w + 0xc), 1);
            wrRbW(w, 0);
            wrRbRotateLeft(w, header);
            w = wrRbR(xParent + 8);
          }
          wrRbW(w, wrRbR(xParent));
          wrRbW(xParent, 1);
          if (wrRbR(w + 8) != 0) {
            wrRbW(wrRbR(w + 8), 1);
          }
          wrRbRotateRight(xParent, header);
          break;
        }
      }
    }
    if (x != 0) {
      wrRbW(x, 1);
    }
  }
  return y;
}

}  // namespace

WorldRenderer::WorldRenderer()
{
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
}

WorldRenderer::~WorldRenderer()
{
}

int WorldRenderer::addGlobalEffect(char const*)
{
  return (int)0;
}

// ---- addShadow @ 0x009efddc ----
void WorldRenderer::addShadow(WCoord const& arg1, int arg2, float arg3)
{
  if (f000c_ptr != 0) {
    rbPtrCast<ShadowFaceRender>(f000c_ptr)->addShadow(rbPtrCast<World>(f0000_ptr), arg1, arg2, arg3);
  }
  return;
}

// ---- clearWireBlock @ 009efdcc
void WorldRenderer::clearWireBlock()
{
  if ((((int32_t)f0008_ptr) != 0))
  {
    (*(uint8_t *)((char *)(uintptr_t)f0008_ptr + 0xc3)) = 0;
  }
  return;
}

void WorldRenderer::doBlockRandomEffects(WCoord const& arg0)
{
  auto_009efc3c((undefined4 *)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

WorldRenderer_RgbaV16 WorldRenderer::getCurAmbient()
{
  WorldRenderer_RgbaV16 ret = {};
  return ret;
}

WorldRenderer_RgbaV16 WorldRenderer::getCurSkyLight()
{
  WorldRenderer_RgbaV16 ret = {};
  return ret;
}

// ---- getCurTorchLight @ 0x009ef020
WorldRenderer_RgbaV16 WorldRenderer::getCurTorchLight()
{
  WorldRenderer_RgbaV16 ret;
  ret.v[0] = g_TorchLightColor[0];
  ret.v[1] = g_TorchLightColor[1];
  ret.v[2] = g_TorchLightColor[2];
  ret.v[3] = g_TorchLightColor[3];
  return ret;
}

undefined4 * WorldRenderer::getLighting(WCoord const&)
{
  return 0;
}

int * WorldRenderer::getRenderLines(long, WCoord const&)
{
  return 0;
}

// ---- removeGlobalEffect @ 0x009f045c
void WorldRenderer::removeGlobalEffect(int arg1)
{
  char *const self = reinterpret_cast<char *>(this);
  uintptr_t const header = (uintptr_t)self + 0x44;
  uintptr_t const node = wrRbFind(header, (unsigned int)arg1);
  if (node == header) {
    return;
  }
  uintptr_t const obj = wrRbR(node + 0x14);
  uintptr_t const vptr = *reinterpret_cast<uintptr_t const *>(obj);
  reinterpret_cast<void (*)(uintptr_t)>(
      *reinterpret_cast<uintptr_t const *>(vptr + thVSlot<0x38>()))(obj);
  uintptr_t const obj2 = wrRbR(node + 0x14);
  uintptr_t const vptr2 = *reinterpret_cast<uintptr_t const *>(obj2);
  reinterpret_cast<void (*)(uintptr_t)>(
      *reinterpret_cast<uintptr_t const *>(vptr2 + thVSlot<0x4>()))(obj2);
  uintptr_t const dead = wrRbEraseRebalance(header, node);
  ::operator delete(reinterpret_cast<void *>(dead));
  *reinterpret_cast<int32_t *>(self + 0x54) -= 1;
}

// ---- removeRenderLines @ 0x009f03e8
void WorldRenderer::removeRenderLines(long arg1)
{
  char *const self = reinterpret_cast<char *>(this);
  uintptr_t const header = (uintptr_t)self + 0x1c;
  uintptr_t const node = wrRbFind(header, (unsigned int)arg1);
  if (node == header) {
    return;
  }
  uintptr_t const obj = wrRbR(node + 0x14);
  uintptr_t const vptr = *reinterpret_cast<uintptr_t const *>(obj);
  reinterpret_cast<void (*)(uintptr_t)>(
      *reinterpret_cast<uintptr_t const *>(vptr + thVSlot<0x38>()))(obj);
  uintptr_t const obj2 = wrRbR(node + 0x14);
  uintptr_t const vptr2 = *reinterpret_cast<uintptr_t const *>(obj2);
  reinterpret_cast<void (*)(uintptr_t)>(
      *reinterpret_cast<uintptr_t const *>(vptr2 + thVSlot<0x4>()))(obj2);
  uintptr_t const dead = wrRbEraseRebalance(header, node);
  ::operator delete(reinterpret_cast<void *>(dead));
  *reinterpret_cast<int32_t *>(self + 0x2c) -= 1;
}

// ---- setCloudDensity @ 009eefbc ----
void WorldRenderer::setCloudDensity(int arg1)
{
  // +0x30 处持有天空平面, 有实例才改云层浓度.
  uintptr_t sky = (uintptr_t)f0030_ptr;
  if (sky != 0) {
    reinterpret_cast<SkyPlane *>(sky)->setCloudDensity(arg1);
  }
  return;
}

// ---- setGlobalEffectPos @ 0x009f049c
// 按实体 id 在全局效果红黑树中取节点, 未找到返回; 命中后把三个坐标按 6/6/14 的步长写进实体
//  +8 / +0xc / +0x10, 再尾调其 vt[0x44] 刷新.
void WorldRenderer::setGlobalEffectPos(int arg1, int arg2, int arg3, int arg4)
{
  char *const self = reinterpret_cast<char *>(this);
  uintptr_t const header = (uintptr_t)self + 0x44;
  uintptr_t const node = wrRbFind(header, (unsigned int)arg1);
  if (node == header) {
    return;
  }
  uintptr_t const obj = wrRbR(node + 0x14);
  wrRbW(obj + 8, static_cast<unsigned int>(arg2) * 6);
  wrRbW(obj + 0xc, static_cast<unsigned int>(arg3) * 6);
  wrRbW(obj + 0x10, static_cast<unsigned int>(arg4) * 14);
  uintptr_t const vptr = wrRbR(obj);
  reinterpret_cast<void (*)(uintptr_t)>(
      *reinterpret_cast<uintptr_t const *>(vptr + thVSlot<0x44>()))(obj);
}

// ---- setGlobalEffectScale @ 0x009f04e0
void WorldRenderer::setGlobalEffectScale(int arg1, float arg2, float arg3, float arg4)
{
  char *const self = reinterpret_cast<char *>(this);
  uintptr_t const header = (uintptr_t)self + 0x44;
  uintptr_t const node = wrRbFind(header, (unsigned int)arg1);
  if (node == header) {
    return;
  }
  uintptr_t const obj = wrRbR(node + 0x14);
  *reinterpret_cast<float *>(obj + 0x24) = arg2;
  *reinterpret_cast<float *>(obj + 0x28) = arg3;
  *reinterpret_cast<float *>(obj + 0x2c) = arg4;
  uintptr_t const vptr = *reinterpret_cast<uintptr_t const *>(obj);
  reinterpret_cast<void (*)(uintptr_t)>(
      *reinterpret_cast<uintptr_t const *>(vptr + thVSlot<0x44>()))(obj);
}

// ---- setWireBlockPos @ 0x009efdac ----
void WorldRenderer::setWireBlockPos(WCoord const& arg1)
{
  if (f0008_ptr != 0) {
    DecalBlock *decal = rbPtrCast<DecalBlock>(f0008_ptr);
    // +0xc3 是该方块渲染体的"线框已占用"字节.
    *(reinterpret_cast<uint8_t *>(decal) + 0xc3) = 1;
    decal->setBlock(rbPtrCast<World>(f0000_ptr), arg1, 0);
  }
  return;
}

void WorldRenderer::tick()
{
  auto_009efcec((undefined4 *)((uintptr_t)this));
}

void WorldRenderer::tickEnv()
{
  auto_009ef760((int *)((uintptr_t)this));
}

void WorldRenderer::update(float arg0)
{
  auto_009eee0c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void WorldRenderer::updateFogColor(int arg0)
{
  auto_009ef208((int *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

unsigned int WorldRenderer::m_CurFogIndex = 0;

static_assert(sizeof(WorldRenderer_layout32) == 172, "sizeof mismatch for WorldRenderer");
static_assert(offsetof(WorldRenderer_layout32, f0000_ptr) == 0, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(WorldRenderer_layout32, f0058_u32) == 88, "offset mismatch");


static void auto_009efc3c(undefined4 *param_1, int *param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iStack_2c = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  iVar5 = 1000;
  do {
    iVar3 = *param_2;
    iVar1 = func_0x00997a98(0x10);
    iStack_2c = func_0x00997a98(0x10);
    iStack_2c = (iVar3 + iVar1) - iStack_2c;
    iVar3 = param_2[1];
    iVar1 = func_0x00997a98(0x10);
    iStack_28 = func_0x00997a98(0x10);
    iStack_28 = (iVar3 + iVar1) - iStack_28;
    iVar3 = param_2[2];
    iVar1 = func_0x00997a98(0x10);
    iStack_24 = func_0x00997a98(0x10);
    iStack_24 = (iVar3 + iVar1) - iStack_24;
    iVar1 = (**(code **)(*(int *)*param_1 + 0x3c))((int *)*param_1,&iStack_2c);
    if (0 < iVar1) {
      puVar4 = *(undefined4 **)(iRam009efce8 + 0x9efcb4);
      iVar3 = func_0x006c615c(*puVar4,iVar1);
      if (iVar3 != 0) {
        piVar2 = (int *)func_0x006c615c(*puVar4,iVar1);
        (**(code **)(*piVar2 + 0x88))(piVar2,*param_1,&iStack_2c);
      }
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}





static void auto_009efcec(undefined4 *param_1){
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)(iRam009efda0 + 0x9efd02);
  uVar1 = (**(code **)(*(int *)*param_1 + 0xac))();
  piVar3 = (int *)*puVar2;
  if (*(ushort *)(*piVar3 + 0x24) == uVar1) {
    uVar1 = func_0x009de2ac(*param_1);
    iVar5 = *piVar3;
    uVar4 = *(undefined4 *)(iVar5 + 0x28);
    *(bool *)*(undefined4 *)(iRam009efda8 + 0x9efd32) = uVar1 <= uRam009efda4;
    func_0x0188434c(uVar4,100);
    func_0x0188434c(*(undefined4 *)(iVar5 + 0x2c),100);
    func_0x0188434c(*(undefined4 *)(iVar5 + 0x30),100);
    FUN_009efc3c(param_1);
  }
  func_0x009ef760(param_1);
  return;
}





static void auto_009eee0c(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_34 [8];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  func_0x00eaeba8(auStack_34,iRam009eefac + 0x9eee34,iRam009eefa8 + 0x9eee36,iRam009eefb0 + 0x9eee30
                  ,0x184);
  iVar4 = **(int **)(iRam009eefb4 + 0x9eee3e);
  if ((iVar4 != 0) && (piVar8 = *(int **)(param_1 + 4), piVar8 != (int *)0x0)) {
    iVar6 = *(int *)(iVar4 + 0x28);
    iVar1 = func_0x0188434c(iVar6,0x640);
    iVar7 = *(int *)(iVar4 + 0x2c);
    iVar2 = func_0x0188434c(iVar7,0x640);
    iVar5 = *(int *)(iVar4 + 0x30);
    iVar4 = func_0x0188434c(iVar5,0x640);
    iStack_2c = (iVar1 + (iVar6 + iVar1 * -0x640 >> 0x1f)) * 16000;
    iStack_28 = (iVar2 + (iVar7 + iVar2 * -0x640 >> 0x1f)) * 16000;
    iStack_24 = (iVar4 + (iVar4 * -0x640 + iVar5 >> 0x1f)) * 16000;
    (**(code **)(*piVar8 + 0x58))(piVar8);
    func_0x01885140(param_2,uRam009eefb8);
    uVar3 = func_0x018855c8();
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4),uVar3);
    func_0x00de57a4(*(undefined4 *)(param_1 + 4));
    iVar4 = *(int *)(param_1 + 0xc);
    if (*(int *)(iVar4 + 0x118) - *(int *)(iVar4 + 0x114) >> 4 != 0) {
      *(int *)(iVar4 + 0x118) = *(int *)(iVar4 + 0x114);
    }
    FUN_00eb4ecc(*(undefined4 *)(param_1 + 0x10));
    FUN_00eb5068(*(undefined4 *)(param_1 + 0x14));
    for (iVar4 = *(int *)(param_1 + 0x24); iVar4 != param_1 + 0x1c; iVar4 = func_0x0185ead8(iVar4))
    {
      func_0x00e96ea4(*(undefined4 *)(iVar4 + 0x14));
    }
    for (iVar4 = *(int *)(param_1 + 0x4c); iVar4 != param_1 + 0x44; iVar4 = func_0x0185ead8(iVar4))
    {
      (**(code **)(**(int **)(iVar4 + 0x14) + 0x2c))(*(int **)(iVar4 + 0x14),uVar3);
    }
    piVar8 = *(int **)(param_1 + 0x3c);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x2c))(piVar8,uVar3);
    }
  }
  func_0x00eaeafc(auStack_34);
  return;
}





static void auto_009ef760(int *param_1){
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  puVar11 = (undefined4 *)(iRam009efac8 + 0x9ef77c);
  uVar1 = (**(code **)(*(int *)*param_1 + 0xac))();
  piVar12 = (int *)*puVar11;
  iVar14 = *piVar12;
  if (*(ushort *)(iVar14 + 0x24) != uVar1) {
    return;
  }
  iVar13 = *(int *)(iVar14 + 0x28);
  iVar2 = func_0x0188434c(iVar13,100);
  iVar9 = *(int *)(iVar14 + 0x2c);
  iVar3 = func_0x0188434c(iVar9,100);
  iVar14 = *(int *)(iVar14 + 0x30);
  iStack_38 = func_0x0188434c(iVar14,100);
  iStack_38 = iStack_38 + (iStack_38 * -100 + iVar14 >> 0x1f);
  iStack_40 = iVar2 + (iVar13 + iVar2 * -100 >> 0x1f);
  iStack_3c = iVar3 + (iVar3 * -100 + iVar9 >> 0x1f);
  uVar4 = (**(code **)(*(int *)*param_1 + 0x3c))((int *)*param_1,&iStack_40);
  piVar10 = *(int **)(iRam009efacc + 0x9ef818);
  if (*piVar10 != 0) {
    if (*(char *)(*piVar10 + 0x28) != '\0') {
      uVar4 = 9;
    }
    iVar14 = param_1[3];
    uVar5 = func_0x00d4fd6c();
    func_0x00f02c2c(iVar14,uVar5);
  }
  uVar5 = func_0x009d8274(*(undefined4 *)(*param_1 + 0x10));
  uVar5 = func_0x01884ef8(uVar5,0x3f400000);
  iVar14 = func_0x018854e4(uVar5,0);
  if (iVar14 != 0) {
    uVar5 = func_0x01884efc(uVar5,0x3f800000);
  }
  piVar6 = (int *)param_1[0xc];
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x74))(piVar6,uVar5);
    uVar7 = func_0x0188434c(*(undefined4 *)(*piVar12 + 0x138),uRam009efad0);
    func_0x00dedc14(param_1[0xc],uVar7);
  }
  piVar12 = (int *)param_1[0xf];
  if (piVar12 != (int *)0x0) {
    (**(code **)(*piVar12 + 0x2c))(piVar12,0x32);
  }
  uVar5 = func_0x01885140(uVar5,uRam009efad4);
  uVar5 = func_0x01884efc(uVar5,uRam009efad8);
  iVar14 = func_0x0188550c(uVar5,uRam009efad4);
  if (iVar14 != 0) {
    uVar5 = func_0x01884ef8(uVar5,uRam009efad4);
  }
  func_0x018852d8(uVar5,uRam009efadc);
  uVar5 = func_0x0064267c();
  uVar5 = func_0x01885140(uVar5,uRam009efadc);
  func_0x01885140(uVar5,uRam009efae0);
  uVar16 = func_0x01884718();
  func_0x0064255c();
  iVar14 = func_0x01884e50();
  iStack_6c = iVar14;
  func_0x00642568((intptr_t)uVar16,(intptr_t)((ulonglong)uVar16 >> 0x20));
  iVar2 = func_0x01884e50();
  iStack_68 = iVar2 + -0x80000000;
  uStack_64 = 0;
  iVar3 = func_0x018854e4();
  if (iVar3 != 0) {
    iStack_6c = iVar14 + -0x80000000;
    uStack_64 = 0x80000000;
    iStack_68 = iVar2;
  }
  FUN_00de574c(param_1[1],&iStack_6c);
  iVar14 = param_1[1];
  func_0x009ef020(&iStack_40,param_1);
  func_0x00de5784(iVar14,&iStack_40);
  iVar14 = func_0x009de9d4(*param_1);
  if (iVar14 == 0) {
    iStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    uStack_34 = 0x3f800000;
    func_0x00de573c(param_1[1],&iStack_40);
    iStack_40 = 0x3f000000;
    iStack_3c = iRam009efaf0;
    iStack_38 = iRam009efaf0;
    uStack_34 = 0x3f800000;
    func_0x00de5794(param_1[1],&iStack_40);
    goto code_r0x009efa66;
  }
  func_0x009eefcc(auStack_60,param_1);
  iVar14 = param_1[0xc];
  uStack_50 = *(undefined4 *)(iVar14 + 0x17c);
  uStack_4c = *(undefined4 *)(iVar14 + 0x180);
  uStack_48 = *(undefined4 *)(iVar14 + 0x184);
  uStack_44 = *(undefined4 *)(iVar14 + 0x188);
  uVar5 = func_0x009d8304(*(undefined4 *)(*param_1 + 0x10));
  uVar5 = func_0x01884ef8(uStack_54,uVar5);
  iVar14 = func_0x018854e4(uVar5,0);
  if (iVar14 != 0) {
    uVar5 = 0;
  }
  uStack_54 = uVar5;
  if ((*piVar10 != 0) && (iVar14 = *(int *)(*piVar10 + 0xb0), iVar14 != 0)) {
    iVar2 = func_0x00cc1dc8(iVar14);
    if (iVar2 == 0) {
      iVar14 = func_0x00cc1278(*(undefined4 *)(*piVar10 + 0xb0),0x10,0xffffffff);
      if (iVar14 != 0) {
        uVar5 = func_0x00cc12c0(*(undefined4 *)(*piVar10 + 0xb0),0x10);
        func_0x00cc1f1c(&iStack_40,*(undefined4 *)(*piVar10 + 0xb0),uVar5);
        iVar14 = func_0x00ad9cb8(**(undefined4 **)(iRam009efc38 + 0x9efb2a),iStack_40,iStack_3c);
        if (iVar14 != 0) {
          uVar15 = *(undefined4 *)(iVar14 + 0x2c0);
          uVar5 = func_0x01884efc(uVar15,uStack_54);
          iVar14 = func_0x01885520(uVar5,0x3f800000);
          if (iVar14 != 0) {
            uVar5 = 0x3f800000;
          }
          uStack_54 = uVar5;
          uVar5 = func_0x01884efc(uVar15,uStack_50);
          uVar7 = func_0x01884efc(uVar15,uStack_4c);
          uVar8 = func_0x01884efc(uVar15,uStack_48);
          uVar15 = func_0x01884efc(uVar15,uStack_44);
          iVar14 = func_0x01885520(uVar5,0x3f800000);
          if (iVar14 != 0) {
            uVar5 = 0x3f800000;
          }
          iVar14 = func_0x01885520(uVar7,0x3f800000);
          if (iVar14 != 0) {
            uVar7 = 0x3f800000;
          }
          iVar14 = func_0x01885520(uVar8,0x3f800000);
          if (iVar14 != 0) {
            uVar8 = 0x3f800000;
          }
          iVar14 = func_0x01885520(uVar15,0x3f800000);
          if (iVar14 != 0) goto code_r0x009efa44;
          goto code_r0x009efa48;
        }
      }
    }
    else {
      uVar5 = func_0x00cc444c(iVar14,uRam009efae4,0x3f800000);
      uVar1 = func_0x018852d8(uVar5,uRam009efae8);
      iVar14 = func_0x01885520(uVar1 & 0x7fffffff,uRam009efaec);
      if (iVar14 != 0) {
        uVar5 = func_0x01884efc(uVar1,uStack_54);
        iVar14 = func_0x01885520(uVar5,0x3f800000);
        if (iVar14 == 0) {
          iVar14 = func_0x018854e4(uVar5,0);
          if (iVar14 != 0) {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0x3f800000;
        }
        uStack_54 = uVar5;
        uVar5 = func_0x01884efc(uVar1,uStack_50);
        uVar7 = func_0x01884efc(uVar1,uStack_4c);
        uVar8 = func_0x01884efc(uVar1,uStack_48);
        uVar15 = func_0x01884efc(uVar1,uStack_44);
        iVar14 = func_0x01885520(uVar5,0x3f800000);
        if (iVar14 == 0) {
          iVar14 = func_0x018854e4(uVar5,0);
          if (iVar14 != 0) {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0x3f800000;
        }
        iVar14 = func_0x01885520(uVar7,0x3f800000);
        if (iVar14 == 0) {
          iVar14 = func_0x018854e4(uVar7,0);
          if (iVar14 != 0) {
            uVar7 = 0;
          }
        }
        else {
          uVar7 = 0x3f800000;
        }
        iVar14 = func_0x01885520(uVar8,0x3f800000);
        if (iVar14 == 0) {
          iVar14 = func_0x018854e4(uVar8,0);
          if (iVar14 != 0) {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = 0x3f800000;
        }
        iVar14 = func_0x01885520(uVar15,0x3f800000);
        if (iVar14 == 0) {
          iVar14 = func_0x018854e4(uVar15,0);
          if (iVar14 != 0) {
            uVar15 = 0;
          }
        }
        else {
code_r0x009efa44:
          uVar15 = 0x3f800000;
        }
code_r0x009efa48:
        uStack_50 = uVar5;
        uStack_4c = uVar7;
        uStack_48 = uVar8;
        uStack_44 = uVar15;
      }
    }
  }
  func_0x00de573c(param_1[1],auStack_60);
  func_0x00de5794(param_1[1],&uStack_50);
code_r0x009efa66:
  func_0x009ef208(param_1,uVar4);
  return;
}





static void auto_009ef208(int *param_1, int param_2){
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar8 = iRam009ef590 + 0x9ef21c;
  if (param_1[0xc] != 0) {
    func_0x00dedbf0(param_1[0xc],0);
    iVar2 = func_0x009de9d4(*param_1);
    if (iVar2 != 0) {
      iVar12 = *param_1;
      iVar10 = *(int *)(iVar12 + 0x10);
      iVar2 = func_0x01885520(*(undefined4 *)(iVar10 + 0x5c),0);
      iVar13 = 100;
      if ((iVar2 == 0) && (iVar2 = func_0x01885520(*(undefined4 *)(iVar10 + 100),0), iVar2 == 0)) {
        iVar13 = 1;
      }
      iVar2 = param_1[0xe];
      iVar10 = param_1[0xd];
      if (iVar10 < iVar2) {
        iVar2 = iVar2 - iVar13;
        param_1[0xe] = iVar2;
      }
      else if (iVar2 < iVar10) {
        iVar2 = iVar2 + iVar13;
        param_1[0xe] = iVar2;
      }
      if (iVar10 == iVar2) {
        iVar2 = func_0x00997a6c(0x46,0xb4);
        param_1[0xd] = iVar2;
        if (iVar2 < 100) {
          iVar2 = func_0x00997a6c(0x46,0xb4);
        }
        iVar12 = *param_1;
        param_1[0xd] = iVar2 * 0xb4;
        iVar2 = param_1[0xe];
      }
      if (*(int *)(*(int *)(iVar12 + 0x10) + 0x78) - 1U < 2) {
        param_1[0xd] = iRam009ef74c;
      }
      uVar6 = func_0x0188434c(iVar2,0xb4);
      func_0x00dee680(param_1[0xc],uVar6);
    }
    iVar2 = param_1[0xc];
    uVar1 = func_0x009de9d4(*param_1);
    *(undefined1 *)(iVar2 + 0xc3) = uVar1;
  }
  puVar9 = *(undefined4 **)(iVar8 + iRam009ef594);
  func_0x0066f914(*puVar9,0,0,0,0x3f800000);
  if (((param_2 - 3U < 2) || (param_2 - 0x13aU < 7)) || (param_2 - 0xf5U < 2)) {
    func_0x00de559c(param_1[1],uRam009ef5d0,uRam009ef5d4);
    uVar6 = uRam009ef5d8;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = uRam009ef5d8;
    uStack_24 = 0x3f800000;
    func_0x00de558c(param_1[1]);
    iVar8 = param_1[0xc];
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x18c) = uVar6;
      *(undefined4 *)(iVar8 + 400) = uVar6;
      *(undefined4 *)(iVar8 + 0x194) = uRam009ef5dc;
      *(undefined4 *)(iVar8 + 0x198) = 0x3f800000;
    }
  }
  else if (param_2 - 5U < 2) {
    func_0x00de559c(param_1[1],0,0x41000000);
    uVar7 = uRam009ef754;
    uVar6 = uRam009ef750;
    uStack_24 = 0x3f800000;
    uStack_30 = uRam009ef750;
    uStack_2c = uRam009ef754;
    uStack_28 = 0;
    func_0x00de558c(param_1[1]);
    iVar8 = param_1[0xc];
    if (iVar8 == 0) {
      func_0x0066f914(*puVar9,uVar6,uVar7,0,0x3f800000);
    }
    else {
      *(undefined4 *)(iVar8 + 0x18c) = 0;
      *(undefined4 *)(iVar8 + 400) = uVar7;
      *(undefined4 *)(iVar8 + 0x194) = uVar7;
      *(undefined4 *)(iVar8 + 0x198) = 0x3f800000;
    }
  }
  else if (param_2 == 9) {
    func_0x00de559c(param_1[1],0,0x42000000);
    uVar3 = uRam009ef5e8;
    uVar7 = uRam009ef5e4;
    uVar6 = uRam009ef5e0;
    uStack_30 = uRam009ef5e0;
    uStack_2c = uRam009ef5e4;
    uStack_28 = uRam009ef5e8;
    uStack_24 = 0x3f800000;
    func_0x00de558c(param_1[1]);
    iVar8 = param_1[0xc];
    if (iVar8 == 0) {
      func_0x0066f914(*puVar9,uVar6,uVar7,uVar3,0x3f800000);
    }
    else {
      *(undefined4 *)(iVar8 + 0x18c) = uRam009ef5dc;
      *(undefined4 *)(iVar8 + 400) = uRam009ef5ec;
      *(undefined4 *)(iVar8 + 0x194) = uRam009ef5f0;
      *(undefined4 *)(iVar8 + 0x198) = 0x3f800000;
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)*param_1 + 0xac))();
    if (iVar2 == 2) {
      func_0x00de559c(param_1[1],0x42000000,0x43000000);
      uStack_24 = 0x3f800000;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_30 = 0;
      func_0x00de558c(param_1[1]);
      uVar6 = func_0x009d8304(*(undefined4 *)(*param_1 + 0x10));
      uVar6 = func_0x01885140(uVar6,uRam009ef748);
      uVar6 = func_0x01884ef8(0x3f800000,uVar6);
      uVar7 = func_0x009d8304(*(undefined4 *)(*param_1 + 0x10));
      uVar7 = func_0x01884ef8(0x3f800000,uVar7);
      iVar8 = param_1[0xc];
    }
    else {
      iVar2 = (**(code **)(*(int *)*param_1 + 0xac))();
      if (iVar2 == 1) {
        func_0x00de559c(param_1[1],0x42000000,0x43000000);
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0x3f800000;
        func_0x00de558c(param_1[1]);
        return;
      }
      piVar11 = *(int **)(iVar8 + iRam009ef598);
      func_0x00dee838(&uStack_30,param_1[0xc]);
      func_0x00de558c(param_1[1],&uStack_30);
      if ((*(int *)(*piVar11 + 0x50) == iRam009ef59c) && (*(int *)(*piVar11 + 0x54) == 0)) {
        func_0x00de559c(param_1[1],uRam009ef758,uRam009ef75c);
        return;
      }
      func_0x009de2ac(*param_1);
      uVar6 = func_0x01885094();
      uVar6 = func_0x01885140(uVar6,uRam009ef5a0);
      uVar6 = func_0x018852d8(uVar6,uRam009ef5a4);
      uVar6 = func_0x01884efc(uVar6,uRam009ef5a8);
      iVar2 = func_0x0188550c(uVar6,uRam009ef5a0);
      if (iVar2 != 0) {
        uVar6 = func_0x01884ef8(uVar6,uRam009ef5a0);
      }
      iVar2 = func_0x018854e4(uVar6,uRam009ef5ac);
      if (iVar2 == 0) {
        uVar6 = func_0x01884ef8(uRam009ef740,uVar6);
        uVar6 = func_0x018852d8(uVar6,uRam009ef744);
      }
      else {
        uVar6 = func_0x018852d8(uVar6,uRam009ef5ac);
      }
      iVar10 = **(int **)(iVar8 + iRam009ef5b0) * 0x10;
      iVar2 = **(int **)(iVar8 + iRam009ef5b4) * 4;
      uVar7 = func_0x01885094(*(undefined4 *)(*(int *)(iVar8 + iRam009ef5b8) + iVar2));
      uVar3 = func_0x01885094(*(undefined4 *)(*(int *)(iVar8 + iRam009ef5bc) + iVar2));
      if (0x60 < iVar10) {
        uVar4 = func_0x01885094(iVar10 + -0x60);
        uVar7 = func_0x01884efc(uVar7,uVar4);
        uVar3 = func_0x01884efc(uVar3,uVar4);
      }
      uVar4 = func_0x01885094(*(undefined4 *)(*(int *)(iVar8 + iRam009ef5c0) + iVar2));
      uVar5 = func_0x01885094(*(undefined4 *)(*(int *)(iVar8 + iRam009ef5c4) + iVar2));
      iVar8 = param_1[1];
      uVar7 = func_0x01884ef8(uVar7,uVar4);
      uVar7 = func_0x01885140(uVar7,uVar6);
      uVar7 = func_0x01884efc(uVar4,uVar7);
      uVar3 = func_0x01884ef8(uVar3,uVar5);
      uVar6 = func_0x01885140(uVar3,uVar6);
      uVar6 = func_0x01884efc(uVar5,uVar6);
      func_0x00de559c(iVar8,uVar7,uVar6);
      uVar6 = func_0x009d82c4(*(undefined4 *)(*param_1 + 0x10));
      uVar7 = func_0x009d82e4(*(undefined4 *)(*param_1 + 0x10));
      uVar6 = func_0x01885140(uVar6,uRam009ef5c8);
      uVar6 = func_0x01884ef8(0x3f800000,uVar6);
      uVar7 = func_0x01885140(uVar7,uRam009ef5cc);
      uVar6 = func_0x01884ef8(uVar6,uVar7);
      uVar7 = func_0x009d8750(*(undefined4 *)(*param_1 + 0x10));
      uVar14 = func_0x01884718(uVar6);
      uVar15 = func_0x01884718(uVar7);
      uVar15 = func_0x018847cc((intptr_t)uVar15,(intptr_t)((ulonglong)uVar15 >> 0x20),uRam009ef588,
                               uRam009ef58c);
      func_0x01884420((intptr_t)uVar14,(intptr_t)((ulonglong)uVar14 >> 0x20),(intptr_t)uVar15,
                      (intptr_t)((ulonglong)uVar15 >> 0x20));
      uVar6 = func_0x01884e50();
      uVar7 = func_0x009d82c4(*(undefined4 *)(*param_1 + 0x10));
      uVar3 = func_0x009d82e4(*(undefined4 *)(*param_1 + 0x10));
      uVar7 = func_0x01884ef8(0x3f800000,uVar7);
      uVar7 = func_0x01884ef8(uVar7,uVar3);
      iVar8 = param_1[0xc];
    }
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x18c) = uVar6;
      *(undefined4 *)(iVar8 + 400) = uVar6;
      *(undefined4 *)(iVar8 + 0x194) = uVar6;
      *(undefined4 *)(iVar8 + 0x198) = uVar7;
    }
  }
  return;
}



