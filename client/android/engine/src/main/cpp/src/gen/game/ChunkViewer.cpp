/* class: ChunkViewer */
#include "gen/game/ChunkViewer.h"
#include "game/World.h"
#include "gen/game/WCoord.h"
#include "gen/gnustl_abi.h"
#include "data/RecordPkgManager.h"
#include <algorithm>
#include <cstdint>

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
static void auto_0099fd24(undefined4 *param_1 = 0);
extern "C" int func_0x0099fc4c(...);
extern "C" int func_0x01841314(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x018432a0(...);
extern "C" int func_0x01843530(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_0099fab4(...);
static uintptr_t iRam0099ff24 = 0;
static uintptr_t iRam0099ff28 = 0;
static uintptr_t iRam0099ff2c = 0;
static uintptr_t iRam0099ff30 = 0;
static uintptr_t iRam0099ff38 = 0;
static uintptr_t iRam0099ff3c = 0;
static uintptr_t iRam0099ff40 = 0;
static uintptr_t uRam0099ff34 = 0;
static uintptr_t extraout_r12 = 0;
static uintptr_t extraout_r3 = 0;
static uintptr_t unaff_r10 = 0;
static uintptr_t unaff_r11 = 0;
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
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0099fab4(undefined4 *param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x0099fa00(...);
static uintptr_t iRam0099fc40 = 0;
static uintptr_t iRam0099fc44 = 0;
static uintptr_t iRam0099fc48 = 0;

ChunkViewer::ChunkViewer()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
}

// ---- ~ChunkViewer @ 0099f0a0 ----
ChunkViewer::~ChunkViewer()
{
  /* 原库在 +0xc 的指针槽非空时释放该堆块, 本类无基类析构可串接. */
  if (f000c_ptr != 0) {
    ::operator delete((void *)(uintptr_t)f000c_ptr);
  }
}

void ChunkViewer::enterWorld(World* a1, WCoord const& a2, int a3)
{
  /* 原库经 World 虚表槽 2 调 isRemoteMode, 返回假时重置视锥. */
  if (!a1->isRemoteMode()) {
    onResetViewFrustum(a1, a2, a3);
  }
  return;
}

void ChunkViewer::leaveWorld(World* a1)
{
  /* 原库只在非远程模式下按 ±半径域遍历卸载区块, 末尾把 +0x08 半径置 -1. */
  if (a1->isRemoteMode()) {
    return;
  }
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  int32_t const baseX = *reinterpret_cast<int32_t const *>(self);
  int32_t const baseZ = *reinterpret_cast<int32_t const *>(self + 4);
  int32_t const radius = *reinterpret_cast<int32_t const *>(self + 8);
  if (radius >= 0) {
    for (int32_t dx = -radius; dx <= radius; ++dx) {
      for (int32_t dz = -radius; dz <= radius; ++dz) {
        a1->unloadChunk(static_cast<uintptr_t>(static_cast<uint32_t>(baseX + dx)),
                        static_cast<uintptr_t>(static_cast<uint32_t>(baseZ + dz)),
                        reinterpret_cast<uintptr_t>(this));
      }
    }
  }
  *reinterpret_cast<int32_t *>(self + 8) = -1;
  return;
}

void ChunkViewer::makeViewChunks(_cg_tmpl_std_vector_ChunkIndex_std_allocator_ChunkIndex& arg0, int arg1, int arg2, int arg3)
{
  auto_0099fab4((undefined4 *)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

void ChunkViewer::onMoveViewFrustum(World* a1, WCoord const& a2)
{
  /* 原库在相同半径下比较新旧正方形: 新域独有索引入队加载, 旧域独有索引调用 World::unloadChunk, 最后更新中心并排序. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  int32_t *const fields = reinterpret_cast<int32_t *>(self);
  int32_t cx = a2.x / 0x640;
  if ((a2.x % 0x640) < 0) {
    --cx;
  }
  int32_t cz = a2.z / 0x640;
  if ((a2.z % 0x640) < 0) {
    --cz;
  }
  int32_t const radius = fields[2];
  gnustl_abi::Vec &chunks = *reinterpret_cast<gnustl_abi::Vec *>(self + 0x0c);
  if (radius >= 0) {
    for (int32_t dx = -radius; dx <= radius; ++dx) {
      int32_t const newX = cx + dx;
      int32_t const oldX = fields[0] + dx;
      for (int32_t dz = -radius; dz <= radius; ++dz) {
        int32_t const newZ = cz + dz;
        int32_t const oldZ = fields[1] + dz;
        bool const outsideOld = newX < fields[0] - radius || newX > fields[0] + radius ||
                                newZ < fields[1] - radius || newZ > fields[1] + radius;
        if (outsideOld) {
          uint32_t const at = gnustl_abi::vec_push_slot(chunks, 8);
          *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(at)) = newX;
          *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(at) + 4) = newZ;
        }
        bool const outsideNew = oldX < cx - radius || oldX > cx + radius ||
                                oldZ < cz - radius || oldZ > cz + radius;
        if (outsideNew) {
          a1->unloadChunk(static_cast<uintptr_t>(static_cast<uint32_t>(oldX)),
                          static_cast<uintptr_t>(static_cast<uint32_t>(oldZ)),
                          reinterpret_cast<uintptr_t>(this));
        }
      }
    }
  }
  fields[0] = cx;
  fields[1] = cz;
  sortLoadChunks();
  return;
}

void ChunkViewer::onResetViewFrustum(World* a1, WCoord const& a2, int a3)
{
  /* 原库先按旧半径域卸载区块, 再以地板除定位新中心, 为 ±新半径域生成待加载索引并排序. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  int32_t *const fields = reinterpret_cast<int32_t *>(self);
  int32_t const oldRadius = fields[2];
  if (oldRadius >= 0) {
    for (int32_t dx = -oldRadius; dx <= oldRadius; ++dx) {
      for (int32_t dz = -oldRadius; dz <= oldRadius; ++dz) {
        a1->unloadChunk(static_cast<uintptr_t>(static_cast<uint32_t>(fields[0] + dx)),
                        static_cast<uintptr_t>(static_cast<uint32_t>(fields[1] + dz)),
                        reinterpret_cast<uintptr_t>(this));
      }
    }
  }
  fields[2] = a3;
  int32_t cx = a2.x / 0x640;
  if ((a2.x % 0x640) < 0) {
    --cx;
  }
  int32_t cz = a2.z / 0x640;
  if ((a2.z % 0x640) < 0) {
    --cz;
  }
  fields[0] = cx;
  fields[1] = cz;
  gnustl_abi::Vec &chunks = *reinterpret_cast<gnustl_abi::Vec *>(self + 0x0c);
  if (a3 >= 0) {
    for (int32_t dx = -a3; dx <= a3; ++dx) {
      for (int32_t dz = -a3; dz <= a3; ++dz) {
        uint32_t const at = gnustl_abi::vec_push_slot(chunks, 8);
        *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(at)) = fields[0] + dx;
        *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(at) + 4) = fields[1] + dz;
      }
    }
  }
  sortLoadChunks();
  return;
}

void ChunkViewer::sortLoadChunks()
{
  auto_0099fd24((undefined4 *)((uintptr_t)this));
}

void ChunkViewer::sortLoadChunks2()
{
  /* 原库先把中心 X/Z 写入比较基准全局 0x1c01284/0x1c01294, 再对 +0xc 的
     ChunkIndex 向量(8 字节, x@0 z@4)按到中心的平方距离升序排序; 比较器
     LessThan@0x99f019 的判据为 (x-cx)^2+(z-cz)^2 较小者靠前. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  int32_t const cx = *reinterpret_cast<int32_t *>(self);
  int32_t const cz = *reinterpret_cast<int32_t *>(self + 4);
  *reinterpret_cast<int32_t *>(0x1c01284) = cx;
  *reinterpret_cast<int32_t *>(0x1c01294) = cz;
  gnustl_abi::Vec &chunks = *reinterpret_cast<gnustl_abi::Vec *>(self + 0x0c);
  if ((chunks.end - chunks.begin) / 8 <= 1) {
    return;
  }
  struct Idx { int32_t x; int32_t z; };
  Idx *lo = reinterpret_cast<Idx *>(static_cast<uintptr_t>(chunks.begin));
  Idx *hi = reinterpret_cast<Idx *>(static_cast<uintptr_t>(chunks.end));
  std::sort(lo, hi, [cx, cz](Idx const &a, Idx const &b) {
    int64_t da = (int64_t)(a.x - cx) * (a.x - cx) + (int64_t)(a.z - cz) * (a.z - cz);
    int64_t db = (int64_t)(b.x - cx) * (b.x - cx) + (int64_t)(b.z - cz) * (b.z - cz);
    return da < db;
  });
  return;
}

void ChunkViewer::updateChunkView(World* a1, WCoord const& a2, int a3)
{
  /* 原库仅在本机与未录制时更新视角: 半径相同走移动刷新, 否则重置; 非远程时最多尝试加载队首 4 个待加载区块并前移队列. */
  if (a1 == nullptr || a1->isRemoteMode()) {
    return;
  }
  RecordPkgManager *const rec = RecordPkgManager::getInstance();
  if (rec != nullptr && rec->isRecordPlaying()) {
    return;
  }
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  int32_t *const fields = reinterpret_cast<int32_t *>(self);
  if (fields[2] == a3) {
    onMoveViewFrustum(a1, a2);
  } else {
    onResetViewFrustum(a1, a2, a3);
  }
  gnustl_abi::Vec &chunks = *reinterpret_cast<gnustl_abi::Vec *>(self + 0x0c);
  if (a1->isRemoteMode()) {
    if (chunks.end != chunks.begin) {
      chunks.end = chunks.begin;
    }
    return;
  }
  uint32_t const total = (chunks.end - chunks.begin) >> 3;
  if (total == 0) {
    return;
  }
  uint32_t const loadCount = total < 4 ? total : 4;
  for (uint32_t i = 0; i < loadCount; ++i) {
    uint32_t const at = chunks.begin + i * 8;
    uintptr_t const x = static_cast<uintptr_t>(*reinterpret_cast<uint32_t const *>(static_cast<uintptr_t>(at)));
    uintptr_t const z = static_cast<uintptr_t>(*reinterpret_cast<uint32_t const *>(static_cast<uintptr_t>(at + 4)));
    a1->tryLoadChunk(x, z, reinterpret_cast<uintptr_t>(this));
  }
  uint32_t const remain = total - loadCount;
  if (remain != 0) {
    ::memmove(reinterpret_cast<void *>(static_cast<uintptr_t>(chunks.begin)),
              reinterpret_cast<void const *>(static_cast<uintptr_t>(chunks.begin + loadCount * 8)),
              remain * 8);
  }
  chunks.end = chunks.begin + remain * 8;
  return;
}

static_assert(sizeof(ChunkViewer_layout32) == 28, "sizeof mismatch for ChunkViewer");
static_assert(offsetof(ChunkViewer_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ChunkViewer_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ChunkViewer_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(ChunkViewer_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(ChunkViewer_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ChunkViewer_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ChunkViewer_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(ChunkViewer_layout32, _pad_0003) == 3, "offset mismatch");


static void auto_0099fab4(undefined4 *param_1, int param_2, int param_3, int param_4){
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piStack_40;
  int iStack_30;
  int iStack_2c;
  
  piVar4 = (int *)*param_1;
  piVar5 = (int *)param_1[1];
  if (param_1[1] - (intptr_t)piVar4 >> 3 != 0) {
    param_1[1] = (undefined4)(uintptr_t)(piVar4);
    piVar5 = piVar4;
  }
  if ((int *)param_1[2] == piVar5) {
    iStack_30 = param_2;
    iStack_2c = param_3;
    func_0x0099fa00(param_1,&iStack_30);
  }
  else {
    iVar2 = 0;
    if (piVar5 != (int *)0x0) {
      *piVar5 = param_2;
      piVar5[1] = param_3;
      iVar2 = param_1[1];
    }
    param_1[1] = iVar2 + 8;
  }
  param_4 = param_4 * 2;
  if (0 < param_4) {
    piStack_40 = (int *)param_1[2];
    iVar9 = 0;
    iVar8 = 0;
    iVar11 = 1;
    piVar5 = (int *)param_1[1];
    iVar2 = iRam0099fc40 + 0x99fb24;
    do {
      uVar10 = (iRam0099fc44 + iVar11) * 2;
      uVar3 = uVar10;
      while( true ) {
        uVar1 = uVar3 + 1;
        piVar4 = (int *)(iVar2 + (uVar3 & 3) * 8);
        iVar6 = 0;
        do {
          iVar7 = iVar6;
          iVar8 = iVar8 + *piVar4;
          iVar9 = iVar9 + piVar4[1];
          iStack_30 = param_2 + iVar8;
          iStack_2c = param_3 + iVar9;
          if (piVar5 == piStack_40) {
            func_0x0099fa00(param_1,&iStack_30);
            piVar5 = (int *)param_1[1];
            piStack_40 = (int *)param_1[2];
          }
          else {
            iVar6 = 0;
            if (piVar5 != (int *)0x0) {
              *piVar5 = iStack_30;
              piVar5[1] = iStack_2c;
              iVar6 = param_1[1];
              piStack_40 = (int *)param_1[2];
            }
            piVar5 = (int *)(iVar6 + 8);
            param_1[1] = (undefined4)(uintptr_t)(piVar5);
          }
          iVar6 = iVar7 + 1;
        } while (iVar6 != iVar11);
        if (uVar1 == uVar10 + 2) break;
        uVar3 = uVar1;
      }
      iVar11 = iVar7 + 2;
    } while (iVar11 <= param_4);
    iVar6 = 0;
    iVar11 = (uVar1 & 3) * 8;
    iVar2 = iRam0099fc48 + 0x99fba8;
    while( true ) {
      iVar8 = iVar8 + *(int *)(iVar2 + iVar11);
      iVar9 = iVar9 + *(int *)(iVar11 + iVar2 + 4);
      iStack_30 = param_2 + iVar8;
      iStack_2c = param_3 + iVar9;
      if (piVar5 == piStack_40) {
        func_0x0099fa00(param_1,&iStack_30);
      }
      else {
        iVar7 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = iStack_30;
          piVar5[1] = iStack_2c;
          iVar7 = param_1[1];
        }
        param_1[1] = iVar7 + 8;
      }
      iVar6 = iVar6 + 1;
      if (iVar6 == param_4) break;
      piStack_40 = (int *)param_1[2];
      piVar5 = (int *)param_1[1];
    }
  }
  return;
}





static void auto_0099fd24(undefined4 *param_1){
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *extraout_r3;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 *unaff_r8;
  uint unaff_r10;
  undefined4 *unaff_r11;
  uint extraout_r12;
  undefined8 uVar11;
  undefined4 *puStack_34;
  undefined4 auStack_30 [3];
  
  puVar4 = (undefined4 *)param_1[3];
  puVar9 = (undefined4 *)param_1[4];
  uVar6 = (intptr_t)puVar9 - (intptr_t)puVar4 >> 3;
  if (uVar6 == 0) {
    unaff_r11 = (undefined4 *)0x0;
    unaff_r8 = (undefined4 *)0x0;
    if (puVar4 == puVar9) goto code_r0x0099fd7a;
code_r0x0099fd4a:
    puVar2 = puVar4;
    puVar8 = unaff_r8;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar2;
        puVar8[1] = puVar2[1];
      }
      puVar2 = puVar2 + 2;
      puVar8 = puVar8 + 2;
    } while (puVar2 != puVar9);
    uVar6 = (intptr_t)puVar9 - (intptr_t)(puVar4 + 2);
    puVar9 = (undefined4 *)param_1[4];
    unaff_r11 = unaff_r8 + ((uVar6 >> 3) + 1) * 2;
    puVar4 = (undefined4 *)param_1[3];
  }
  else {
    if (uRam0099ff34 < uVar6) {
      func_0x018700cc();
      if (unaff_r8 != (undefined4 *)0x0) {
        func_0x018414b4();
      }
      uVar11 = func_0x01841a40();
      puVar4 = extraout_r3;
      uVar6 = extraout_r12;
      goto code_r0x0099ff04;
    }
    unaff_r11 = (undefined4 *)func_0x01843798();
    puVar4 = (undefined4 *)param_1[3];
    puVar9 = (undefined4 *)param_1[4];
    unaff_r8 = unaff_r11;
    if (puVar4 != puVar9) goto code_r0x0099fd4a;
    puVar4 = puVar9;
  }
  if ((intptr_t)puVar9 - (intptr_t)puVar4 >> 3 != 0) {
    param_1[4] = (undefined4)(uintptr_t)(puVar4);
  }
code_r0x0099fd7a:
  puVar10 = (uint *)(iRam0099ff24 + 0x99fd82);
  if ((*puVar10 & 1) == 0) {
    iVar3 = func_0x018432a0(puVar10);
    iVar5 = iRam0099ff38;
    if (iVar3 != 0) {
      puVar9 = (undefined4 *)(iRam0099ff38 + 0x99fece);
      *puVar9 = 0;
      *(undefined4 *)(iVar5 + 0x99fed2) = 0;
      *(undefined4 *)(iVar5 + 0x99fed6) = 0;
      func_0x01843530(puVar10);
      func_0x01841314(puVar9,*(undefined4 *)(iRam0099ff3c + 0x99fee2),iRam0099ff40 + 0x99fee6);
    }
  }
  FUN_0099fab4(iRam0099ff28 + 0x99fd92,*param_1,param_1[1],param_1[2]);
  unaff_r10 = 0;
  iVar5 = *(int *)(iRam0099ff2c + 0x99fd9e);
  puVar9 = auStack_30;
  if (*(int *)(iRam0099ff2c + 0x99fda2) - iVar5 >> 3 != 0) {
    do {
      *puVar9 = *(undefined4 *)(unaff_r10 * 8 + iVar5);
      puVar9[1] = *(undefined4 *)(iVar5 + unaff_r10 * 8 + 4);
      puVar4 = (undefined4 *)func_0x0099fc4c(unaff_r8,unaff_r11,puVar9,0);
      if (unaff_r11 != puVar4) {
        puVar4 = (undefined4 *)param_1[4];
        if (puVar4 == (undefined4 *)param_1[5]) {
          puStack_34 = (undefined4 *)param_1[3];
          uVar1 = (intptr_t)puVar4 - (intptr_t)puStack_34 >> 3;
          uVar11 = CONCAT44((intptr_t)puVar4 - (intptr_t)puStack_34,uVar1);
          if (uVar1 == 0) {
            iVar5 = 8;
code_r0x0099fe0c:
            puVar2 = (undefined4 *)func_0x01843798(iVar5);
            puStack_34 = (undefined4 *)param_1[3];
            puVar4 = (undefined4 *)param_1[4];
            iVar3 = (intptr_t)puVar4 - (intptr_t)puStack_34;
            puVar8 = puVar2 + 2;
          }
          else {
            uVar6 = uVar1 * 2;
            if (uVar6 < uVar1) {
code_r0x0099fe06:
              iVar5 = -8;
              goto code_r0x0099fe0c;
            }
code_r0x0099ff04:
            iVar3 = (intptr_t)((ulonglong)uVar11 >> 0x20);
            if (uRam0099ff34 < uVar6) goto code_r0x0099fe06;
            iVar5 = (intptr_t)uVar11 << 4;
            if (uVar6 != 0) goto code_r0x0099fe0c;
            puVar8 = (undefined4 *)&SupervisorCall;
            puVar2 = (undefined4 *)0x0;
          }
          puVar7 = (undefined4 *)(iVar3 + (intptr_t)puVar2);
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = *puVar9;
            puVar7[1] = puVar9[1];
            puStack_34 = (undefined4 *)param_1[3];
            puVar4 = (undefined4 *)param_1[4];
          }
          if (puStack_34 != puVar4) {
            puVar8 = puStack_34;
            puVar7 = puVar2;
            do {
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = *puVar8;
                puVar7[1] = puVar8[1];
              }
              puVar8 = puVar8 + 2;
              puVar7 = puVar7 + 2;
            } while (puVar8 != puVar4);
            puVar8 = (undefined4 *)
                     (((intptr_t)puVar4 - (intptr_t)(puStack_34 + 2) & 0xfffffff8U) + 0x10 + (intptr_t)puVar2);
            puVar4 = (undefined4 *)param_1[3];
          }
          if (puVar4 != (undefined4 *)0x0) {
            func_0x018414b4();
          }
          param_1[3] = (undefined4)(uintptr_t)(puVar2);
          param_1[4] = (undefined4)(uintptr_t)(puVar8);
          param_1[5] = (intptr_t)puVar2 + iVar5;
        }
        else {
          iVar5 = 0;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar9;
            puVar4[1] = puVar9[1];
            iVar5 = param_1[4];
          }
          param_1[4] = iVar5 + 8;
        }
      }
      unaff_r10 = unaff_r10 + 1;
      iVar5 = *(int *)(iRam0099ff30 + 0x99fdc4);
    } while (unaff_r10 < (uintptr_t)(*(int *)(iRam0099ff30 + 0x99fdc8) - iVar5 >> 3));
  }
  if (unaff_r8 != (undefined4 *)0x0) {
    func_0x018414b4(unaff_r8);
  }
  return;
}



