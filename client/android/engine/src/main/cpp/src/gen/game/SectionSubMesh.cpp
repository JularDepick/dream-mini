/* class: SectionSubMesh */
#include "gen/game/SectionSubMesh.h"
#include "gen/game/_rebuild32.h"
#include "gen/fs/MemStat.h"
#include "gen/render/Ogre_VertexData.h"
#include "gen/render/Ogre_IndexData.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a9424(int param_1 = 0, undefined4 param_2 = 0, uint param_3 = 0, short *param_4 = 0, int param_5 = 0, int *param_6 = 0, short param_7 = 0);
static uintptr_t uRam009a9640 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a78b4(int param_1 = 0);
extern "C" int func_0x00e829d8(...);
extern "C" int func_0x00e82ba0(...);
extern "C" int func_0x00e82c28(...);
extern "C" int func_0x00e82c38(...);
extern "C" int func_0x00e82c84(...);
extern "C" int func_0x00e82f20(...);
extern "C" int func_0x00e82f24(...);
extern "C" int func_0x00ea71e4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
static uintptr_t iRam009a79c4 = 0;
static uintptr_t iRam009a79c8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a91d4(int param_1 = 0, undefined4 param_2 = 0, uint param_3 = 0, short *param_4 = 0, int param_5 = 0, undefined4 *param_6 = 0);
extern "C" int func_0x0077c818(...);
extern "C" int func_0x0077cb1c(...);
extern "C" int func_0x009a9084(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01847f08(...);
static uintptr_t uRam009a9420 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a9644(int param_1 = 0, uint *param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined4 *param_5 = 0, uint param_6 = 0, undefined4 param_7 = 0);
static uintptr_t iRam009a97f8 = 0;
static uintptr_t iRam009a97fc = 0;
static uintptr_t uRam009a97f4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a9f5c(int param_1 = 0, uint *param_2 = 0, uint *param_3 = 0, int param_4 = 0, uint *param_5 = 0, uint param_6 = 0);
static uintptr_t iRam009aa2b8 = 0;
static uintptr_t iRam009aa2bc = 0;
static uintptr_t iRam009aa2c4 = 0;
static uintptr_t iRam009aa2c8 = 0;
static uintptr_t uRam009aa2c0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a9800(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 *param_4 = 0, undefined4 *param_5 = 0, uint param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x009a9424(...);
static uintptr_t iRam009a99a8 = 0;
static uintptr_t iRam009a99ac = 0;
static uintptr_t iRam009a99b0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009aa2cc(int param_1 = 0, int *param_2 = 0, int *param_3 = 0, undefined4 *param_4 = 0, int *param_5 = 0, uint param_6 = 0);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x009a9d44(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x0188556c(...);
extern "C" int func_0x01885cb0(...);
extern "C" int FUN_009a91d4(...);
static uintptr_t iRam009aa608 = 0;
static uintptr_t iRam009aa60c = 0;
static uintptr_t iRam009aa610 = 0;
static uintptr_t iRam009aa614 = 0;
static uintptr_t iRam009aa618 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009a9bc8(int param_1 = 0);
extern "C" int func_0x009a99b4(...);

SectionSubMesh::SectionSubMesh()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint8_t *)((char *)this + 0x39) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint8_t *)((char *)this + 0x48) = 0;
  *(uint8_t *)((char *)this + 0x49) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
}

SectionSubMesh::~SectionSubMesh()
{
}

// ---- getMemStat @ 0x009a7518
void SectionSubMesh::getMemStat(MemStat& a1)
{
  ((MemStat *)(uintptr_t)&a1)->begin();
  ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)(0x58));
  ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)((*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x14) - *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0xC))));
  ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)((*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x20) - *(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x18))));
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24)) {
    uintptr_t _t4 = ((Ogre::VertexData *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x24)))->getMemSize();
    ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)(_t4));
  }
  if (*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x28)) {
    uintptr_t _t6 = ((Ogre::IndexData *)(uintptr_t)(*(uint32_t *)((uintptr_t)((uintptr_t)this) + 0x28)))->getMemSize();
    ((MemStat *)(uintptr_t)&a1)->addSize((unsigned int)(_t6));
  }
  uintptr_t _t8 = ((MemStat *)(uintptr_t)&a1)->end();
  return;
}

void SectionSubMesh::addGeomBlockLight(BlockGeomMeshInfo& arg0, WCoord const* arg1, float* arg2, BlockVector const* arg3, float const* arg4)
{
  auto_009aa2cc((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (int *)((uintptr_t)arg1), (undefined4 *)((uintptr_t)arg2), (int *)((uintptr_t)arg3), (uint)((uintptr_t)arg4));
}

void SectionSubMesh::addGeomBlockLightThread(BlockGeomMeshInfo& arg0, WCoord const* arg1, float* arg2, BlockVector const* arg3, float const* arg4, int arg5)
{
  auto_009a9800((int)((uintptr_t)this), (int *)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (undefined4 *)((uintptr_t)arg2), (undefined4 *)((uintptr_t)arg3), (uint)((uintptr_t)arg4), (undefined4)((uintptr_t)(arg5)));
}

void SectionSubMesh::addGeomFaceLight(BlockGeomMeshInfo& arg0, WCoord const* arg1, float* arg2, BlockVector const* arg3, float const* arg4)
{
  auto_009a9f5c((int)((uintptr_t)this), (uint *)((uintptr_t)&arg0), (uint *)((uintptr_t)arg1), (int)((uintptr_t)arg2), (uint *)((uintptr_t)arg3), (uint)((uintptr_t)arg4));
}

void SectionSubMesh::addGeomFaceLightThread(BlockGeomMeshInfo& arg0, WCoord const* arg1, float* arg2, BlockVector const* arg3, float const* arg4, int arg5)
{
  auto_009a9644((int)((uintptr_t)this), (uint *)((uintptr_t)&arg0), (undefined4)((uintptr_t)arg1), (int)((uintptr_t)arg2), (undefined4 *)((uintptr_t)arg3), (uint)((uintptr_t)arg4), (undefined4)((uintptr_t)(arg5)));
}

void SectionSubMesh::addTriangleList(BlockGeomVert const* arg0, unsigned int arg1, unsigned short const* arg2, unsigned int arg3, WCoord const* arg4)
{
  auto_009a91d4((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (uint)((uintptr_t)(arg1)), (short *)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (undefined4 *)((uintptr_t)arg4));
}

void SectionSubMesh::addTriangleListThread(BlockGeomVert const* arg0, unsigned int arg1, unsigned short const* arg2, unsigned int arg3, WCoord const* arg4, int arg5)
{
  auto_009a9424((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (uint)((uintptr_t)(arg1)), (short *)((uintptr_t)arg2), (int)((uintptr_t)(arg3)), (int *)((uintptr_t)arg4), (short)((uintptr_t)(arg5)));
}

// ---- gcMeshList @ 009a7cb0
void SectionSubMesh::gcMeshList()
{
  return;
  return;
}

void SectionSubMesh::genMesh()
{
  auto_009a9bc8((int)((uintptr_t)this));
}

float SectionSubMesh::intersectRay(Ogre::IntersectType, Ogre::Ray const&, float*)
{
  return 0.0f;
}

void SectionSubMesh::onCreate()
{
  auto_009a78b4((int)((uintptr_t)this));
}

/* 0x009a7820: 先把 +0xc(20 字节元素)与 +0x18(2 字节元素)两段向量的尾指针压回首指针,
   再逐个释放 +0x30 起自环链表的节点 (+0x14 与 +0x8 两块各自 operator delete, 最后删节点),
   链表首尾指针写回哨兵自身; flag 为假时再 delete +0x24 的顶点数据与 +0x28 的索引数据. */
void SectionSubMesh::reset(bool flag)
{
  if (rbGetPtrSlot(*thAt<0x10, uint32_t>(this)) != rbGetPtrSlot(*thAt<0xc, uint32_t>(this))) {
    *thAt<0x10, uint32_t>(this) = *thAt<0xc, uint32_t>(this);
  }
  if (rbGetPtrSlot(*thAt<0x1c, uint32_t>(this)) != rbGetPtrSlot(*thAt<0x18, uint32_t>(this))) {
    *thAt<0x1c, uint32_t>(this) = *thAt<0x18, uint32_t>(this);
  }
  uintptr_t const head = reinterpret_cast<uintptr_t>(thAt<0x30>(this));
  uintptr_t node = rbGetPtrSlot(*thAt<0x30, uint32_t>(this));
  while (node != head) {
    uint32_t *const n = reinterpret_cast<uint32_t *>(node);
    uintptr_t const next = rbGetPtrSlot(n[0]);
    uintptr_t const at14 = rbGetPtrSlot(n[5]);
    if (at14 != 0) {
      ::operator delete(reinterpret_cast<void *>(at14));
    }
    uintptr_t const at8 = rbGetPtrSlot(n[2]);
    if (at8 != 0) {
      ::operator delete(reinterpret_cast<void *>(at8));
    }
    ::operator delete(reinterpret_cast<void *>(node));
    node = next;
  }
  rbSetPtrSlot(*thAt<0x30, uint32_t>(this), head);
  rbSetPtrSlot(*thAt<0x34, uint32_t>(this), head);
  if (flag) {
    return;
  }
  uintptr_t const vertexData = rbGetPtrSlot(*thAt<0x24, uint32_t>(this));
  if (vertexData != 0) {
    delete reinterpret_cast<Ogre::VertexData *>(vertexData);
    *thAt<0x24, uint32_t>(this) = 0;
  }
  uintptr_t const indexData = rbGetPtrSlot(*thAt<0x28, uint32_t>(this));
  if (indexData != 0) {
    delete reinterpret_cast<Ogre::IndexData *>(indexData);
    *thAt<0x28, uint32_t>(this) = 0;
  }
  return;
}

static_assert(sizeof(SectionSubMesh_layout32) == 88, "sizeof mismatch for SectionSubMesh");
static_assert(offsetof(SectionSubMesh_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0039_u8) == 57, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0048_u8) == 72, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0049_u8) == 73, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(SectionSubMesh_layout32, f0054_u32) == 84, "offset mismatch");


static void auto_009a9bc8(int param_1){
  if (*(char *)(param_1 + 0x48) != '\0') {
    func_0x009a99b4();
  }
  return;
}





static void auto_009aa2cc(int param_1, int *param_2, int *param_3, undefined4 *param_4, int *param_5, uint param_6){
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined2 *puStack_50;
  undefined2 *puStack_4c;
  int iStack_48;
  int iStack_3c;
  
  if ((**(char **)(iRam009aa608 + 0x9aa2f0) == '\0') ||
     (piVar12 = (int *)param_2[2], piVar12 == (int *)0x0)) {
    iVar8 = *param_2;
    iStack_3c = iVar8;
    if (iRam009aa610 < iVar8) {
      iStack_3c = iRam009aa610;
    }
    puVar7 = (undefined4 *)(param_6 & -(uintptr_t)(*(char *)(param_1 + 0x39) == '\0'));
    if (iStack_3c != 0) {
      iVar8 = iRam009aa614 + 0x9aa49c;
      puStack_4c = (undefined2 *)(iRam009aa614 + 0x9aa4ac);
      puStack_50 = (undefined2 *)(iRam009aa614 + 0x9aa4ae);
      iStack_48 = 0;
      piVar12 = (int *)(iRam009aa614 + 0x9aa4a8);
      do {
        uVar11 = *param_4;
        uVar9 = param_4[1];
        iVar10 = (intptr_t)piVar12 + param_2[0x26] + (-0xc - iVar8);
        func_0x0064237c(piVar12 + -3,iVar10,8);
        piVar12[-1] = *(int *)(iVar10 + 8);
        if (puVar7 == (undefined4 *)0x0) {
          *puStack_4c = *(undefined2 *)(iVar10 + 0x10);
          *puStack_50 = *(undefined2 *)(iVar10 + 0x12);
        }
        else {
          uVar3 = func_0x01885094((intptr_t)*(short *)(iVar10 + 0x10));
          uVar3 = func_0x01885140(uVar3,puVar7[2]);
          uVar4 = func_0x01885140(*puVar7,0x45800000);
          func_0x01884efc(uVar3,uVar4);
          uVar2 = func_0x0188556c();
          *puStack_4c = uVar2;
          uVar3 = func_0x01885094((intptr_t)*(short *)(iVar10 + 0x12));
          uVar3 = func_0x01885140(uVar3,puVar7[3]);
          uVar4 = func_0x01885140(puVar7[1],0x45800000);
          func_0x01884efc(uVar3,uVar4);
          uVar2 = func_0x0188556c();
          *puStack_50 = uVar2;
        }
        uVar1 = *(undefined1 *)(iVar10 + 0xf);
        uVar3 = func_0x01885094(uVar1);
        func_0x01885140(uVar11,uVar3);
        iVar5 = func_0x0188556c();
        func_0x01885140(uVar9,uVar3);
        iVar6 = func_0x0188556c();
        *(ushort *)((intptr_t)piVar12 + -6) = (ushort)(iVar5 / 2 << 8) | (ushort)(iVar6 / 2);
        if (param_5 == (int *)0x0) {
          *piVar12 = *(int *)(iVar10 + 0xc);
        }
        else {
          *piVar12 = *param_5;
          *(undefined1 *)((intptr_t)piVar12 + 3) = uVar1;
        }
        piVar12 = piVar12 + 5;
        puStack_4c = puStack_4c + 10;
        iStack_48 = iStack_48 + 1;
        puStack_50 = puStack_50 + 10;
      } while (iStack_48 != iStack_3c);
      iVar8 = *param_2;
    }
    FUN_009a91d4(param_1,iRam009aa618 + 0x9aa5de,iVar8,param_2[0x27],param_2[1],param_3);
  }
  else {
    param_2[0x1c] = *param_3;
    param_2[0x1d] = param_3[1];
    param_2[0x1e] = param_3[2];
    func_0x0064237c(param_2 + 0x14,param_4,8);
    if (param_5 != (int *)0x0) {
      param_2[0x1f] = *param_5;
      param_2[0x25] = param_2[0x25] | 8;
    }
    if (param_6 != 0) {
      param_2[0x25] = param_2[0x25] | 4;
      func_0x0064237c(param_2 + 0x20,param_6,0x10);
    }
    param_2[0x24] = *(int *)(*(int *)(param_1 + 8) + 0x130);
    if (*(code **)(*piVar12 + 8) == *(code **)(iRam009aa60c + 0x9aa382)) {
      func_0x01885cb0(piVar12 + 1,1);
    }
    else {
      (**(code **)(*piVar12 + 8))(piVar12);
    }
    piVar12 = *(int **)(param_1 + 0x40);
    if (piVar12 == *(int **)(param_1 + 0x44)) {
      func_0x009a9d44(param_1 + 0x3c,param_2 + 2);
    }
    else {
      iVar8 = 0;
      if (piVar12 != (int *)0x0) {
        *piVar12 = param_2[2];
        piVar12[1] = param_2[3];
        piVar12[2] = param_2[4];
        piVar12[3] = param_2[5];
        piVar12[4] = param_2[6];
        *(char *)(piVar12 + 5) = (char)param_2[7];
        *(undefined1 *)((intptr_t)piVar12 + 0x15) = *(undefined1 *)((intptr_t)param_2 + 0x1d);
        *(undefined1 *)((intptr_t)piVar12 + 0x16) = *(undefined1 *)((intptr_t)param_2 + 0x1e);
        piVar12[6] = param_2[8];
        piVar12[7] = param_2[9];
        piVar12[8] = param_2[10];
        iVar8 = param_2[0xc];
        iVar10 = param_2[0xd];
        piVar12[9] = param_2[0xb];
        piVar12[10] = iVar8;
        piVar12[0xb] = iVar10;
        piVar12[0xc] = param_2[0xe];
        piVar12[0xd] = param_2[0xf];
        piVar12[0xe] = param_2[0x10];
        piVar12[0xf] = param_2[0x11];
        piVar12[0x10] = param_2[0x12];
        piVar12[0x11] = param_2[0x13];
        iVar8 = param_2[0x15];
        iVar10 = param_2[0x16];
        piVar12[0x12] = param_2[0x14];
        piVar12[0x13] = iVar8;
        piVar12[0x14] = iVar10;
        iVar8 = param_2[0x18];
        iVar10 = param_2[0x19];
        piVar12[0x15] = param_2[0x17];
        piVar12[0x16] = iVar8;
        piVar12[0x17] = iVar10;
        iVar8 = param_2[0x1b];
        piVar12[0x18] = param_2[0x1a];
        piVar12[0x19] = iVar8;
        piVar12[0x1a] = param_2[0x1c];
        piVar12[0x1b] = param_2[0x1d];
        piVar12[0x1c] = param_2[0x1e];
        piVar12[0x1d] = param_2[0x1f];
        iVar8 = param_2[0x21];
        iVar10 = param_2[0x22];
        piVar12[0x1e] = param_2[0x20];
        piVar12[0x1f] = iVar8;
        piVar12[0x20] = iVar10;
        piVar12[0x21] = param_2[0x23];
        piVar12[0x22] = param_2[0x24];
        piVar12[0x23] = param_2[0x25];
        iVar8 = *(int *)(param_1 + 0x40);
      }
      *(int *)(param_1 + 0x40) = iVar8 + 0x90;
    }
  }
  return;
}





static void auto_009a9800(int param_1, int *param_2, undefined4 param_3, undefined4 *param_4, undefined4 *param_5, uint param_6, undefined4 param_7){
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined2 *puStack_50;
  undefined2 *puStack_4c;
  int iStack_48;
  int iStack_3c;
  
  iVar8 = *param_2;
  iStack_3c = iVar8;
  if (iRam009a99a8 < iVar8) {
    iStack_3c = iRam009a99a8;
  }
  puVar7 = (undefined4 *)(param_6 & -(uintptr_t)(*(char *)(param_1 + 0x39) == '\0'));
  if (iStack_3c != 0) {
    iVar8 = iRam009a99ac + 0x9a984e;
    puStack_4c = (undefined2 *)(iRam009a99ac + 0x9a985e);
    puStack_50 = (undefined2 *)(iRam009a99ac + 0x9a9860);
    iStack_48 = 0;
    puVar12 = (undefined4 *)(iRam009a99ac + 0x9a985a);
    do {
      uVar11 = *param_4;
      uVar9 = param_4[1];
      iVar10 = (intptr_t)puVar12 + param_2[0x26] + (-0xc - iVar8);
      func_0x0064237c(puVar12 + -3,iVar10,8);
      puVar12[-1] = *(undefined4 *)(iVar10 + 8);
      if (puVar7 == (undefined4 *)0x0) {
        *puStack_4c = *(undefined2 *)(iVar10 + 0x10);
        *puStack_50 = *(undefined2 *)(iVar10 + 0x12);
      }
      else {
        uVar3 = func_0x01885094((intptr_t)*(short *)(iVar10 + 0x10));
        uVar3 = func_0x01885140(uVar3,puVar7[2]);
        uVar4 = func_0x01885140(*puVar7,0x45800000);
        func_0x01884efc(uVar3,uVar4);
        uVar2 = func_0x0188556c();
        *puStack_4c = uVar2;
        uVar3 = func_0x01885094((intptr_t)*(short *)(iVar10 + 0x12));
        uVar3 = func_0x01885140(uVar3,puVar7[3]);
        uVar4 = func_0x01885140(puVar7[1],0x45800000);
        func_0x01884efc(uVar3,uVar4);
        uVar2 = func_0x0188556c();
        *puStack_50 = uVar2;
      }
      uVar1 = *(undefined1 *)(iVar10 + 0xf);
      uVar3 = func_0x01885094(uVar1);
      func_0x01885140(uVar11,uVar3);
      iVar5 = func_0x0188556c();
      func_0x01885140(uVar9,uVar3);
      iVar6 = func_0x0188556c();
      *(ushort *)((intptr_t)puVar12 + -6) = (ushort)(iVar5 / 2 << 8) | (ushort)(iVar6 / 2);
      if (param_5 == (undefined4 *)0x0) {
        *puVar12 = *(undefined4 *)(iVar10 + 0xc);
      }
      else {
        *puVar12 = *param_5;
        *(undefined1 *)((intptr_t)puVar12 + 3) = uVar1;
      }
      puVar12 = puVar12 + 5;
      puStack_4c = puStack_4c + 10;
      iStack_48 = iStack_48 + 1;
      puStack_50 = puStack_50 + 10;
    } while (iStack_48 != iStack_3c);
    iVar8 = *param_2;
  }
  func_0x009a9424(param_1,iRam009a99b0 + 0x9a9998,iVar8,param_2[0x27],param_2[1],param_3,param_7);
  return;
}





static void auto_009a9f5c(int param_1, uint *param_2, uint *param_3, int param_4, uint *param_5, uint param_6){
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  undefined2 *puStack_50;
  undefined2 *puStack_4c;
  uint uStack_40;
  
  if ((**(char **)(iRam009aa2b8 + 0x9a9f80) == '\0') ||
     (piVar12 = (int *)param_2[2], piVar12 == (int *)0x0)) {
    uVar8 = *param_2;
    uStack_40 = uVar8;
    if ((intptr_t)uRam009aa2c0 < (intptr_t)uVar8) {
      uStack_40 = uRam009aa2c0;
    }
    puVar6 = (undefined4 *)(param_6 & -(uintptr_t)(*(char *)(param_1 + 0x39) == '\0'));
    if (uStack_40 != 0) {
      iVar9 = iRam009aa2c4 + 0x9aa12c;
      puStack_4c = (undefined2 *)(iRam009aa2c4 + 0x9aa13c);
      puStack_50 = (undefined2 *)(iRam009aa2c4 + 0x9aa13e);
      puVar14 = (uint *)(iRam009aa2c4 + 0x9aa138);
      uVar8 = 0;
      do {
        iVar11 = (intptr_t)puVar14 + param_2[0x26] + (-0xc - iVar9);
        iVar10 = (uVar8 & 3) * 8;
        uVar7 = *(undefined4 *)(param_4 + iVar10);
        uVar13 = *(undefined4 *)(iVar10 + param_4 + 4);
        func_0x0064237c(puVar14 + -3,iVar11,8);
        puVar14[-1] = *(uint *)(iVar11 + 8);
        if (puVar6 == (undefined4 *)0x0) {
          *puStack_4c = *(undefined2 *)(iVar11 + 0x10);
          *puStack_50 = *(undefined2 *)(iVar11 + 0x12);
        }
        else {
          uVar3 = func_0x01885094((intptr_t)*(short *)(iVar11 + 0x10));
          uVar3 = func_0x01885140(uVar3,puVar6[2]);
          uVar4 = func_0x01885140(*puVar6,0x45800000);
          func_0x01884efc(uVar3,uVar4);
          uVar2 = func_0x0188556c();
          *puStack_4c = uVar2;
          uVar3 = func_0x01885094((intptr_t)*(short *)(iVar11 + 0x12));
          uVar3 = func_0x01885140(uVar3,puVar6[3]);
          uVar4 = func_0x01885140(puVar6[1],0x45800000);
          func_0x01884efc(uVar3,uVar4);
          uVar2 = func_0x0188556c();
          *puStack_50 = uVar2;
        }
        uVar1 = *(undefined1 *)(iVar11 + 0xf);
        uVar3 = func_0x01885094(uVar1);
        func_0x01885140(uVar13,uVar3);
        iVar10 = func_0x0188556c();
        func_0x01885140(uVar7,uVar3);
        iVar5 = func_0x0188556c();
        *(ushort *)((intptr_t)puVar14 + -6) = (ushort)(iVar10 / 2) | (ushort)(iVar5 / 2 << 8);
        if (param_5 == (uint *)0x0) {
          *puVar14 = *(uint *)(iVar11 + 0xc);
        }
        else {
          *puVar14 = *param_5;
          *(undefined1 *)((intptr_t)puVar14 + 3) = uVar1;
        }
        uVar8 = uVar8 + 1;
        puVar14 = puVar14 + 5;
        puStack_4c = puStack_4c + 10;
        puStack_50 = puStack_50 + 10;
      } while (uVar8 != uStack_40);
      uVar8 = *param_2;
    }
    FUN_009a91d4(param_1,iRam009aa2c8 + 0x9aa27a,uVar8,param_2[0x27],param_2[1],param_3);
  }
  else {
    param_2[0x1c] = *param_3;
    param_2[0x1d] = param_3[1];
    param_2[0x1e] = param_3[2];
    func_0x0064237c(param_2 + 0x14,param_4,0x20);
    if (param_5 == (uint *)0x0) {
      uVar8 = param_2[0x25];
    }
    else {
      param_2[0x1f] = *param_5;
      uVar8 = param_2[0x25] | 8;
      param_2[0x25] = uVar8;
    }
    if (param_6 == 0) {
      param_2[0x25] = uVar8 | 1;
    }
    else {
      param_2[0x25] = uVar8 | 5;
      func_0x0064237c(param_2 + 0x20,param_6,0x10);
    }
    param_2[0x24] = *(uint *)(*(int *)(param_1 + 8) + 0x130);
    if (*(code **)(*piVar12 + 8) == *(code **)(iRam009aa2bc + 0x9aa012)) {
      func_0x01885cb0(piVar12 + 1,1);
    }
    else {
      (**(code **)(*piVar12 + 8))(piVar12);
    }
    puVar14 = *(uint **)(param_1 + 0x40);
    if (puVar14 == *(uint **)(param_1 + 0x44)) {
      func_0x009a9d44(param_1 + 0x3c,param_2 + 2);
    }
    else {
      iVar9 = 0;
      if (puVar14 != (uint *)0x0) {
        *puVar14 = param_2[2];
        puVar14[1] = param_2[3];
        puVar14[2] = param_2[4];
        puVar14[3] = param_2[5];
        puVar14[4] = param_2[6];
        *(char *)(puVar14 + 5) = (char)param_2[7];
        *(undefined1 *)((intptr_t)puVar14 + 0x15) = *(undefined1 *)((intptr_t)param_2 + 0x1d);
        *(undefined1 *)((intptr_t)puVar14 + 0x16) = *(undefined1 *)((intptr_t)param_2 + 0x1e);
        puVar14[6] = param_2[8];
        puVar14[7] = param_2[9];
        puVar14[8] = param_2[10];
        uVar8 = param_2[0xc];
        uVar15 = param_2[0xd];
        puVar14[9] = param_2[0xb];
        puVar14[10] = uVar8;
        puVar14[0xb] = uVar15;
        puVar14[0xc] = param_2[0xe];
        puVar14[0xd] = param_2[0xf];
        puVar14[0xe] = param_2[0x10];
        puVar14[0xf] = param_2[0x11];
        puVar14[0x10] = param_2[0x12];
        puVar14[0x11] = param_2[0x13];
        uVar8 = param_2[0x15];
        uVar15 = param_2[0x16];
        puVar14[0x12] = param_2[0x14];
        puVar14[0x13] = uVar8;
        puVar14[0x14] = uVar15;
        uVar8 = param_2[0x18];
        uVar15 = param_2[0x19];
        puVar14[0x15] = param_2[0x17];
        puVar14[0x16] = uVar8;
        puVar14[0x17] = uVar15;
        uVar8 = param_2[0x1b];
        puVar14[0x18] = param_2[0x1a];
        puVar14[0x19] = uVar8;
        puVar14[0x1a] = param_2[0x1c];
        puVar14[0x1b] = param_2[0x1d];
        puVar14[0x1c] = param_2[0x1e];
        puVar14[0x1d] = param_2[0x1f];
        uVar8 = param_2[0x21];
        uVar15 = param_2[0x22];
        puVar14[0x1e] = param_2[0x20];
        puVar14[0x1f] = uVar8;
        puVar14[0x20] = uVar15;
        puVar14[0x21] = param_2[0x23];
        puVar14[0x22] = param_2[0x24];
        puVar14[0x23] = param_2[0x25];
        iVar9 = *(int *)(param_1 + 0x40);
      }
      *(int *)(param_1 + 0x40) = iVar9 + 0x90;
    }
  }
  return;
}





static void auto_009a9644(int param_1, uint *param_2, undefined4 param_3, int param_4, undefined4 *param_5, uint param_6, undefined4 param_7){
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined2 *puStack_50;
  undefined2 *puStack_4c;
  uint uStack_40;
  
  uVar8 = *param_2;
  uStack_40 = uVar8;
  if ((intptr_t)uRam009a97f4 < (intptr_t)uVar8) {
    uStack_40 = uRam009a97f4;
  }
  puVar6 = (undefined4 *)(param_6 & -(uintptr_t)(*(char *)(param_1 + 0x39) == '\0'));
  if (uStack_40 != 0) {
    iVar9 = iRam009a97f8 + 0x9a9692;
    puStack_4c = (undefined2 *)(iRam009a97f8 + 0x9a96a2);
    puStack_50 = (undefined2 *)(iRam009a97f8 + 0x9a96a4);
    puVar13 = (undefined4 *)(iRam009a97f8 + 0x9a969e);
    uVar8 = 0;
    do {
      iVar11 = (intptr_t)puVar13 + param_2[0x26] + (-0xc - iVar9);
      iVar10 = (uVar8 & 3) * 8;
      uVar7 = *(undefined4 *)(param_4 + iVar10);
      uVar12 = *(undefined4 *)(iVar10 + param_4 + 4);
      func_0x0064237c(puVar13 + -3,iVar11,8);
      puVar13[-1] = *(undefined4 *)(iVar11 + 8);
      if (puVar6 == (undefined4 *)0x0) {
        *puStack_4c = *(undefined2 *)(iVar11 + 0x10);
        *puStack_50 = *(undefined2 *)(iVar11 + 0x12);
      }
      else {
        uVar3 = func_0x01885094((intptr_t)*(short *)(iVar11 + 0x10));
        uVar3 = func_0x01885140(uVar3,puVar6[2]);
        uVar4 = func_0x01885140(*puVar6,0x45800000);
        func_0x01884efc(uVar3,uVar4);
        uVar2 = func_0x0188556c();
        *puStack_4c = uVar2;
        uVar3 = func_0x01885094((intptr_t)*(short *)(iVar11 + 0x12));
        uVar3 = func_0x01885140(uVar3,puVar6[3]);
        uVar4 = func_0x01885140(puVar6[1],0x45800000);
        func_0x01884efc(uVar3,uVar4);
        uVar2 = func_0x0188556c();
        *puStack_50 = uVar2;
      }
      uVar1 = *(undefined1 *)(iVar11 + 0xf);
      uVar3 = func_0x01885094(uVar1);
      func_0x01885140(uVar12,uVar3);
      iVar10 = func_0x0188556c();
      func_0x01885140(uVar7,uVar3);
      iVar5 = func_0x0188556c();
      *(ushort *)((intptr_t)puVar13 + -6) = (ushort)(iVar10 / 2) | (ushort)(iVar5 / 2 << 8);
      if (param_5 == (undefined4 *)0x0) {
        *puVar13 = *(undefined4 *)(iVar11 + 0xc);
      }
      else {
        *puVar13 = *param_5;
        *(undefined1 *)((intptr_t)puVar13 + 3) = uVar1;
      }
      uVar8 = uVar8 + 1;
      puVar13 = puVar13 + 5;
      puStack_4c = puStack_4c + 10;
      puStack_50 = puStack_50 + 10;
    } while (uVar8 != uStack_40);
    uVar8 = *param_2;
  }
  func_0x009a9424(param_1,iRam009a97fc + 0x9a97e4,uVar8,param_2[0x27],param_2[1],param_3,param_7);
  return;
}





static void auto_009a91d4(int param_1, undefined4 param_2, uint param_3, short *param_4, int param_5, undefined4 *param_6){
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  short *psVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iStack_44;
  int aiStack_40 [7];
  
  if (uRam009a9420 < param_3 - 1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  iStack_44 = *(int *)(param_1 + 0x10) - iVar3;
  uVar4 = (iStack_44 >> 2) * -0x33333333;
  uVar6 = uVar4 + param_3;
  if (uRam009a9420 < uVar6) {
    iVar11 = param_1 + 0x30;
    for (piVar10 = *(int **)(param_1 + 0x30); piVar10 != (int *)iVar11; piVar10 = (int *)*piVar10) {
      iVar3 = piVar10[2];
      iStack_44 = piVar10[3] - iVar3 >> 2;
      uVar4 = iStack_44 * -0x33333333;
      uVar6 = param_3 + uVar4;
      if (uVar6 <= uRam009a9420) {
        iStack_44 = iStack_44 * 4;
        uVar8 = uVar4;
        goto code_r0x009a9368;
      }
    }
    aiStack_40[1] = 0;
    aiStack_40[2] = 0;
    aiStack_40[3] = 0;
    aiStack_40[4] = 0;
    aiStack_40[5] = 0;
    aiStack_40[0] = 0;
    piVar10 = (int *)func_0x009a9084(iVar11,aiStack_40);
    func_0x01847f08(piVar10,iVar11);
    if (aiStack_40[3] != 0) {
      func_0x018414b4();
    }
    if (aiStack_40[0] != 0) {
      func_0x018414b4();
    }
    iVar3 = *(int *)((intptr_t)piVar10 + 8);
    uVar4 = (*(int *)((intptr_t)piVar10 + 0xc) - iVar3 >> 2) * -0x33333333;
    iStack_44 = 0;
    uVar6 = param_3;
    uVar8 = 0;
code_r0x009a9368:
    piVar9 = (int *)((intptr_t)piVar10 + 0x14);
    piVar10 = (int *)((intptr_t)piVar10 + 8);
    if (uVar4 < uVar6) goto code_r0x009a9374;
code_r0x009a9230:
    if (uVar6 < uVar4) {
      piVar10[1] = iVar3 + uVar6 * 0x14;
    }
  }
  else {
    piVar10 = (int *)(param_1 + 0xc);
    piVar9 = (int *)(param_1 + 0x18);
    uVar8 = uVar4;
    if (uVar6 <= uVar4) goto code_r0x009a9230;
code_r0x009a9374:
    func_0x0077cb1c(piVar10,uVar6 - uVar4);
  }
  iVar3 = piVar9[1] - *piVar9;
  uVar4 = iVar3 >> 1;
  uVar6 = uVar4 + param_5;
  if (uVar4 < uVar6) {
    func_0x0077c818(piVar9,param_5);
  }
  else if (uVar6 < uVar4) {
    piVar9[1] = *piVar9 + uVar6 * 2;
  }
  func_0x0064237c(iStack_44 + *piVar10,param_2,param_3 * 0x14);
  if (param_6 == (undefined4 *)0x0) {
    iVar11 = *(int *)(param_1 + 8);
    if (*(char *)(iVar11 + 0x113) != '\0') goto code_r0x009a92f4;
    sVar1 = (short)*(undefined4 *)(iVar11 + 300);
    sVar2 = (short)*(undefined4 *)(iVar11 + 0x130);
    sVar5 = (short)*(undefined4 *)(iVar11 + 0x134);
  }
  else {
    iVar11 = *(int *)(param_1 + 8);
    sVar1 = (short)*param_6 * 100 + (short)*(undefined4 *)(iVar11 + 300);
    sVar2 = (short)param_6[1] * 100 + (short)*(undefined4 *)(iVar11 + 0x130);
    sVar5 = (short)param_6[2] * 100 + (short)*(undefined4 *)(iVar11 + 0x134);
  }
  iVar11 = uVar8 * 0x14;
  do {
    psVar7 = (short *)(*piVar10 + iVar11);
    iVar11 = iVar11 + 0x14;
    *psVar7 = *psVar7 + sVar1;
    psVar7[1] = sVar2 + psVar7[1];
    psVar7[2] = psVar7[2] + sVar5;
  } while (iVar11 != (uVar8 + param_3) * 0x14);
code_r0x009a92f4:
  if (param_5 != 0) {
    psVar7 = param_4 + param_5;
    iVar3 = iVar3 - (intptr_t)param_4;
    do {
      *(short *)(*piVar9 + iVar3 + (intptr_t)param_4) = (short)uVar8 + *param_4;
      param_4 = param_4 + 1;
    } while (param_4 != psVar7);
  }
  return;
}





static void auto_009a78b4(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar2 = func_0x01843798(0x54);
      func_0x00e829d8();
      iVar3 = iRam009a79c4;
      *(int *)(param_1 + 0x24) = iVar2;
      uStack_14 = FUN_00ea7038(iVar3 + 0x9a78fa,0xffffffff);
      func_0x00ea71e4(iVar2 + 8,&uStack_14);
      FUN_00ea7180(uStack_14);
      func_0x00e82ba0(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(iRam009a79c8 + 0x9a792c),
                      (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2) * -0x33333333);
      uVar1 = func_0x00e82c28(*(undefined4 *)(param_1 + 0x24));
      func_0x0064237c(uVar1,*(undefined4 *)(param_1 + 0xc),
                      *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc));
      func_0x00e82c38(*(undefined4 *)(param_1 + 0x24));
      iVar2 = *(int *)(param_1 + 0x1c);
      iVar3 = *(int *)(param_1 + 0x18);
      uVar1 = func_0x01843798(0x28);
      func_0x00e82c84(uVar1,iVar2 - iVar3 >> 1);
      *(undefined4 *)(param_1 + 0x28) = uVar1;
      uVar1 = func_0x00e82f20(uVar1);
      func_0x0064237c(uVar1,*(undefined4 *)(param_1 + 0x18),
                      *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18));
      func_0x00e82f24(*(undefined4 *)(param_1 + 0x28));
      iVar3 = *(int *)(param_1 + 0x28);
      *(int *)(iVar3 + 0x18) =
           (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2) * -0x33333333;
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    else {
      uVar1 = func_0x00e82c28();
      func_0x0064237c(uVar1,*(undefined4 *)(param_1 + 0xc),
                      *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc));
      func_0x00e82c38(*(undefined4 *)(param_1 + 0x24));
    }
  }
  return;
}





static void auto_009a9424(int param_1, undefined4 param_2, uint param_3, short *param_4, int param_5, int *param_6, short param_7){
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  uint uVar10;
  int *piVar11;
  int aiStack_40 [7];
  
  if (param_3 - 1 <= uRam009a9640) {
    iVar2 = *(int *)(param_1 + 0xc);
    iVar5 = *(int *)(param_1 + 0x10) - iVar2;
    uVar4 = (iVar5 >> 2) * -0x33333333;
    uVar6 = uVar4 + param_3;
    if (uRam009a9640 < uVar6) {
      piVar11 = *(int **)(param_1 + 0x30);
      piVar1 = (int *)(param_1 + 0x30);
      if (piVar11 == piVar1) {
code_r0x009a95a6:
        aiStack_40[1] = 0;
        aiStack_40[2] = 0;
        aiStack_40[3] = 0;
        aiStack_40[4] = 0;
        aiStack_40[5] = 0;
        aiStack_40[0] = 0;
        piVar11 = (int *)func_0x009a9084(piVar1,aiStack_40);
        func_0x01847f08(piVar11,piVar1);
        if (aiStack_40[3] != 0) {
          func_0x018414b4();
        }
        if (aiStack_40[0] != 0) {
          func_0x018414b4();
        }
        iVar2 = piVar11[2];
        uVar10 = 0;
        uVar4 = (piVar11[3] - iVar2 >> 2) * -0x33333333;
        iVar5 = 0;
        uVar6 = param_3;
      }
      else {
        iVar2 = piVar11[2];
        iVar5 = piVar11[3] - iVar2;
        while( true ) {
          uVar4 = (iVar5 >> 2) * -0x33333333;
          if (uVar4 + param_3 <= uRam009a9640) break;
          piVar11 = (int *)*piVar11;
          if (piVar11 == piVar1) goto code_r0x009a95a6;
          iVar2 = piVar11[2];
          iVar5 = piVar11[3] - iVar2;
        }
        iVar5 = (iVar5 >> 2) * 4;
        uVar6 = uVar4 + param_3;
        uVar10 = uVar4;
      }
      piVar1 = piVar11 + 5;
      piVar11 = piVar11 + 2;
    }
    else {
      piVar1 = (int *)(param_1 + 0x18);
      piVar11 = (int *)(param_1 + 0xc);
      uVar10 = uVar4;
    }
    if (uVar4 < uVar6) {
      func_0x0077cb1c(piVar11,uVar6 - uVar4);
    }
    else if (uVar6 < uVar4) {
      piVar11[1] = iVar2 + uVar6 * 0x14;
    }
    iVar2 = piVar1[1] - *piVar1;
    uVar4 = iVar2 >> 1;
    uVar6 = uVar4 + param_5;
    if (uVar4 < uVar6) {
      func_0x0077c818(piVar1,param_5);
    }
    else if (uVar6 < uVar4) {
      piVar1[1] = *piVar1 + uVar6 * 2;
    }
    func_0x0064237c(*piVar11 + iVar5,param_2,param_3 * 0x14);
    if (param_6 != (int *)0x0) {
      iVar7 = *param_6;
      iVar8 = param_6[1];
      iVar5 = param_6[2];
      iVar3 = uVar10 * 0x14;
      do {
        psVar9 = (short *)(*piVar11 + iVar3);
        iVar3 = iVar3 + 0x14;
        *psVar9 = *psVar9 + (short)((uintptr_t)(iVar7 * 0x640000) >> 0x10);
        psVar9[1] = (short)iVar8 * 100 + param_7 + psVar9[1];
        psVar9[2] = psVar9[2] + (short)((uintptr_t)(iVar5 * 0x640000) >> 0x10);
      } while (iVar3 != (uVar10 + param_3) * 0x14);
    }
    if (param_5 != 0) {
      psVar9 = param_4 + param_5;
      iVar2 = iVar2 - (intptr_t)param_4;
      do {
        *(short *)(*piVar1 + iVar2 + (intptr_t)param_4) = (short)uVar10 + *param_4;
        param_4 = param_4 + 1;
      } while (param_4 != psVar9);
    }
  }
  return;
}



