/* class: Chunk */
#include "gen/game/Chunk.h"
#include "gen/game/ChunkRandGen.h"
#include "gen/game/Section.h"
#include "gen/game/Block.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/fs/MemStat.h"
#include "gen/game/_rebuild32.h"
#include "gen/th_abi.h"
#include "game/World.h"
#include "game/ClientActor.h"
#include "game/WCoord.h"
#include "game/gt13_globals.h"
#include "gen/render/Ogre_PhysXScene.h"
#include <new>
#include <vector>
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
static void auto_009cc134();
extern "C" int func_0x009cc0b4(...);
static uintptr_t iRam009cc214 = 0;
static uintptr_t iRam009cc218 = 0;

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
static void auto_009cac44(int param_1 = 0, int *param_2 = 0, int param_3 = 0);
extern "C" int func_0x00b12a78(...);
static uintptr_t iRam009caea4 = 0;
static uintptr_t iRam009caea8 = 0;
static uintptr_t iRam009caeac = 0;
static uintptr_t iRam009caeb0 = 0;
static uintptr_t iRam009caeb4 = 0;
static uintptr_t iRam009caebc = 0;
static uintptr_t uRam009caeb8 = 0;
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

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_009d7efc(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x0073c2ac(...);
extern "C" int func_0x008b2604(...);
extern "C" int func_0x009d7198(...);
static uintptr_t iRam009d800c = 0;
static uintptr_t iRam009d8010 = 0;
static uintptr_t iRam009d8014 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00de8708(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00e8d618(...);
extern "C" int func_0x00eaeeac(...);
extern "C" int func_0x00eaef50(...);
extern "C" int func_0x00eaef5c(...);
static uintptr_t iRam00de87a8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00deae8c(int *param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x009dcba4(...);
extern "C" int func_0x00de8158(...);
extern "C" int func_0x00de8eb4(...);
extern "C" int func_0x00de9450(...);
extern "C" int func_0x00deab44(...);
static uintptr_t iRam00deb0c4 = 0;
static uintptr_t iRam00deb0c8 = 0;
static uintptr_t uRam00deb0cc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009cbeb0(int param_1 = 0);
extern "C" int func_0x009e5bf4(...);
extern "C" int func_0x00abd76c(...);
static uintptr_t iRam009cc034 = 0;
static uintptr_t iRam009cc038 = 0;
static uintptr_t iRam009cc03c = 0;
static uintptr_t iRam009cc040 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009ccc10(int param_1 = 0, uint param_2 = 0, uint param_3 = 0, uint param_4 = 0);
extern "C" int func_0x009cb198(...);
extern "C" int func_0x009e5b60(...);
static uintptr_t iRam009ccec4 = 0;
static uintptr_t iRam009ccec8 = 0;
static uintptr_t iRam009ccecc = 0;
static uintptr_t iRam009cced0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009caf28(int param_1 = 0);
extern "C" int func_0x00721c18(...);
extern "C" int func_0x009caf10(...);
extern "C" int func_0x00b1c1e0(...);
extern "C" int func_0x00d69178(...);
static uintptr_t iRam009cb064 = 0;
static uintptr_t iRam009cb068 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009ce150(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x007273a8(...);
extern "C" int func_0x009ce030(...);
extern "C" int func_0x009de880(...);
extern "C" int func_0x00a3725c(...);
extern "C" int func_0x00a37650(...);
extern "C" int func_0x00d4ef58(...);
extern "C" int func_0x00d68eac(...);
extern "C" int FUN_006424e4(...);
extern "C" int FUN_009cdea4(...);
static uintptr_t iRam009ce32c = 0;
static uintptr_t iRam009ce330 = 0;
static uintptr_t iRam009ce334 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009cb7ec(int param_1 = 0);
extern "C" int func_0x009d97b8(...);
static uintptr_t iRam009cb8c0 = 0;
static uintptr_t iRam009cb8c8 = 0;
static uintptr_t iRam009cb8cc = 0;
static uintptr_t iRam009cb8d0 = 0;
static uintptr_t iRam009cb8d4 = 0;
static uintptr_t iRam009cb8d8 = 0;
static uintptr_t iRam009cb8dc = 0;
static uintptr_t iRam009cb8e0 = 0;
static uintptr_t iRam009cb8e4 = 0;
static uintptr_t iRam009cb8e8 = 0;
static uintptr_t iRam009cb8f0 = 0;
static uintptr_t iRam009cbc64 = 0;
static uintptr_t iRam009cbc68 = 0;
static uintptr_t iRam009cbc6c = 0;
static uintptr_t iRam009cbc70 = 0;
static uintptr_t iRam009cbc74 = 0;
static uintptr_t iRam009cbc78 = 0;
static uintptr_t iRam009cbc7c = 0;
static uintptr_t iRam009cbc80 = 0;
static uintptr_t iRam009cbc84 = 0;
static uintptr_t iRam009cbc88 = 0;
static uintptr_t iRam009cbc8c = 0;
static uintptr_t iRam009cbc9c = 0;
static uintptr_t uRam009cb8c4 = 0;
static uintptr_t uRam009cb8ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009cdea4(int param_1 = 0);
extern "C" int func_0x006c615c(...);
extern "C" int func_0x009cc990(...);
extern "C" int func_0x009e5540(...);
extern "C" int func_0x00eaed98(...);
static uintptr_t iRam009ce02c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dea378(int param_1 = 0);
extern "C" int func_0x009a7dac(...);
extern "C" int func_0x009db2bc(...);
extern "C" int func_0x00de85d0(...);
extern "C" int func_0x00de9e00(...);
static uintptr_t iRam00dea594 = 0;
static uintptr_t iRam00dea598 = 0;
static uintptr_t iRam00dea59c = 0;
static uintptr_t iRam00dea5a0 = 0;
static uintptr_t iRam00dea5a4 = 0;
static uintptr_t iRam00dea5a8 = 0;
static uintptr_t iRam00dea5ac = 0;
static uintptr_t iRam00dea5b0 = 0;
static uintptr_t iRam00dea5b4 = 0;
static uintptr_t iRam00dea5b8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009caa78(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x009d967c(...);
extern "C" int func_0x00d4fd6c(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam009cab14 = 0;
static uintptr_t iRam009cab18 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009ca2ac(int param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x009d3768(...);
extern "C" int func_0x009d9554(...);
extern "C" int func_0x009de6b0(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam009ca430 = 0;
static uintptr_t iRam009ca434 = 0;
static uintptr_t iRam009ca438 = 0;
static uintptr_t iRam009ca43c = 0;
static uintptr_t iRam009ca440 = 0;
static uintptr_t iRam009ca444 = 0;
static uintptr_t iRam009ca448 = 0;
static uintptr_t iRam009ca44c = 0;
static uintptr_t iRam009ca450 = 0;
static uintptr_t iRam009ca454 = 0;
static uintptr_t iRam009ca458 = 0;
static uintptr_t iRam009ca45c = 0;
static uintptr_t iRam009ca460 = 0;
static uintptr_t iRam009ca468 = 0;
static uintptr_t iRam009ca46c = 0;
static uintptr_t iRam009ca470 = 0;
static uintptr_t iRam009ca474 = 0;
static uintptr_t iRam009ca478 = 0;
static uintptr_t iRam009ca47c = 0;
static uintptr_t iRam009ca480 = 0;
static uintptr_t iRam009ca484 = 0;
static uintptr_t iRam009ca488 = 0;
static uintptr_t uRam009ca464 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009ce030(int param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x009cdd3c(...);
extern "C" int func_0x009de9d4(...);
extern "C" int func_0x018414b4(...);
extern "C" int FUN_009cc990(...);
static uintptr_t iRam009ce14c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_009cb420(int param_1 = 0);
extern "C" int func_0x009cb06c(...);
extern "C" int func_0x009cb3ec(...);
static uintptr_t iRam009cb750 = 0;
static uintptr_t iRam009cb758 = 0;
static uintptr_t iRam009cb75c = 0;
static uintptr_t iRam009cb760 = 0;
static uintptr_t iRam009cb764 = 0;
static uintptr_t iRam009cb768 = 0;
static uintptr_t iRam009cb76c = 0;
static uintptr_t iRam009cb770 = 0;
static uintptr_t iRam009cb774 = 0;
static uintptr_t iRam009cb778 = 0;
static uintptr_t iRam009cb780 = 0;
static uintptr_t iRam009cb784 = 0;
static uintptr_t iRam009cb7e8 = 0;
static uintptr_t uRam009cb754 = 0;
static uintptr_t uRam009cb77c = 0;

namespace {

/* 原库 Chunk+0x594 的 std::set<unsigned int> 按 32 位镜像操作: 树对象 0x18 字节,
   头结点在 +4 (色/+4 根/+8 最左/+0xc 最右), 计数在 +0x14; 节点 0x14 字节, 键在 +0x10. */
inline uint32_t chR32(uint32_t uAddr)
{
  return *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(uAddr));
}

inline void chW32(uint32_t uAddr, uint32_t uVal)
{
  *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(uAddr)) = uVal;
}

inline uint32_t chRbLeft(uint32_t uNode) { return chR32(uNode + 0x08); }
inline uint32_t chRbRight(uint32_t uNode) { return chR32(uNode + 0x0c); }
inline uint32_t chRbParent(uint32_t uNode) { return chR32(uNode + 0x04); }
inline uint32_t chRbColor(uint32_t uNode) { return chR32(uNode + 0x00); }

/* _Rb_tree_rotate_left: 以 uX 为轴, 右子顶上, 根变动回写头结点 +4. */
void chRbRotateLeft(uint32_t uX, uint32_t uHeader)
{
  uint32_t const uRoot = chR32(uHeader + 0x04);
  uint32_t const uY = chRbRight(uX);
  chW32(uX + 0x0c, chRbLeft(uY));
  if (chRbLeft(uY) != 0) {
    chW32(chRbLeft(uY) + 0x04, uX);
  }
  uint32_t const uParent = chRbParent(uX);
  chW32(uY + 0x04, uParent);
  if (uX == uRoot) {
    chW32(uHeader + 0x04, uY);
  } else if (uX == chRbLeft(uParent)) {
    chW32(uParent + 0x08, uY);
  } else {
    chW32(uParent + 0x0c, uY);
  }
  chW32(uY + 0x08, uX);
  chW32(uX + 0x04, uY);
}

/* _Rb_tree_rotate_right: 左子顶上 (左旋镜像). */
void chRbRotateRight(uint32_t uX, uint32_t uHeader)
{
  uint32_t const uRoot = chR32(uHeader + 0x04);
  uint32_t const uY = chRbLeft(uX);
  chW32(uX + 0x08, chRbRight(uY));
  if (chRbRight(uY) != 0) {
    chW32(chRbRight(uY) + 0x04, uX);
  }
  uint32_t const uParent = chRbParent(uX);
  chW32(uY + 0x04, uParent);
  if (uX == uRoot) {
    chW32(uHeader + 0x04, uY);
  } else if (uX == chRbRight(uParent)) {
    chW32(uParent + 0x0c, uY);
  } else {
    chW32(uParent + 0x08, uY);
  }
  chW32(uY + 0x0c, uX);
  chW32(uX + 0x04, uY);
}

/* _Rb_tree_insert_and_rebalance (原库 0x0185ec2c): 挂新节点并做红黑修正 (红 0 / 黑 1). */
void chRbInsertRebalance(bool bLeft, uint32_t uNode, uint32_t uParent, uint32_t uHeader)
{
  chW32(uNode + 0x04, uParent);
  chW32(uNode + 0x08, 0);
  chW32(uNode + 0x0c, 0);
  chW32(uNode + 0x00, 0);
  if (bLeft) {
    chW32(uParent + 0x08, uNode);
    if (uParent == uHeader) {
      chW32(uHeader + 0x04, uNode);
      chW32(uHeader + 0x0c, uNode);
    } else if (uParent == chRbLeft(uHeader)) {
      chW32(uHeader + 0x08, uNode);
    }
  } else {
    chW32(uParent + 0x0c, uNode);
    if (uParent == chRbRight(uHeader)) {
      chW32(uHeader + 0x0c, uNode);
    }
  }
  uint32_t uX = uNode;
  while (uX != chR32(uHeader + 0x04) && chRbColor(chRbParent(uX)) == 0) {
    uint32_t const uGrand = chRbParent(chRbParent(uX));
    if (chRbParent(uX) == chRbLeft(uGrand)) {
      uint32_t const uUncle = chRbRight(uGrand);
      if (uUncle != 0 && chRbColor(uUncle) == 0) {
        chW32(chRbParent(uX) + 0x00, 1);
        chW32(uUncle + 0x00, 1);
        chW32(uGrand + 0x00, 0);
        uX = uGrand;
      } else {
        if (uX == chRbRight(chRbParent(uX))) {
          uX = chRbParent(uX);
          chRbRotateLeft(uX, uHeader);
        }
        chW32(chRbParent(uX) + 0x00, 1);
        chW32(uGrand + 0x00, 0);
        chRbRotateRight(uGrand, uHeader);
      }
    } else {
      uint32_t const uUncle = chRbLeft(uGrand);
      if (uUncle != 0 && chRbColor(uUncle) == 0) {
        chW32(chRbParent(uX) + 0x00, 1);
        chW32(uUncle + 0x00, 1);
        chW32(uGrand + 0x00, 0);
        uX = uGrand;
      } else {
        if (uX == chRbLeft(chRbParent(uX))) {
          uX = chRbParent(uX);
          chRbRotateRight(uX, uHeader);
        }
        chW32(chRbParent(uX) + 0x00, 1);
        chW32(uGrand + 0x00, 0);
        chRbRotateLeft(uGrand, uHeader);
      }
    }
  }
  chW32(chRbParent(uHeader) + 0x00, 1);
}

/* _Rb_tree_decrement (原库 0x0185ebb0): 取中序前驱. */
uint32_t chRbDecrement(uint32_t uNode)
{
  if (chRbLeft(uNode) != 0) {
    uNode = chRbLeft(uNode);
    while (chRbRight(uNode) != 0) {
      uNode = chRbRight(uNode);
    }
    return uNode;
  }
  uint32_t uParent = chRbParent(uNode);
  while (chRbLeft(uParent) == uNode) {
    uNode = uParent;
    uParent = chRbParent(uParent);
  }
  return uParent;
}

/* 原库 search block 记录 0x10 字节: +0 类型 (查找键), +4 起是位置表 std::vector<uint16_t>. */
struct ChunkSearchBlock
{
  int f0000_type;
  std::vector<uint16_t> f0004_positions;
};

/* 原库 +0x550 / +0x5ac 的三指针向量 (begin/finish/end_of_storage) 按宿主 vector 操作. */
template <unsigned int LOG, typename T>
inline std::vector<T> *chunkVec(void *pSelf)
{
  return reinterpret_cast<std::vector<T> *>(thAt<LOG>(pSelf));
}

}


Chunk::Chunk()
{
  *(uint8_t *)((char *)this + 0x4) = 0;
  *(uint8_t *)((char *)this + 0x10c) = 0;
  *(uint8_t *)((char *)this + 0x10d) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint16_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x520) = 0;
  *(uint32_t *)((char *)this + 0x528) = 0;
  *(uint32_t *)((char *)this + 0x530) = 0;
  *(uint32_t *)((char *)this + 0x538) = 0;
  *(uint32_t *)((char *)this + 0x540) = 0;
  *(uint32_t *)((char *)this + 0x548) = 0;
  *(uint32_t *)((char *)this + 0x560) = 0;
  *(uint32_t *)((char *)this + 0x568) = 0;
  *(uint32_t *)((char *)this + 0x578) = 0;
  *(uint32_t *)((char *)this + 0x57c) = 0;
  *(uint32_t *)((char *)this + 0x580) = 0;
  *(uint32_t *)((char *)this + 0x588) = 0;
  *(uint16_t *)((char *)this + 0x590) = 0;
  *(uint32_t *)((char *)this + 0x5a0) = 0;
  *(uint32_t *)((char *)this + 0x5a8) = 0;
  *(uint32_t *)((char *)this + 0x5b0) = 0;
  *(uint8_t *)((char *)this + 0x5b8) = 0;
  *(uint32_t *)((char *)this + 0x5c0) = 0;
  *(uint32_t *)((char *)this + 0x5c8) = 0;
  *(uint32_t *)((char *)this + 0x5d0) = 0;
  *(uint32_t *)((char *)this + 0x5d8) = 0;
  *(uint32_t *)((char *)this + 0x5e0) = 0;
  *(uint32_t *)((char *)this + 0x5e8) = 0;
  *(uint32_t *)((char *)this + 0x5f0) = 0;
  *(uint32_t *)((char *)this + 0x5f8) = 0;
  *(uint32_t *)((char *)this + 0x608) = 0;
  *(uint32_t *)((char *)this + 0x610) = 0;
  *(uint32_t *)((char *)this + 0x618) = 0;
  *(uint32_t *)((char *)this + 0x620) = 0;
  *(uint32_t *)((char *)this + 0x628) = 0;
  *(uint32_t *)((char *)this + 0x630) = 0;
  *(uint32_t *)((char *)this + 0x638) = 0;
  *(uint32_t *)((char *)this + 0x640) = 0;
}

// ---- Chunk(World*, int, int, unsigned short*) @ 0x009cc274, 556 bytes ----
// 权威来源: Ghidra temp/trials/decompile-all/out/Chunk.c:1838
//          逐指令 temp/r112chunk/chunk_ctor.ann.txt (imm<<1/imm<<3 已换算)
// 字段一律按字节偏移经 thAt 做虚表槽补偿; GOT 相对基址用局部 static 复刻 iRam 口径.
// vptr 写入按工程口径跳过 (不改宿主 C++ 虚表).

Chunk::Chunk(World* world, int x, int z, unsigned short* blocks)
{
  /* 内嵌 ChunkRandGen: 原库在 this+0x106 直接调默认构造. */
  new (reinterpret_cast<ChunkRandGen *>(reinterpret_cast<char *>(thAt<0x106>(this))))
      ChunkRandGen();

  /* 0x110/0x114/0x118 (idx 0x44..0x46). */
  *thAt<0x110, uint32_t>(this) = 0;
  *thAt<0x114, uint32_t>(this) = 0;
  *thAt<0x118, uint32_t>(this) = 0;
  /* idx 0x154..0x156 -> 字节 0x550/0x554/0x558. */
  *thAt<0x550, uint32_t>(this) = 0;
  *thAt<0x554, uint32_t>(this) = 0;
  *thAt<0x558, uint32_t>(this) = 0;
  /* idx 0x15e..0x160 -> 字节 0x578/0x57c/0x580. */
  *thAt<0x578, uint32_t>(this) = 0;
  *thAt<0x57c, uint32_t>(this) = 0;
  *thAt<0x580, uint32_t>(this) = 0;
  /* lit 0x584: 清 0x584/0x588/0x58c. */
  *thAt<0x584, uint32_t>(this) = 0;
  *thAt<0x588, uint32_t>(this) = 0;
  *thAt<0x58c, uint32_t>(this) = 0;
  /* lit 0xb2<<3 = 0x590: u16 清零. */
  *thAt<0x590, uint16_t>(this) = 0;
  /* lit 0x594: 清 0x598/0x59c/0x5a8, 0x5a0/0x5a4 写 this+0x598 自指. */
  *thAt<0x598, uint32_t>(this) = 0;
  *thAt<0x59c, uint32_t>(this) = 0;
  *thAt<0x5a8, uint32_t>(this) = 0;
  uint32_t self598 = (uint32_t)(uintptr_t)thAt<0x598>(this);
  *thAt<0x5a0, uint32_t>(this) = self598;
  *thAt<0x5a4, uint32_t>(this) = self598;
  /* lit 0x5ac: 清 0x5ac/0x5b0/0x5b4. */
  *thAt<0x5ac, uint32_t>(this) = 0;
  *thAt<0x5b0, uint32_t>(this) = 0;
  *thAt<0x5b4, uint32_t>(this) = 0;

  /* MemStat::trackObj 原库空桩; GOT 槽 0x1bb8c40 在原库镜像恒为 0x020dba88, 静态解析免去重建侧未映射读. */
  MemStat *ms = reinterpret_cast<MemStat *>((uintptr_t)0x020dba88);
  if (ms != 0)
  {
    ms->trackObj(this);
  }

  /* 委托 _init 建立 16 个 Section 与种子. */
  this->_init(world, x, z);

  if (blocks != 0)
  {
    for (uint32_t y = 0; y != 0x80; ++y)
    {
      /* section = *(void **)(this + 0x5c0 + (y>>4)*4). */
      Section *section = reinterpret_cast<Section *>((uintptr_t)
          *(uint32_t *)((char *)thAt<0x5c0>(this) + ((y >> 4) << 2)));
      for (uint32_t iy = 0; iy != 0x10; ++iy)
      {
        for (uint32_t ix = 0; ix != 0x10; ++ix)
        {
          /* 原库读索引用完整 y<<8 (0x9cc338/0x9cc3b0), 写索引用 (y&0xf)<<8 (0x9cc340/0x9cc35c). */
          uint32_t readIndex = (uint32_t)(y << 8 | iy << 4 | ix);
          uint32_t writeIndex = (uint32_t)((y & 0xf) << 8 | iy << 4 | ix);
          uint16_t blockId = blocks[readIndex];
          if (*thAt<0x590, uint16_t>(this) != blockId)
          {
            /* GOT 槽静态解析: cmp=*(u32*)0x1bb8c24=0x6bf9b5; mgr 链末端 *(u32*)0x1bf84c0=0. */
            void *materialCmp = (void *)(uintptr_t)0x006bf9b5;
            BlockMaterialMgr *bmm = (BlockMaterialMgr *)0;
            uint32_t *blocksSlot = reinterpret_cast<uint32_t *>(
                (char *)section + 0x18);
            if (*blocksSlot == 0)
            {
              section->allocBlocks();
              blocksSlot = reinterpret_cast<uint32_t *>((char *)section + 0x18);
            }
            Block *blk = reinterpret_cast<Block *>((uintptr_t)*blocksSlot + (writeIndex << 1));
            blk->setAllData((int)blockId);
            uint16_t *cnt2a = reinterpret_cast<uint16_t *>((char *)section + 0x2a);
            *cnt2a = (uint16_t)(*cnt2a + 1);

            void *mat = (void *)(uintptr_t)bmm->getMaterial((int)(blockId & 0xfff));
            if (mat != 0)
            {
              void *vptr = *(void **)mat;
              void *vtfun = *(void **)((char *)vptr + 0x80);
              if (vtfun != materialCmp)
              {
                int r = ((int (*)())vtfun)();
                if (r != 0)
                {
                  uint16_t *cnt2c = reinterpret_cast<uint16_t *>((char *)section + 0x2c);
                  *cnt2c = (uint16_t)(*cnt2c + 1);
                }
              }
            }
            section->setMeshInvalid(true);
            section->setPhyInvalid();
            *(uint8_t *)((char *)section + 0x31) = 1;
          }
        }
      }
    }
  }

  /* 收尾: 16 个 Section* 逐个 genConnectGraph, 清 0x644/0x5bc (lit 0x9cc494/0x9cc498). */
  for (uint32_t i = 0; i != 0x10; ++i)
  {
    Section *section = reinterpret_cast<Section *>((uintptr_t)
        *(uint32_t *)((char *)thAt<0x5c0>(this) + (i << 2)));
    section->genConnectGraph();
  }
  *thAt<0x644, uint32_t>(this) = 0;
  *thAt<0x5bc, uint32_t>(this) = 0;
  return;
}

Chunk::~Chunk()
{
}

undefined4 Chunk::getRTTI()
{
  return (undefined4)0;
}

void Chunk::getMemStat(MemStat& arg0)
{
  auto_00de8708((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void Chunk::_init(World* arg0, int arg1, int arg2)
{
  auto_009ca2ac((int)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

void Chunk::addActor(ClientActor* arg0)
{
  auto_009caa78((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- addContainer @ 009cab60
void Chunk::addContainer(WorldContainer* container)
{
  /* 原库内联 vector<WorldContainer*>::push_back: +0x550 begin/+0x554 end/+0x558 cap. */
  chunkVec<0x550, WorldContainer *>(this)->push_back(container);
}

// ---- addSearchBlock @ 009cc6c4
void Chunk::addSearchBlock(int a1, int a2, int a3, int a4)
{
  /* 位置按 (a2<<8)|(a3<<4)|a1 压成 16 位; 无同型记录时新建记录并挂进 +0x5ac 列表,
     已有同型记录且位置未命中时追加到记录内的位置表. */
  uint16_t const pos = static_cast<uint16_t>((a2 << 8) + (a3 << 4) + a1);
  int out = 0;
  int *const rec = findSearchBlockIndex(a1, a2, a3, a4, out);
  if (rec == 0) {
    ChunkSearchBlock *const node = new ChunkSearchBlock();
    node->f0000_type = a4;
    node->f0004_positions.push_back(pos);
    chunkVec<0x5ac, ChunkSearchBlock *>(this)->push_back(node);
    return;
  }
  if (out >= 0) {
    return;
  }
  reinterpret_cast<ChunkSearchBlock *>(rec)->f0004_positions.push_back(pos);
}

int Chunk::calBlockLightValue(int, int, int, int, int*)
{
  return (int)0;
}

// ---- calBlockNum @ 009cc044
int Chunk::calBlockNum(int blockType)
{
  /* 逐段逐格取方块, getBlock 返回的指针按真实地址解引用取低 12 位方块号. */
  int iVar1 = this->getTopFilledSegment();
  int iVar4 = 0;
  if (iVar1 < -0xfe)
  {
    return iVar4;
  }
  int iVar6 = 0;
  do
  {
    int iVar5 = 0;
    do
    {
      int iVar3 = 0;
      do
      {
        uint16_t *puVar2 = (uint16_t *)(uintptr_t)this->getBlock(iVar5, iVar6, iVar3);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + (int32_t)(blockType == (*puVar2 & 0xfff));
      } while (iVar3 != 0x10);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x10);
    iVar6 = iVar6 + 1;
  } while (iVar6 != iVar1 + 0xff);
  return iVar4;
}

void Chunk::checkGenMesh()
{
  auto_00dea378((int)((uintptr_t)this));
}

void Chunk::checkSkylightNeighborHeight(int a1, int a2, int a3)
{
  /* 取世界的顶点高度; 与 a3 不等时更新两者之间的天光列区间 (低端, 高端 + 1). */
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0600_ptr));
  const int top = static_cast<int>(world->getTopHeight(a1, a2));
  if (a3 < top) {
    updateSkylightNeighborHeight(a1, a2, a3, top + 1);
  } else if (top < a3) {
    updateSkylightNeighborHeight(a1, a2, top, a3 + 1);
  }
  return;
}

void Chunk::clearPhysActor()
{
  /* 16 个区段的 +0xa0 物理 Actor 槽, 经 World 的 PhysXScene 删除后清零. */
  for (int i = 0; i < 16; ++i) {
    uint32_t const section = *reinterpret_cast<uint32_t *>(
        reinterpret_cast<char *>(this) + 0x5c0 + i * 4);
    if (section == 0) {
      continue;
    }
    uint32_t *const actorSlot = reinterpret_cast<uint32_t *>(
        static_cast<uintptr_t>(section) + 0xa0);
    if (*actorSlot == 0) {
      continue;
    }
    World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(f0600_ptr));
    uintptr_t const sceneAddr = static_cast<uintptr_t>(world->fld_0x5c_u32());
    if (sceneAddr == 0) {
      continue;
    }
    reinterpret_cast<Ogre::PhysXScene *>(sceneAddr)->DeleteRigidActor(
        reinterpret_cast<Ogre::RigidBaseActor *>(static_cast<uintptr_t>(*actorSlot)));
    *actorSlot = 0;
  }
  return;
}

void Chunk::exportChunksToObj(Chunk** arg0, unsigned int arg1, char const* arg2, int arg3, WCoord const& arg4)
{
  auto_00deae8c((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (int)((uintptr_t)arg2), (undefined4)((uintptr_t)(arg3)));
}

int Chunk::findNearestItem(WCoord const&, int)
{
  return (int)0;
}

int * Chunk::findSearchBlockIndex(int, int, int, int, int&)
{
  return 0;
}

int Chunk::genMesh(WCoord const&)
{
  return (int)0;
}

void Chunk::generateDirtyLights()
{
  auto_009cdea4((int)((uintptr_t)this));
}

void Chunk::generateHeightMap()
{
  auto_009cb420((int)((uintptr_t)this));
}

void Chunk::generateSkylightMap()
{
  auto_009cb7ec((int)((uintptr_t)this));
}

undefined4 Chunk::getAirLandBiome(int, int)
{
  return (undefined4)0;
}

undefined4 * Chunk::getBiome(int, int)
{
  return (undefined4 *)0;
}

undefined4 Chunk::getBiomeGen(int, int)
{
  return (undefined4)0;
}

uint16_t *Chunk::getBlock(int x, int y, int z)
{
  // 原库 0x9cb3ec (50B): y>0xff 或 section 空 或 section+0x2a==0 时返回 this+0x590
  // (adds/adds/lsls 组合 0xb2<<3=0x590); 否则转调 section vt[5] getBlock(x, y&0xf, z).
  if ((unsigned)y > 0xffu) {
    return reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(this) + 0x590);
  }
  Section *const section = thAt<0x170, Section *>(this)[y >> 4];
  if (section == nullptr) {
    return reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(this) + 0x590);
  }
  if (*reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(section) + 0x2a) == 0) {
    return reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(this) + 0x590);
  }
  return section->getBlock(x, y & 0xf, z);
}

int Chunk::getPrecipitationHeight(int, int)
{
  return (int)0;
}

int * Chunk::getSearchBlocks(int target)
{

  // 原库: 池 0x9cc250 整字 0x5ac; 指针数组 [this+0x5ac, this+0x5b0) 线性查找 target.
  uintptr_t b = (uintptr_t)*thAt<0x5ac, uint32_t>(this);
  uintptr_t const e = (uintptr_t)*thAt<0x5b0, uint32_t>(this);
  int32_t const n = (int32_t)((e - b) >> 2);
  for (int32_t i = 0; i < n; ++i)
  {
    int *p = *reinterpret_cast<int **>(b + (uint32_t)i * 4u);
    if (*p == target) return p;
  }
  return 0;

}

int Chunk::getTopFilledSegment()
{
  // 原库 0x9cb06c (300B): 从 y=15 逐段向下检查 section+0x2a 非空, 命中返回该段序号(15..1), 全空返回 0.
  for (int y = 0xf; y >= 1; --y)
  {
    Section *const section = thAt<0x170, Section *>(this)[y];
    if (*reinterpret_cast<uint16_t *>(reinterpret_cast<char *>(section) + 0x2a) != 0)
    {
      return y;
    }
  }
  return 0;
}

undefined4 Chunk::loadFromBuffer(char const*, unsigned int, unsigned int, World*, bool, int)
{
  return (undefined4)0;
}

// ---- markLightDirty @ 0x009cc990 ----
void Chunk::markLightDirty(unsigned char a1, unsigned char a2, unsigned char a3, unsigned char a4)
{
  /* 原库取第 a3>>4 段的 Section: 段内 +0x50+a1*12 的位图向量为空时补齐 0x80 项,
     再把 (a4<<4)|(a2<<8)|(a3&0xf) 位置位; 首次置位时把段内 +0x68+a1*4 的计数加一. */
  Section *const section = reinterpret_cast<Section *>(static_cast<uintptr_t>(
      *(uint32_t *)((char *)thAt<0x5c0>(this) + ((static_cast<int>(a3) >> 4) << 2))));
  std::vector<uint32_t> *const mask = reinterpret_cast<std::vector<uint32_t> *>(
      (char *)thAt<0x50>(section) + static_cast<int>(a1) * 12);
  if (mask->empty()) {
    mask->resize(0x80, 0);
  }
  uint32_t const bit = (static_cast<uint32_t>(a4) << 4) |
                       (static_cast<uint32_t>(a2) << 8) |
                       (static_cast<uint32_t>(a3) & 0xfu);
  uint32_t &word = (*mask)[bit >> 5];
  uint32_t const flag = 1u << (bit & 0x1fu);
  if ((word & flag) == 0) {
    word |= flag;
    reinterpret_cast<int32_t *>(thAt<0x68>(section))[a1] += 1;
  }
  return;
}

// ---- markLightDirtySuspended @ 009ca50c
void Chunk::markLightDirtySuspended(unsigned char a1, unsigned char a2, unsigned char a3, unsigned char a4)
{
  /* +0x594 的挂起集合 (std::set<unsigned int> 的 32 位镜像) 已满 0x3e7 项时丢弃;
     键 = (a1<<16)|(a2<<12)|(a4<<8)|a3, 键已存在时不重复插入. */
  if (*thAt<0x5a8, uint32_t>(this) > 0x3e7u) {
    return;
  }
  uint32_t const key = (static_cast<uint32_t>(a1) << 16) | (static_cast<uint32_t>(a2) << 12) |
                       (static_cast<uint32_t>(a4) << 8) | static_cast<uint32_t>(a3);
  uint32_t const header = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(thAt<0x598>(this)));
  uint32_t y = header;
  uint32_t x = *thAt<0x59c, uint32_t>(this);
  bool comp = true;
  while (x != 0) {
    y = x;
    comp = key < chR32(x + 0x10);
    x = comp ? chRbLeft(x) : chRbRight(x);
  }
  if (comp) {
    if (y != *thAt<0x5a0, uint32_t>(this)) {
      uint32_t const pred = chRbDecrement(y);
      if (key <= chR32(pred + 0x10)) {
        return;
      }
    }
  } else if (key <= chR32(y + 0x10)) {
    return;
  }
  if (y == 0) {
    return;
  }
  bool const insertLeft = (y == header) ? true : (key < chR32(y + 0x10));
  uint32_t const node = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(::operator new(0x14)));
  chW32(node + 0x10, key);
  chRbInsertRebalance(insertLeft, node, y, header);
  *thAt<0x5a8, uint32_t>(this) += 1;
}

// ---- markNeighbourLightDirty @ 0x009cca30 ----
void Chunk::markNeighbourLightDirty(int a1, int a2, int a3, int a4)
{
  /* 按六个方向偏移找 3x3 邻块槽, 命中的邻块以本块内坐标转调 markLightDirty. */
  uint32_t const *const neighbours = thAt<0x524, uint32_t>(this);
  for (int i = 0; i < 6; ++i) {
    int32_t const nx = a2 + g_DirectionCoord[i * 3];
    int32_t const ny = a3 + g_DirectionCoord[i * 3 + 1];
    int32_t const nz = a4 + g_DirectionCoord[i * 3 + 2];
    uint32_t const target = neighbours[(nz >> 4) * 3 + (nx >> 4)];
    if (target != 0 && static_cast<uint32_t>(ny) < 0x100u) {
      reinterpret_cast<Chunk *>(static_cast<uintptr_t>(target))
          ->markLightDirty(static_cast<unsigned char>(a1),
                           static_cast<unsigned char>(nx & 0xf),
                           static_cast<unsigned char>(ny & 0xff),
                           static_cast<unsigned char>(nz & 0xf));
    }
  }
}

char Chunk::needSave(bool)
{
  return (char)0;
}

void Chunk::onEnterWorld(World* arg0)
{
  auto_009ce150((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void Chunk::onLeaveWorld()
{
  auto_009caf28((int)((uintptr_t)this));
}

void Chunk::onNeighbourChunkEnterWorld(int arg0, int arg1, Chunk* arg2)
{
  auto_009ce030((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)arg2));
}

// ---- onNeighbourChunkLeaveWorld @ 009caf10
void Chunk::onNeighbourChunkLeaveWorld(int arg1, int arg2, Chunk* arg3)
{
  (*(uint32_t *)(((char *)thAt<0x528>(this) + ((((arg2 + 1) * 3) + arg1) * 4)))) = 0;
  return;
}

undefined4 Chunk::printMemStat(_cg_ph_sFILE*)
{
  return (undefined4)0;
}

void Chunk::relightBlock(int arg0, int arg1, int arg2)
{
  auto_009ccc10((int)((uintptr_t)this), (uint)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)));
}

// ---- removeActor @ 009cab1c
void Chunk::removeActor(ClientActor* actor)
{
  /* 清 actor 的块内标记; 非玩家 (getObjType() != 5) 扣减 +0x54c 计数,
     再从 actor+0x10 记录的段里移除并把块标脏 (+0x55e). */
  *reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(actor) + 0x8) = 0;
  if (actor->getObjType() != 5) {
    *thAt<0x54c, uint32_t>(this) -= 1;
  }
  uint32_t const secIdx = actor->fld_0x10_u32();
  Section *const section = reinterpret_cast<Section *>(static_cast<uintptr_t>(
      thAt<0x5c0, uint32_t>(this)[secIdx]));
  section->removeActor(actor);
  *thAt<0x55e, uint8_t>(this) = 1;
}

void Chunk::removeContainer(WorldContainer* arg0, bool arg1)
{
  auto_009cac44((int)((uintptr_t)this), (int *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}

void Chunk::removeSearchBlock(int arg0, int arg1, int arg2, int arg3)
{
  auto_009cc134();
}

// ---- resetRelightChecks @ 0x009cbea4 ----
void Chunk::resetRelightChecks()
{
  *thAt<0x574, uint32_t>(this) = 0x0;
  return;
}

undefined4 * Chunk::saveDBBuffer()
{
  return 0;
}

int Chunk::savePBBuffer(game::common::PB_ChunkSaveDB*, bool, bool, int)
{
  return (int)0;
}

void Chunk::savePBBufferUncompress(game::common::PB_ChunkSaveDB* arg0, bool arg1, bool arg2, int arg3)
{
  auto_009d7efc((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)));
}

undefined4 * Chunk::setBlockAll(int, int, int, int, int)
{
  return (undefined4 *)0;
}

int Chunk::setBlockData(int, int, int, int)
{
  return (int)0;
}

// ---- setBlockLight @ 009cbca0
void Chunk::setBlockLight(int a1, int a2, int a3, int a4, int a5)
{
  /* a1: 光照类型 (0=日光, 1=方块光, 其余忽略), a2/a3/a4: x/y/z, a5: 0..15 亮度.
     目标段未分配方块表时先 allocBlocks + generateSkylightMap; 写前把块标脏. */
  Section *const section = reinterpret_cast<Section *>(static_cast<uintptr_t>(
      thAt<0x5c0, uint32_t>(this)[static_cast<unsigned>(a3) >> 4]));
  if (section->f001c_ptr == 0) {
    section->allocBlocks();
    generateSkylightMap();
  }
  *thAt<0x55e, uint8_t>(this) = 1;
  if (a1 != 1) {
    if (a1 != 0) {
      return;
    }
    World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(*thAt<0x600, uintptr_t>(this)));
    if (!world->hasSky()) {
      return;
    }
  }
  uint8_t *blocks = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(section->f001c_ptr));
  if (blocks == 0) {
    section->allocBlocks();
    blocks = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(section->f001c_ptr));
  }
  uint32_t const index = (static_cast<uint32_t>(a2) | (static_cast<uint32_t>(a4) << 4)) |
                         ((static_cast<uint32_t>(a3) & 0xfu) << 8);
  uint32_t const shift = static_cast<uint32_t>(a1) << 2;
  blocks[index] = static_cast<uint8_t>((blocks[index] & ~(0x0fu << shift)) |
                                       ((static_cast<uint32_t>(a5) & 0x0fu) << shift));
}

void Chunk::updateRelightChecks()
{
  auto_009cbeb0((int)((uintptr_t)this));
}

byte Chunk::updateSkylight()
{
  uint8_t flag = *thAt<0x4, uint8_t>(this);
  if (flag == 0) {
    return (byte)0;
  }
  uintptr_t world = *thAt<0x600, uintptr_t>(this);
  if (world == 0 || !reinterpret_cast<World *>(world)->hasSky()) {
    return (byte)0;
  }
  this->updateSkylight_do();
  return (byte)(*thAt<0x4, uint8_t>(this) ^ 1);
}

// ---- updateSkylightNeighborHeight @ 009cb198
void Chunk::updateSkylightNeighborHeight(int a1, int a2, int a3, int a4)
{
  /* 高度区间 [a3, a4): 先验 (a1±16, ±16, a2±16) 的方块范围存在, 存在则逐层通知世界重算光照列并置脏. */
  if (a4 <= a3) {
    return;
  }
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(*thAt<0x600, uintptr_t>(this)));
  WCoord lower;
  lower.x = a1 - 16;
  lower.y = -16;
  lower.z = a2 - 16;
  WCoord upper;
  upper.x = a1 + 16;
  upper.y = 16;
  upper.z = a2 + 16;
  if (!world->checkChunksExist(reinterpret_cast<uintptr_t>(&lower), reinterpret_cast<uintptr_t>(&upper))) {
    return;
  }
  WCoord pos;
  pos.x = a1;
  pos.z = a2;
  for (int32_t y = a3; y != a4; ++y) {
    pos.y = y;
    world->blockLightingChange(0, reinterpret_cast<uintptr_t>(&pos));
  }
  *thAt<0x55e, uint8_t>(this) = 1;
}

void updateSkylightFast(Chunk *chunk);

void Chunk::updateSkylight_do()
{
  uint32_t box[6];
  box[0] = f0110_u32 - 8;
  box[1] = f0114_u32 - 8;
  box[2] = f0118_u32 - 8;
  box[3] = f0110_u32 + 0x18;
  box[4] = f0114_u32 + 0x18;
  box[5] = f0118_u32 + 0x18;
  void *const world = reinterpret_cast<void *>(static_cast<uintptr_t>(f0600_ptr));
  if ((*(uint32_t (*)(void *, void *))(*(uintptr_t *)world + thVSlot<0x24>()))(world, box) != 0) {
    updateSkylightFast(this);
  }
}

unsigned char Chunk::ms_RelightBlock = 0;

unsigned char Chunk::ms_SetBlockCreateContainer = 0;

static_assert(sizeof(Chunk_layout32) == 1604, "sizeof mismatch for Chunk");
static_assert(offsetof(Chunk_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f010c_u8) == 268, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f010d_u8) == 269, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0164_u16) == 356, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0520_u32) == 1312, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0528_u32) == 1320, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0530_u32) == 1328, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0538_u32) == 1336, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0540_u32) == 1344, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0548_u32) == 1352, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0550_ptr) == 1360, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0554_ptr) == 1364, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0558_ptr) == 1368, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0560_u32) == 1376, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0568_u32) == 1384, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0570_ptr) == 1392, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0578_u32) == 1400, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f057c_u32) == 1404, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0580_u32) == 1408, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0588_u32) == 1416, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0590_u16) == 1424, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05a0_u32) == 1440, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05a8_u32) == 1448, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05b0_u32) == 1456, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05b8_u8) == 1464, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05c0_u32) == 1472, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05c8_u32) == 1480, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05d0_u32) == 1488, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05d8_u32) == 1496, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05e0_u32) == 1504, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05e8_u32) == 1512, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05f0_u32) == 1520, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f05f8_u32) == 1528, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0600_ptr) == 1536, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0608_u32) == 1544, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0610_u32) == 1552, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0618_u32) == 1560, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0620_u32) == 1568, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0628_u32) == 1576, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0630_u32) == 1584, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0638_u32) == 1592, "offset mismatch");
static_assert(offsetof(Chunk_layout32, f0640_u32) == 1600, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0106) == 262, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_010e) == 270, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0120) == 288, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0166) == 358, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0170) == 368, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0180) == 384, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0220) == 544, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0420) == 1056, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0524) == 1316, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_052c) == 1324, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0534) == 1332, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_053c) == 1340, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0544) == 1348, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_054c) == 1356, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_055c) == 1372, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0564) == 1380, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_056c) == 1388, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0574) == 1396, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0584) == 1412, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_058c) == 1420, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0592) == 1426, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0598) == 1432, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05a4) == 1444, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05ac) == 1452, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05b4) == 1460, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05b9) == 1465, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05c4) == 1476, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05cc) == 1484, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05d4) == 1492, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05dc) == 1500, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05e4) == 1508, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05ec) == 1516, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05f4) == 1524, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_05fc) == 1532, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0604) == 1540, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_060c) == 1548, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0614) == 1556, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_061c) == 1564, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0624) == 1572, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_062c) == 1580, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_0634) == 1588, "offset mismatch");
static_assert(offsetof(Chunk_layout32, _pad_063c) == 1596, "offset mismatch");


static void auto_009cb420(int param_1){
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar4 = iRam009cb750 + 0x9cb438;
  *(undefined4 *)(param_1 + 0x11c) = uRam009cb754;
  iVar1 = func_0x009cb06c();
  uVar5 = *(undefined4 *)(iVar4 + iRam009cb758);
  iVar1 = iVar1 + 0xf;
  *(undefined4 *)(*(int *)(param_1 + 0x5c0) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb75c) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x5c8) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb760) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x5d0) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb764) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x5d8) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb768) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x5e0) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb76c) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x5e8) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb770) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x5f0) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb774) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x5f8) + 0x20) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb778) + 0x20) = uVar5;
  uVar10 = 0;
  do {
    iVar9 = 0;
    do {
      uVar3 = uVar10 | iVar9 << 4;
      *(short *)((uVar3 + 0x110) * 2 + param_1) = (short)uRam009cb77c;
      iVar7 = iVar1;
      if (0 < iVar1) {
        iVar6 = *(int *)(iVar4 + iRam009cb780);
        do {
          iVar8 = iVar7 + -1;
          puVar2 = (ushort *)func_0x009cb3ec(param_1,uVar10,iVar8,iVar9);
          if (*(char *)(iVar6 + (*puVar2 & 0xfff)) != '\0') break;
          iVar7 = iVar8;
        } while (iVar8 != 0);
      }
      *(char *)(param_1 + uVar3 + 0x120) = (char)iVar7;
      if (iVar7 < *(int *)(param_1 + 0x11c)) {
        *(int *)(param_1 + 0x11c) = iVar7;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != 0x10);
    uVar10 = uVar10 + 1;
    if (uVar10 == 0x10) {
      iVar1 = *(int *)(param_1 + 0x5c0);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb784);
      }
      iVar1 = *(int *)(param_1 + iRam009cb75c);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb7e8);
      }
      iVar1 = *(int *)(param_1 + 0x5c8);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb7e8);
      }
      iVar1 = *(int *)(param_1 + iRam009cb760);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb7e8);
      }
      iVar1 = *(int *)(param_1 + 0x5d0);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb7e8);
      }
      iVar1 = *(int *)(param_1 + iRam009cb764);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb7e8);
      }
      iVar1 = *(int *)(param_1 + 0x5d8);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb7e8);
      }
      iVar1 = *(int *)(param_1 + iRam009cb768);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb7e8);
      }
      iVar1 = *(int *)(param_1 + 0x5e0);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb7e8);
      }
      iVar1 = *(int *)(param_1 + iRam009cb76c);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb784);
      }
      iVar1 = *(int *)(param_1 + 0x5e8);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb784);
      }
      iVar1 = *(int *)(param_1 + iRam009cb770);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb784);
      }
      iVar1 = *(int *)(param_1 + 0x5f0);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb784);
      }
      iVar1 = *(int *)(param_1 + iRam009cb774);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb784);
      }
      iVar1 = *(int *)(param_1 + 0x5f8);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb784);
      }
      iVar1 = *(int *)(param_1 + iRam009cb778);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar4 + iRam009cb784);
      }
      return;
    }
  } while( true );
}





static void auto_009ce030(int param_1, int param_2, int param_3, undefined4 param_4){
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  *(undefined4 *)(param_1 + ((param_3 + 1) * 3 + param_2 + 0x149) * 4 + 4) = param_4;
  if (param_2 == -1) {
    uVar7 = 0;
  }
  else {
    uVar7 = -(uintptr_t)(param_2 != 1) | 0xf;
  }
  if (param_3 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = -(uintptr_t)(param_3 != 1) | 0xf;
  }
  iVar6 = *(int *)(param_1 + 0x5a0);
  iVar8 = param_1 + 0x598;
  while (iVar1 = iVar6, iVar6 != iVar8) {
    while( true ) {
      uVar4 = *(uint *)(iVar1 + 0x10);
      uVar5 = (uVar4 & 0xffff) >> 0xc;
      if (((uVar5 == uVar7) || (uVar7 == 0xffffffff)) &&
         ((uVar2 = (uVar4 & 0xfff) >> 8, uVar2 == uVar3 || (uVar3 == 0xffffffff)))) break;
      iVar1 = func_0x0185eb44(iVar1);
      if (iVar1 == iVar8) goto code_r0x009ce0ac;
    }
    FUN_009cc990(param_1,(uVar4 & 0xffffff) >> 0x10,uVar5,uVar4 & 0xff,uVar2);
    iVar6 = func_0x0185eb44(iVar1);
    func_0x0185eda4(iVar1,iVar8);
    func_0x018414b4();
    *(int *)(param_1 + iRam009ce14c + 0x14) = *(int *)(param_1 + iRam009ce14c + 0x14) + -1;
  }
code_r0x009ce0ac:
  iVar6 = func_0x009de9d4(*(undefined4 *)(param_1 + 0x600));
  if (iVar6 != 0) {
    if ((uVar3 == 0xffffffff) || (uVar7 != 0xffffffff)) {
      if ((uVar3 == 0xffffffff) && (uVar7 != 0xffffffff)) {
        iVar6 = 0;
        do {
          iVar8 = iVar6 + 1;
          func_0x009cdd3c(param_1,uVar7,iVar6);
          iVar6 = iVar8;
        } while (iVar8 != 0x10);
      }
    }
    else {
      iVar6 = 0;
      do {
        iVar8 = iVar6 + 1;
        func_0x009cdd3c(param_1,iVar6,uVar3);
        iVar6 = iVar8;
      } while (iVar8 != 0x10);
    }
  }
  return;
}





static void auto_009ca2ac(int param_1, int param_2, int param_3, int param_4){
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  *(int *)(param_1 + 0x600) = param_2;
  *(undefined2 *)(param_1 + 0x590) = *(undefined2 *)(param_2 + 0x20);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x520) = 0;
  *(undefined4 *)(param_1 + iRam009ca430) = 0;
  *(undefined4 *)(param_1 + 0x568) = 0;
  *(undefined4 *)(param_1 + 0x570) = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  *(undefined1 *)(param_1 + 0x10d) = 0;
  *(int *)(param_1 + 0x110) = param_3 << 4;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(int *)(param_1 + 0x118) = param_4 << 4;
  uVar7 = func_0x009de6b0(param_2,param_3,param_4,param_4,param_4);
  uVar4 = (uintptr_t)((ulonglong)uVar7 >> 0x20);
  func_0x009d3768(param_1 + 0x106,uVar4,(intptr_t)uVar7,uVar4);
  piVar3 = *(int **)(param_1 + 0x600);
  *(int *)(param_1 + 0x548) = piVar3[1];
  *(undefined1 *)(param_1 + iRam009ca434) = 0;
  *(undefined1 *)(param_1 + iRam009ca438) = 0;
  *(undefined4 *)(param_1 + 0x560) = 0;
  uVar2 = (**(code **)(*piVar3 + 0xac))();
  *(undefined2 *)(param_1 + iRam009ca43c) = uVar2;
  *(undefined4 *)(param_1 + iRam009ca440) = 0;
  iVar1 = iRam009ca444;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + iVar1) = 0x1000;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + iRam009ca448) = 0;
  *(undefined4 *)(param_1 + 0x588) = 0xffffffff;
  *(undefined4 *)(param_1 + iRam009ca44c) = 0;
  func_0x0064240c(param_1 + 0x120,0,0x100);
  *(undefined4 *)(param_1 + iRam009ca450) = 0;
  *(undefined4 *)(param_1 + 0x530) = 0;
  *(undefined4 *)(param_1 + iRam009ca454) = 0;
  *(undefined4 *)(param_1 + 0x528) = 0;
  *(undefined4 *)(param_1 + iRam009ca458) = 0;
  *(undefined4 *)(param_1 + 0x540) = 0;
  *(undefined4 *)(param_1 + iRam009ca45c) = 0;
  *(undefined4 *)(param_1 + 0x538) = 0;
  *(undefined4 *)(param_1 + iRam009ca460) = 0;
  puVar6 = (undefined4 *)(param_1 + 0x5c0);
  do {
    uVar4 = func_0x01843798(0xa8);
    func_0x009d9554(uVar4,param_1,iVar5);
    iVar5 = iVar5 + 1;
    *puVar6 = uVar4;
    uVar4 = uRam009ca464;
    puVar6 = puVar6 + 1;
  } while (iVar5 != 0x10);
  puVar6 = (undefined4 *)(param_1 + 0x220);
  do {
    *puVar6 = uVar4;
    puVar6 = puVar6 + 1;
  } while (puVar6 != (undefined4 *)(param_1 + 0x420));
  *(undefined4 *)(param_1 + iRam009ca468) = 0;
  *(undefined4 *)(param_1 + 0x608) = 0;
  *(undefined4 *)(param_1 + iRam009ca46c) = 0;
  *(undefined4 *)(param_1 + 0x610) = 0;
  *(undefined4 *)(param_1 + iRam009ca470) = 0;
  *(undefined4 *)(param_1 + 0x618) = 0;
  *(undefined4 *)(param_1 + iRam009ca474) = 0;
  *(undefined4 *)(param_1 + 0x620) = 0;
  *(undefined4 *)(param_1 + iRam009ca478) = 0;
  *(undefined4 *)(param_1 + 0x628) = 0;
  *(undefined4 *)(param_1 + iRam009ca47c) = 0;
  *(undefined4 *)(param_1 + 0x630) = 0;
  *(undefined4 *)(param_1 + iRam009ca480) = 0;
  *(undefined4 *)(param_1 + 0x638) = 0;
  *(undefined4 *)(param_1 + iRam009ca484) = 0;
  *(undefined4 *)(param_1 + 0x640) = 0;
  *(undefined1 *)(param_1 + 0x5b8) = 0;
  *(undefined1 *)(param_1 + iRam009ca488) = 0;
  return;
}





static void auto_009caa78(int param_1, int *param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x00d4fd6c(param_2);
  iVar5 = *(int *)(iVar1 + 4);
  iVar1 = func_0x0188434c(iVar5,0x640);
  iVar1 = iVar1 + (iVar5 + iVar1 * -0x640 >> 0x1f);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xf < iVar1) {
    iVar1 = 0xf;
  }
  *(undefined1 *)(param_2 + 2) = 1;
  iVar2 = *(int *)(param_1 + 0x110);
  iVar3 = (intptr_t)(((uintptr_t)(iVar2 >> 0x1f) >> 0x1c) + iVar2) >> 4;
  iVar5 = *(int *)(param_1 + 0x118);
  param_2[4] = iVar1;
  iVar4 = (intptr_t)(((uintptr_t)(iVar5 >> 0x1f) >> 0x1c) + iVar5) >> 4;
  param_2[3] = iVar3 + (iVar2 + iVar3 * -0x10 >> 0x1f);
  param_2[5] = iVar4 + (iVar5 + iVar4 * -0x10 >> 0x1f);
  func_0x009d967c(*(undefined4 *)((iVar1 + 0x170) * 4 + param_1),param_2);
  iVar1 = (**(code **)(*param_2 + 0x140))(param_2);
  if (iVar1 != 5) {
    *(int *)(param_1 + iRam009cab14) = *(int *)(param_1 + iRam009cab14) + 1;
  }
  *(undefined1 *)(param_1 + iRam009cab18) = 1;
  return;
}





static void auto_00dea378(int param_1){
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = iRam00dea594;
  piVar2 = *(int **)(param_1 + iRam00dea594);
  if (piVar2 == (int *)0x0) {
    if (*(char *)(param_1 + 0x5b8) != '\0') {
      bVar1 = true;
      piVar6 = (int *)(iRam00dea598 + param_1);
      piVar2 = piVar6;
      do {
        if ((*piVar2 != 0) && (iVar7 = *(int *)(*piVar2 + 0x70), iVar7 != 0)) {
          piVar4 = *(int **)(iVar7 + 0x114);
          if (3 < (intptr_t)*(int **)(iVar7 + 0x118) - (intptr_t)piVar4) {
            do {
              if (*piVar4 != 0) {
                bVar1 = (bool)(bVar1 & *(char *)(*piVar4 + 0x48) == '\0');
              }
              piVar4 = piVar4 + 1;
            } while (*(int **)(iVar7 + 0x118) != piVar4);
          }
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 != (int *)(iRam00dea594 + param_1));
      iVar7 = -(uintptr_t)(*(int *)(param_1 + iRam00dea598) == 0);
      iVar5 = iVar7 + 2;
      if (*(int *)(param_1 + 0x608) == 0) {
        iVar5 = iVar7 + 1;
      }
      if (*(int *)(param_1 + iRam00dea59c) != 0) {
        iVar5 = iVar5 + 1;
      }
      iVar7 = iVar5 + 1;
      if (*(int *)(param_1 + 0x610) == 0) {
        iVar7 = iVar5;
      }
      iVar5 = iVar7 + 1;
      if (*(int *)(param_1 + iRam00dea5a0) == 0) {
        iVar5 = iVar7;
      }
      iVar7 = iVar5 + 1;
      if (*(int *)(param_1 + 0x618) == 0) {
        iVar7 = iVar5;
      }
      iVar5 = iVar7 + 1;
      if (*(int *)(param_1 + iRam00dea5a4) == 0) {
        iVar5 = iVar7;
      }
      iVar7 = iVar5 + 1;
      if (*(int *)(param_1 + 0x620) == 0) {
        iVar7 = iVar5;
      }
      iVar5 = iVar7 + 1;
      if (*(int *)(param_1 + iRam00dea5a8) == 0) {
        iVar5 = iVar7;
      }
      iVar7 = iVar5 + 1;
      if (*(int *)(param_1 + 0x628) == 0) {
        iVar7 = iVar5;
      }
      iVar5 = iVar7 + 1;
      if (*(int *)(param_1 + iRam00dea5ac) == 0) {
        iVar5 = iVar7;
      }
      iVar7 = iVar5 + 1;
      if (*(int *)(param_1 + 0x630) == 0) {
        iVar7 = iVar5;
      }
      iVar5 = iVar7 + 1;
      if (*(int *)(param_1 + iRam00dea5b0) == 0) {
        iVar5 = iVar7;
      }
      iVar7 = iVar5 + 1;
      if (*(int *)(param_1 + 0x638) == 0) {
        iVar7 = iVar5;
      }
      iVar5 = iVar7 + 1;
      if (*(int *)(param_1 + iRam00dea5b4) == 0) {
        iVar5 = iVar7;
      }
      if (*(int *)(param_1 + 0x640) != 0) {
        iVar5 = iVar5 + 1;
      }
      if (bVar1) {
        iVar3 = func_0x01843798(0x150);
        func_0x00de85d0();
        func_0x00de9e00(iVar3,piVar6,iVar5);
        iVar7 = iRam00dea594;
        *(int *)(param_1 + iRam00dea594) = iVar3;
        *(undefined1 *)(iVar3 + 0x14c) = 1;
        func_0x009a7dac(*(undefined4 *)(**(int **)(iRam00dea5b8 + 0xdea544) + 0x14),
                        *(undefined4 *)(param_1 + iVar7));
      }
    }
  }
  else if (((char)piVar2[0x53] == '\0') && (*(char *)(param_1 + 0x5b8) != '\0')) {
    piVar6 = *(int **)(param_1 + 0x570);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))(piVar6);
      piVar2 = *(int **)(param_1 + iVar7);
    }
    *(undefined1 *)(param_1 + 0x5b8) = 0;
    *(int **)(param_1 + 0x570) = piVar2;
    (**(code **)(*piVar2 + 100))(piVar2,3);
    (**(code **)(**(int **)(param_1 + 0x570) + 100))(*(int **)(param_1 + 0x570),2);
    *(undefined4 *)(param_1 + iRam00dea594) = 0;
    piVar2 = (int *)(param_1 + iRam00dea598);
    piVar6 = (int *)(param_1 + iRam00dea594);
    do {
      if (*piVar2 != 0) {
        func_0x009db2bc();
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar6);
  }
  return;
}





static void auto_009cdea4(int param_1){
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uStack_40;
  uint uStack_38;
  
  func_0x00eaed98();
  uStack_38 = 0;
  do {
    uStack_40 = 0;
    do {
      uVar4 = uStack_40 | uStack_38 << 4;
      uVar7 = (uintptr_t)*(byte *)(param_1 + uVar4 + 0x120);
      if (0x10 < uVar7) {
        puVar5 = *(undefined4 **)(iRam009ce02c + 0x9cdeee);
        iVar3 = 0;
        do {
          iVar6 = *(int *)((((intptr_t)uVar7 >> 4) + 0x170) * 4 + param_1);
          uVar8 = uVar7 & 0xf;
          if (*(int *)(iVar6 + 0x18) == 0) {
            piVar2 = (int *)func_0x006c615c(*puVar5,0);
            if (piVar2 != (int *)0x0) goto code_r0x009cdf1a;
code_r0x009cdfbe:
            iVar9 = 0;
          }
          else {
            piVar2 = (int *)func_0x006c615c(*puVar5,*(ushort *)
                                                     ((uVar8 << 8 | uVar4) * 2 +
                                                     *(int *)(iVar6 + 0x18)) & 0xfff);
            if (piVar2 == (int *)0x0) goto code_r0x009cdfbe;
code_r0x009cdf1a:
            if (*(int *)(iVar6 + 0x18) == 0) {
              iVar9 = 0;
            }
            else {
              iVar9 = (intptr_t)(uintptr_t)*(ushort *)((uVar8 << 8 | uVar4) * 2 + *(int *)(iVar6 + 0x18)) >>
                      0xc;
            }
            iVar9 = (**(code **)(*piVar2 + 0x130))(piVar2,iVar9);
          }
          if ((*(int *)(param_1 + 0x600) != 0) &&
             (iVar1 = func_0x009e5540(*(int *)(param_1 + 0x600),uStack_40 + *(int *)(iVar6 + 0xc),
                                      uVar8 + *(int *)(iVar6 + 0x10),
                                      uStack_38 + *(int *)(iVar6 + 0x14)), iVar9 < iVar1)) {
            iVar9 = iVar1;
          }
          if ((0 < iVar9) && (iVar3 == 0)) {
            func_0x009cc990(param_1,1,uStack_40 & 0xff,*(int *)(iVar6 + 0x10) + uVar8 & 0xff,
                            uStack_38 & 0xff);
          }
          if (*(short *)(iVar6 + 0x2a) == 0) {
            uVar7 = *(int *)(iVar6 + 0x10) - 0xf;
          }
          uVar7 = uVar7 - 1;
          if ((intptr_t)uVar7 < 0x11) break;
          iVar3 = iVar9;
        } while( true );
      }
      uStack_40 = uStack_40 + 1;
    } while (uStack_40 != 0x10);
    uStack_38 = uStack_38 + 1;
    if (uStack_38 == 0x10) {
      func_0x00eaed98();
      iVar3 = func_0x009de9d4(*(undefined4 *)(param_1 + 0x600));
      iVar6 = 0;
      if (iVar3 != 0) {
        do {
          iVar3 = 0;
          do {
            iVar9 = iVar3 + 1;
            func_0x009cdd3c(param_1,iVar3,iVar6);
            iVar3 = iVar9;
          } while (iVar9 != 0x10);
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x10);
      }
      *(undefined1 *)(param_1 + 0x10d) = 1;
      func_0x00eaed98();
      return;
    }
  } while( true );
}





static void auto_009cb7ec(int param_1){
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = iRam009cb8c0 + 0x9cb804;
  *(undefined4 *)(param_1 + 0x11c) = uRam009cb8c4;
  iVar1 = func_0x009cb06c();
  uVar2 = iVar1 + 0xf;
  uVar6 = *(undefined4 *)(iVar5 + iRam009cb8c8);
  *(undefined4 *)(*(int *)(param_1 + 0x5c0) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb8cc) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x5c8) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb8d0) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x5d0) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb8d4) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x5d8) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb8d8) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x5e0) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb8dc) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x5e8) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb8e0) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x5f0) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb8e4) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + 0x5f8) + 0x20) = uVar6;
  *(undefined4 *)(*(int *)(param_1 + iRam009cb8e8) + 0x20) = uVar6;
  uVar14 = 0;
  do {
    iVar1 = 0;
    do {
      uVar4 = uVar14 | iVar1 << 4;
      *(short *)((uVar4 + 0x110) * 2 + param_1) = (short)uRam009cb8ec;
      uVar12 = uVar2;
      if (0 < (intptr_t)uVar2) {
        iVar7 = *(int *)(iVar5 + iRam009cb8f0);
        do {
          uVar10 = uVar12 - 1;
          puVar3 = (ushort *)func_0x009cb3ec(param_1,uVar14,uVar10,iVar1);
          if (*(char *)(iVar7 + (*puVar3 & 0xfff)) != '\0') break;
          uVar12 = uVar10;
        } while (uVar10 != 0);
      }
      *(char *)(param_1 + uVar4 + 0x120) = (char)uVar12;
      if ((intptr_t)uVar12 < *(int *)(param_1 + 0x11c)) {
        *(uint *)(param_1 + 0x11c) = uVar12;
      }
      iVar7 = func_0x009de9d4(*(undefined4 *)(param_1 + 0x600));
      if (iVar7 != 0) {
        iVar7 = *(int *)(iVar5 + iRam009cbc64);
        iVar13 = 0xf;
        uVar12 = uVar2;
        do {
          puVar3 = (ushort *)func_0x009cb3ec(param_1,uVar14,uVar12,iVar1);
          iVar13 = iVar13 - (uintptr_t)*(byte *)(iVar7 + (*puVar3 & 0xfff));
          if (iVar13 < 1) break;
          iVar8 = *(int *)((((intptr_t)uVar12 >> 4) + 0x170) * 4 + param_1);
          iVar9 = *(int *)(iVar8 + 0x1c);
          if (iVar9 == 0) {
            func_0x009d97b8(iVar8);
            iVar9 = *(int *)(iVar8 + 0x1c);
          }
          pbVar11 = (byte *)(iVar9 + ((uVar12 & 0xf) << 8 | uVar4));
          *pbVar11 = *pbVar11 & 0xf0 | (byte)iVar13;
          iStack_34 = *(int *)(param_1 + 0x110) + uVar14;
          iStack_30 = uVar12 + *(int *)(param_1 + 0x114);
          iStack_2c = *(int *)(param_1 + 0x118) + iVar1;
          uVar12 = uVar12 - 1;
          (**(code **)(**(int **)(param_1 + 0x600) + 0x68))(*(int **)(param_1 + 0x600),&iStack_34,0)
          ;
        } while (0 < (intptr_t)uVar12);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x10);
    uVar14 = uVar14 + 1;
    if (uVar14 == 0x10) {
      iVar1 = *(int *)(param_1 + 0x5c0);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + iRam009cbc68);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc9c);
      }
      iVar1 = *(int *)(param_1 + 0x5c8);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + iRam009cbc6c);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + 0x5d0);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + iRam009cbc70);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + 0x5d8);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + iRam009cbc74);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + 0x5e0);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + iRam009cbc78);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + 0x5e8);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + iRam009cbc7c);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + 0x5f0);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + iRam009cbc80);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + 0x5f8);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      iVar1 = *(int *)(param_1 + iRam009cbc84);
      if ((*(int *)(iVar1 + 0x10) + 0xf < *(int *)(param_1 + 0x11c)) &&
         (*(int *)(iVar1 + 0x1c) == 0)) {
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + iRam009cbc8c);
      }
      *(undefined1 *)(param_1 + iRam009cbc88) = 1;
      return;
    }
  } while( true );
}





static void auto_009ce150(int param_1, int *param_2){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  int *piStack_38;
  
  *(int **)(param_1 + 0x600) = param_2;
  iVar1 = (**(code **)(*param_2 + 0xa8))(param_2);
  iVar4 = *(int *)(param_1 + 0x110);
  iVar5 = (intptr_t)(((uintptr_t)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
  piVar11 = *(int **)(iRam009ce32c + 0x9ce198);
  iVar2 = *piVar11;
  if (iVar2 == 0) {
    iVar2 = func_0x01843798(0x124);
    func_0x00a37650();
    *piVar11 = iVar2;
  }
  func_0x00a3725c(iVar2,param_1);
  piStack_38 = (int *)(iRam009ce330 + param_1);
  iVar2 = 1;
  do {
    iVar8 = 0;
    piVar11 = piStack_38;
    do {
      iVar3 = func_0x009de880(param_2,(iVar5 + (iVar4 + iVar5 * -0x10 >> 0x1f)) - iVar2);
      if (iVar3 != 0) {
        *piVar11 = iVar3;
        func_0x009ce030(iVar3,iVar2,1 - iVar8,param_1);
      }
      iVar8 = iVar8 + 1;
      piVar11 = piVar11 + 3;
    } while (iVar8 != 3);
    piStack_38 = piStack_38 + 1;
    bVar13 = iVar2 != -1;
    iVar2 = iVar2 + -1;
  } while (bVar13);
  piVar11 = (int *)(param_1 + 0x5c0);
  while (iVar2 = *piVar11, iVar2 == 0) {
code_r0x009ce256:
    piVar11 = piVar11 + 1;
    if (piVar11 == (int *)(param_1 + 0x600)) {
      uVar10 = 0;
      (**(code **)(**(int **)(param_1 + 0x600) + 0xa0))();
      iVar1 = *(int *)(param_1 + 0x550);
      if (*(int *)(param_1 + iRam009ce334) - iVar1 >> 2 != 0) {
        do {
          uVar7 = *(undefined4 *)(uVar10 * 4 + iVar1);
          iVar1 = (**(code **)(**(int **)(param_1 + 0x600) + 0xa4))();
          if (iVar1 != 0) {
            func_0x007273a8(iVar1,uVar7);
          }
          iVar1 = *(int *)(param_1 + 0x550);
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uintptr_t)(*(int *)(param_1 + iRam009ce334) - iVar1 >> 2));
      }
      if (*(char *)(param_1 + 0x10d) == '\0') {
        FUN_009cdea4(param_1);
      }
      return;
    }
  }
  puVar9 = *(undefined4 **)(iVar2 + 0x38);
  puVar6 = *(undefined4 **)(iVar2 + 0x3c);
code_r0x009ce242:
  if (puVar9 != puVar6) {
    do {
      piVar12 = (int *)*puVar9;
      if ((piVar12 != (int *)0x0) && (iVar1 != 0)) {
        iVar4 = (**(code **)(*piVar12 + 0x68))(piVar12);
        if ((iVar4 != 0) && (iVar4 = func_0x00d68eac(iVar1,piVar12), iVar4 == 0))
        goto code_r0x009ce2ec;
        puVar6 = *(undefined4 **)(iVar2 + 0x3c);
      }
      puVar9 = puVar9 + 1;
      if (puVar9 == puVar6) break;
    } while( true );
  }
  goto code_r0x009ce256;
code_r0x009ce2ec:
  func_0x00d4ef58(piVar12);
  puVar6 = *(undefined4 **)(iVar2 + 0x3c);
  if ((puVar9 + 1 != puVar6) && ((intptr_t)puVar6 - (intptr_t)(puVar9 + 1) >> 2 != 0)) {
    FUN_006424e4(puVar9);
    puVar6 = *(undefined4 **)(iVar2 + 0x3c);
  }
  puVar6 = puVar6 + -1;
  *(undefined4 **)(iVar2 + 0x3c) = puVar6;
  goto code_r0x009ce242;
}





static void auto_009caf28(int param_1){
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  piVar3 = *(int **)(param_1 + 0x600);
  if (piVar3 != (int *)0x0) {
    uVar1 = (**(code **)(*piVar3 + 0xa8))(piVar3);
    piVar3 = (int *)(param_1 + 0x5c0);
    do {
      iVar6 = *piVar3;
      if ((*(int *)(iVar6 + 0xa0) != 0) && (*(int *)(*(int *)(param_1 + 0x600) + 0x5c) != 0)) {
        func_0x00b1c1e0();
        *(undefined4 *)(iVar6 + 0xa0) = 0;
      }
      iVar2 = *(int *)(iVar6 + 0x38);
      uVar4 = 0;
      if (*(int *)(iVar6 + 0x3c) - iVar2 >> 2 != 0) {
        do {
          while( true ) {
            piVar5 = *(int **)(uVar4 * 4 + iVar2);
            iVar2 = (**(code **)(*piVar5 + 0x68))(piVar5);
            if (iVar2 == 0) break;
            func_0x00d69178(uVar1,piVar5);
            iVar2 = *(int *)(iVar6 + 0x38);
            uVar4 = uVar4 + 1;
            if ((uintptr_t)(*(int *)(iVar6 + 0x3c) - iVar2 >> 2) <= uVar4) goto code_r0x009cafc8;
          }
          iVar2 = *(int *)(iVar6 + 0x38);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uintptr_t)(*(int *)(iVar6 + 0x3c) - iVar2 >> 2));
      }
code_r0x009cafc8:
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)(param_1 + 0x600));
    if (*(int *)(param_1 + iRam009cb064) - *(int *)(param_1 + 0x550) >> 2 != 0) {
      uVar4 = 0;
      do {
        iVar6 = (**(code **)(**(int **)(param_1 + 0x600) + 0xa4))();
        if (iVar6 != 0) {
          func_0x00721c18(iVar6,*(undefined4 *)(uVar4 * 4 + *(int *)(param_1 + 0x550)));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uintptr_t)(*(int *)(param_1 + iRam009cb064) - *(int *)(param_1 + 0x550) >> 2));
    }
    piVar3 = (int *)(iRam009cb068 + param_1);
    iVar6 = 1;
    do {
      iVar2 = 1;
      piVar5 = piVar3;
      do {
        if (*piVar5 != 0) {
          func_0x009caf10(*piVar5,iVar6,iVar2,param_1);
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 3;
        bVar7 = iVar2 != -1;
        iVar2 = iVar2 + -1;
      } while (bVar7);
      piVar3 = piVar3 + 1;
      bVar7 = iVar6 != -1;
      iVar6 = iVar6 + -1;
    } while (bVar7);
    *(undefined4 *)(param_1 + 0x600) = 0;
  }
  return;
}





static void auto_009ccc10(int param_1, uint param_2, uint param_3, uint param_4){
  char cVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar4 = iRam009ccec4 + 0x9ccc28;
  uVar5 = param_4 * 0x10;
  iVar6 = param_1 + uVar5 + param_2;
  uVar12 = (uintptr_t)*(byte *)(iVar6 + 0x120);
  uVar11 = uVar12;
  if ((intptr_t)uVar12 < (intptr_t)param_3) {
    uVar11 = param_3;
  }
  if (uVar11 != 0) {
    iVar7 = *(int *)(iVar4 + iRam009ccec8);
    uVar13 = uVar11;
    do {
      uVar11 = uVar13 - 1;
      puVar2 = (ushort *)func_0x009cb3ec(param_1,param_2,uVar11,param_4);
      if (*(char *)(iVar7 + (*puVar2 & 0xfff)) != '\0') {
        uVar11 = uVar13;
        break;
      }
      uVar13 = uVar11;
    } while (uVar11 != 0);
  }
  if (uVar11 != uVar12) {
    iVar7 = *(int *)(param_1 + 0x110) + param_2;
    iVar8 = *(int *)(param_1 + 0x118) + param_4;
    pcVar9 = *(char **)(iVar4 + iRam009ccecc);
    if (*pcVar9 != '\0') {
      func_0x009e5b60(*(undefined4 *)(param_1 + 0x600),iVar7,iVar8,uVar11,uVar12);
    }
    *(char *)(iVar6 + 0x120) = (char)uVar11;
    iVar3 = func_0x009de9d4(*(undefined4 *)(param_1 + 0x600));
    if (iVar3 != 0) {
      if ((intptr_t)uVar11 < (intptr_t)uVar12) {
        uVar13 = uVar11;
        do {
          iVar3 = *(int *)(*(int *)((((intptr_t)uVar13 >> 4) + 0x170) * 4 + param_1) + 0x1c);
          if (iVar3 != 0) {
            pbVar10 = (byte *)(iVar3 + ((uVar13 & 0xf) << 8 | uVar5 | param_2));
            *pbVar10 = *pbVar10 & 0xf0 | 0xf;
          }
          uVar14 = uVar13 + 1;
          iStack_34 = iVar7;
          uStack_30 = uVar13;
          iStack_2c = iVar8;
          (**(code **)(**(int **)(param_1 + 0x600) + 0x68))(*(int **)(param_1 + 0x600),&iStack_34,0)
          ;
          uVar13 = uVar14;
        } while ((intptr_t)uVar14 < (intptr_t)uVar12);
      }
      else if ((intptr_t)uVar12 < (intptr_t)uVar11) {
        uVar13 = uVar12;
        do {
          iVar3 = *(int *)(*(int *)((((intptr_t)uVar13 >> 4) + 0x170) * 4 + param_1) + 0x1c);
          if (iVar3 != 0) {
            pbVar10 = (byte *)(iVar3 + ((uVar13 & 0xf) << 8 | uVar5 | param_2));
            *pbVar10 = *pbVar10 & 0xf0;
          }
          iStack_34 = iVar7;
          uStack_30 = uVar13;
          iStack_2c = iVar8;
          (**(code **)(**(int **)(param_1 + 0x600) + 0x68))(*(int **)(param_1 + 0x600),&iStack_34,0)
          ;
          uVar14 = uVar13 & 0xff;
          uVar13 = uVar13 + 1;
          FUN_009cc990(param_1,0,param_2 & 0xff,uVar14,param_4 & 0xff);
        } while ((intptr_t)uVar13 < (intptr_t)uVar11);
      }
      uVar13 = 0xf;
      while ((0 < (intptr_t)uVar13 && (0 < (intptr_t)uVar11))) {
        uVar11 = uVar11 - 1;
        puVar2 = (ushort *)func_0x009cb3ec(param_1,param_2,uVar11,param_4);
        uVar14 = (uintptr_t)*(byte *)(*(int *)(iVar4 + iRam009ccec8) + (*puVar2 & 0xfff));
        if (uVar14 == 0) {
          uVar14 = 1;
        }
        uVar13 = uVar13 - uVar14 & (intptr_t)~(uVar13 - uVar14) >> 0x1f;
        iVar3 = *(int *)(*(int *)((((intptr_t)uVar11 >> 4) + 0x170) * 4 + param_1) + 0x1c);
        if (iVar3 != 0) {
          pbVar10 = (byte *)(iVar3 + ((uVar11 & 0xf) << 8 | uVar5 | param_2));
          *pbVar10 = *pbVar10 & 0xf0 | (byte)uVar13;
        }
      }
    }
    uVar11 = (uintptr_t)*(byte *)(iVar6 + 0x120);
    if ((intptr_t)uVar11 < *(int *)(param_1 + 0x11c)) {
      *(uint *)(param_1 + 0x11c) = uVar11;
    }
    if (uVar11 < uVar12) {
      cVar1 = *pcVar9;
      uVar5 = uVar12;
      uVar12 = uVar11;
    }
    else {
      cVar1 = *pcVar9;
      uVar5 = uVar11;
    }
    if ((cVar1 != '\0') && (iVar4 = func_0x009de9d4(*(undefined4 *)(param_1 + 0x600)), iVar4 != 0))
    {
      func_0x009cb198(param_1,iVar7 + -1,iVar8,uVar12,uVar5);
      func_0x009cb198(param_1,iVar7 + 1,iVar8,uVar12,uVar5);
      func_0x009cb198(param_1,iVar7,iVar8 + -1,uVar12,uVar5);
      func_0x009cb198(param_1,iVar7,iVar8 + 1,uVar12,uVar5);
      func_0x009cb198(param_1,iVar7,iVar8,uVar12,uVar5);
    }
    *(undefined1 *)(param_1 + iRam009cced0) = 1;
  }
  return;
}





static void auto_009cbeb0(int param_1){
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_44 = 8;
  do {
    iVar3 = *(int *)(param_1 + iRam009cc034);
    if (iRam009cc038 < iVar3) {
      return;
    }
    iVar4 = iVar3 + ((uintptr_t)(iVar3 >> 0x1f) >> 0x1c);
    uVar5 = (uintptr_t)(iVar4 >> 0x1f) >> 0x1c;
    uVar5 = ((iVar4 >> 4) + uVar5 & 0xf) - uVar5;
    iVar4 = (intptr_t)(((uintptr_t)(iVar3 >> 0x1f) >> 0x18) + iVar3) >> 8;
    *(int *)(param_1 + iRam009cc034) = iVar3 + 1;
    iVar6 = *(int *)(param_1 + 0x110);
    iVar7 = *(int *)(param_1 + 0x118);
    iVar10 = 0;
    do {
      while (iVar8 = *(int *)((iVar3 % 0x10 + 0x170) * 4 + param_1), *(short *)(iVar8 + 0x2a) != 0)
      {
        iVar8 = *(int *)(iVar8 + 0x18);
        if ((iVar8 == 0) ||
           ((*(ushort *)((iVar10 << 8 | uVar5 | iVar4 << 4) * 2 + iVar8) & 0xfff) == 0))
        goto code_r0x009cbf84;
code_r0x009cbf4c:
        iVar10 = iVar10 + 1;
        if (iVar10 == 0x10) goto code_r0x009cc01a;
      }
      if (((iVar10 != 0) && (((iVar10 != 0xf && (uVar5 != 0)) && (uVar5 != 0xf)))) &&
         ((iVar4 != 0 && (iVar4 != 0xf)))) goto code_r0x009cbf4c;
code_r0x009cbf84:
      puVar1 = *(undefined4 **)(iRam009cc03c + 0x9cbf94);
      piVar9 = *(int **)(iRam009cc040 + 0x9cbf9a);
      iStack_3c = (iVar3 % 0x10) * 0x10 + iVar10;
      piVar11 = piVar9 + 0x12;
      iStack_40 = iVar6 + uVar5;
      iStack_38 = iVar7 + iVar4;
      do {
        iStack_30 = iStack_3c + piVar9[1];
        iStack_2c = iStack_38 + piVar9[2];
        iStack_34 = iStack_40 + *piVar9;
        uVar2 = (**(code **)(**(int **)(param_1 + 0x600) + 0x3c))
                          (*(int **)(param_1 + 0x600),&iStack_34);
        iVar8 = func_0x00abd76c(*puVar1,uVar2,1);
        if (0 < *(int *)(iVar8 + 0x48)) {
          func_0x009e5bf4(*(undefined4 *)(param_1 + 0x600),&iStack_34);
        }
        piVar9 = piVar9 + 3;
      } while (piVar9 != piVar11);
      func_0x009e5bf4(*(undefined4 *)(param_1 + 0x600),&iStack_40);
      iVar10 = iVar10 + 1;
    } while (iVar10 != 0x10);
code_r0x009cc01a:
    iStack_44 = iStack_44 + -1;
    if (iStack_44 == 0) {
      return;
    }
  } while( true );
}





static void auto_00deae8c(int *param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5){
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piStack_154;
  int iStack_150;
  int iStack_148;
  int *piStack_13c;
  int iStack_134;
  undefined4 uStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  
  if ((param_2 != 0) &&
     ((uStack_12c = 1, param_4 != 1 ||
      (iStack_150 = func_0x00de8158(param_3,iRam00deb0c8 + 0xdeb08a), iStack_150 != 0)))) {
    iStack_148 = 0;
    piStack_154 = param_1;
    do {
      iVar3 = *piStack_154;
      piVar11 = (int *)0x0;
      piVar6 = (int *)(iVar3 + 0x5c0);
      piVar8 = (int *)0x0;
      piVar10 = (int *)0x0;
      do {
        while( true ) {
          iVar7 = *piVar6;
          piVar9 = piVar8;
          piStack_13c = piVar10;
          if (*(short *)(iVar7 + 0x2a) != 0) break;
code_r0x00deaee2:
          piVar6 = piVar6 + 1;
          piVar8 = piVar9;
          piVar10 = piStack_13c;
          if (piVar6 == (int *)(iVar3 + 0x600)) goto code_r0x00deaf2e;
        }
        iStack_124 = *(int *)(iVar7 + 0x10) * 100;
        iStack_120 = *(int *)(iVar7 + 0x14) * 100;
        iStack_128 = *(int *)(iVar7 + 0xc) * 100;
        func_0x009dcba4(iVar7,&iStack_128,0);
        if (*(int *)(iVar7 + 0x70) == 0) goto code_r0x00deaee2;
        if (piVar8 == piVar11) {
          uVar5 = (intptr_t)piVar8 - (intptr_t)piVar10 >> 2;
          if (uVar5 == 0) {
            iStack_134 = 4;
code_r0x00deb01e:
            piStack_13c = (int *)func_0x01843798(iStack_134);
            piVar9 = piStack_13c + 1;
          }
          else {
            uVar2 = uVar5 * 2;
            if ((uVar2 < uVar5) || (uRam00deb0cc < uVar2)) {
              iStack_134 = -4;
              goto code_r0x00deb01e;
            }
            iStack_134 = uVar5 << 3;
            piVar9 = (int *)&UndefinedInstruction;
            piStack_13c = (int *)0x0;
            if (uVar2 != 0) goto code_r0x00deb01e;
          }
          piVar11 = (int *)((intptr_t)piStack_13c + ((intptr_t)piVar8 - (intptr_t)piVar10));
          if (piVar11 != (int *)0x0) {
            *piVar11 = iVar7;
          }
          if (piVar8 != piVar10) {
            piVar11 = piStack_13c;
            piVar9 = piVar10;
            do {
              if (piVar11 != (int *)0x0) {
                *piVar11 = *piVar9;
              }
              piVar9 = piVar9 + 1;
              piVar11 = piVar11 + 1;
            } while (piVar8 != piVar9);
            piVar9 = (int *)(((intptr_t)piVar8 - (intptr_t)(piVar10 + 1) & 0xfffffffcU) + 8 + (intptr_t)piStack_13c
                            );
          }
          if (piVar10 != (int *)0x0) {
            func_0x018414b4(piVar10);
          }
          piVar11 = (int *)(iStack_134 + (intptr_t)piStack_13c);
          goto code_r0x00deaee2;
        }
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar7;
        }
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (piVar6 != (int *)(iVar3 + 0x600));
code_r0x00deaf2e:
      if (param_4 == 0) {
        iVar1 = *(int *)(iVar3 + 0x110);
        iVar4 = (intptr_t)(((uintptr_t)(iVar1 >> 0x1f) >> 0x1c) + iVar1) >> 4;
        iVar3 = *(int *)(iVar3 + 0x118);
        iVar7 = (intptr_t)(((uintptr_t)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
        func_0x00642448(&iStack_128,iRam00deb0c4 + 0xdeaf6c,iVar4 + (iVar1 + iVar4 * -0x10 >> 0x1f),
                        iVar7 + (iVar3 + iVar7 * -0x10 >> 0x1f));
        iStack_150 = func_0x00de8158(param_3,&iStack_128);
        uStack_12c = 1;
      }
      piVar6 = (int *)func_0x01843798(0x150);
      func_0x00de85d0();
      iVar7 = (intptr_t)piVar8 - (intptr_t)piVar10 >> 2;
      func_0x00deab44(piVar6,piVar10,iVar7);
      func_0x00de9450(piVar6,iStack_150,param_5,&uStack_12c,param_3);
      (**(code **)(*piVar6 + 4))(piVar6);
      iVar3 = 0;
      if (iVar7 != 0) {
        do {
          func_0x009db2bc(piVar10[iVar3]);
          iVar3 = iVar3 + 1;
        } while (iVar3 != iVar7);
      }
      if (param_4 == 0) {
        func_0x00642484(iStack_150);
      }
      if (piVar10 != (int *)0x0) {
        func_0x018414b4(piVar10);
      }
      piStack_154 = piStack_154 + 1;
      iStack_148 = iStack_148 + 1;
    } while (iStack_148 != param_2);
    if (param_4 == 1) {
      func_0x00642484(iStack_150);
    }
    func_0x00de8eb4(param_3);
  }
  return;
}





static void auto_00de8708(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  func_0x00eaeeac(param_2);
  func_0x00eaef5c(param_2,0x648);
  func_0x00eaef5c(param_2,*(int *)(param_1 + 0x558) - *(int *)(param_1 + 0x550),0x550,
                  *(int *)(param_1 + 0x558),param_4);
  func_0x00eaef5c(param_2,*(int *)(param_1 + 0x580) - *(int *)(param_1 + 0x578));
  func_0x00eaef5c(param_2,*(int *)(param_1 + 0x5a8) << 2);
  puVar4 = (undefined4 *)(param_1 + 0x5c0);
  do {
    piVar1 = (int *)*puVar4;
    puVar4 = puVar4 + 1;
    uVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
    func_0x00eaef5c(param_2,uVar2);
  } while (puVar4 != (undefined4 *)(param_1 + 0x600));
  if ((*(int *)(param_1 + 0x570) != 0) &&
     (iVar3 = func_0x00e8d618(*(int *)(param_1 + 0x570),*(undefined4 *)(iRam00de87a8 + 0xde8786)),
     iVar3 != 0)) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x570) + 0x50))(*(int **)(param_1 + 0x570),param_2);
    func_0x00eaef5c(param_2,uVar2);
  }
  func_0x00eaef50(param_2);
  return;
}





static undefined4 auto_009d7efc(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  
  func_0x0073c2ac(auStack_54,0x400,0);
  func_0x009d7198(param_3,param_4,param_5,auStack_54,param_1);
  iVar7 = (iStack_4c - iStack_48) + iStack_50;
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x600) + 0xc);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x600) + 8);
  *(undefined4 *)(param_2 + 0x14) = uVar5;
  uVar4 = *(uint *)(param_2 + 8);
  *(uint *)(param_2 + 8) = uVar4 | 1;
  uVar1 = *(ushort *)(param_1 + iRam009d800c);
  *(uint *)(param_2 + 8) = uVar4 | 3;
  *(uint *)(param_2 + 0x18) = (uintptr_t)uVar1;
  iVar3 = *(int *)(param_1 + 0x110);
  iVar6 = (intptr_t)(((uintptr_t)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  *(int *)(param_2 + 0x1c) = iVar6 + (iVar3 + iVar6 * -0x10 >> 0x1f);
  *(uint *)(param_2 + 8) = uVar4 | 7;
  iVar3 = *(int *)(param_1 + 0x118);
  iVar6 = (intptr_t)(((uintptr_t)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  *(int *)(param_2 + 0x20) = iVar6 + (iVar3 + iVar6 * -0x10 >> 0x1f);
  iVar3 = *(int *)(param_2 + 0x28);
  *(uint *)(param_2 + 8) = uVar4 | 0x4f;
  if (iVar3 == 0) {
    iVar3 = func_0x01843798(0x1c);
    func_0x008b2604();
    *(int *)(param_2 + 0x28) = iVar3;
  }
  piVar2 = *(int **)(iVar3 + 0x18);
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 4;
  if (piVar2 == (int *)**(int **)(iRam009d8010 + 0x9d7fac)) {
    piVar2 = (int *)func_0x01843798(4);
    *piVar2 = *(int *)(iRam009d8014 + 0x9d7fe0) + 0xc;
    *(int **)(iVar3 + 0x18) = piVar2;
  }
  func_0x0187157c(piVar2,iStack_48,iVar7);
  *(int *)(iVar3 + 0x14) = iVar7;
  *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 2;
  func_0x007302a4(auStack_54);
  return 1;
}





/* WARNING: Control flow encountered bad instruction data */

static void auto_009cac44(int param_1, int *param_2, int param_3){
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined1 auStack_68 [68];
  
  piVar5 = *(int **)(param_1 + 0x550);
  iVar11 = iRam009caea8 + 0x9cac66;
  iVar10 = *(int *)(param_1 + iRam009caea4) - (intptr_t)piVar5 >> 2;
  if (iVar10 == 0) {
    return;
  }
  if ((int *)*piVar5 != param_2) {
    iVar8 = 0;
    do {
      piVar5 = piVar5 + 1;
      iVar8 = iVar8 + 1;
      if (iVar8 == iVar10) {
        return;
      }
    } while ((int *)*piVar5 != param_2);
  }
  *piVar5 = *(int *)(*(int *)(param_1 + iRam009caea4) + -4);
  puVar1 = *(undefined4 **)(param_1 + 0x550);
  puVar6 = *(undefined4 **)(param_1 + iRam009caea4);
  uVar3 = (intptr_t)puVar6 - (intptr_t)puVar1 >> 2;
  uVar9 = uVar3 - 1;
  if (uVar9 <= uVar3) {
    if (uVar9 < uVar3) {
      *(undefined4 **)(param_1 + iRam009caea4) = puVar1 + uVar9;
    }
    goto joined_r0x009cad8e;
  }
  if (*(int *)(param_1 + 0x558) - (intptr_t)puVar6 >> 2 == -1) {
    iVar10 = -1;
    do {
      iVar10 = iVar10 + -1;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    } while (iVar10 != 0);
    *(int *)(param_1 + 0x554) = *(int *)(param_1 + 0x554) + -4;
    goto joined_r0x009cad8e;
  }
  if (uRam009caeb8 - uVar3 != -1) {
    func_0x0187020c(iRam009caebc + 0x9caea0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uRam009caeb8 < uVar9) {
    iVar10 = -4;
code_r0x009cae0e:
    puVar12 = (undefined4 *)func_0x01843798(iVar10);
    puVar1 = *(undefined4 **)(param_1 + 0x550);
    puVar6 = *(undefined4 **)(param_1 + 0x554);
  }
  else {
    if (uVar9 != 0) {
      iVar10 = uVar9 * 4;
      goto code_r0x009cae0e;
    }
    puVar12 = (undefined4 *)0x0;
    iVar10 = 0;
  }
  if (puVar6 == puVar1) {
    puVar1 = puVar12;
  }
  else {
    puVar2 = puVar12;
    puVar4 = puVar1;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar2 = puVar2 + 1;
    } while (puVar6 != puVar4);
    puVar1 = puVar12 + ((uintptr_t)((intptr_t)puVar6 - (intptr_t)(puVar1 + 1)) >> 2) + 1;
  }
  iVar8 = -1;
  puVar6 = puVar1;
  do {
    iVar8 = iVar8 + -1;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  } while (iVar8 != 0);
  if (*(int *)(param_1 + 0x550) != 0) {
    func_0x018414b4();
  }
  *(undefined4 **)(param_1 + 0x550) = puVar12;
  *(undefined4 **)(param_1 + 0x554) = puVar1 + -1;
  *(int *)(param_1 + 0x558) = (intptr_t)puVar12 + iVar10;
joined_r0x009cad8e:
  if (param_3 != 0) {
    iVar10 = param_2[0xf];
    func_0x00642448(auStack_68,iRam009caeac + 0x9cace0,param_2[10],param_2[0xb],param_2[0xc]);
    puVar1 = *(undefined4 **)(iVar11 + iRam009caeb0);
    uVar7 = *puVar1;
    func_0x018722e4(&iStack_6c,auStack_68,auStack_74);
    func_0x00b12a78(uVar7,&iStack_6c,0,0,0,0,0,iVar10);
    iVar10 = *(int *)(iVar11 + iRam009caeb4);
    iVar11 = iStack_6c + -0xc;
    if ((iVar11 != iVar10) && (iVar8 = func_0x018858cc(iStack_6c + -4,0xffffffff), iVar8 < 1)) {
      func_0x01871148(iVar11,auStack_70);
    }
    uVar7 = *puVar1;
    func_0x018722e4(&iStack_6c,auStack_68,auStack_74);
    func_0x00b12a78(uVar7,&iStack_6c,1,0,0,0,0);
    if ((iStack_6c + -0xc != iVar10) &&
       (iVar10 = func_0x018858cc(iStack_6c + -4,0xffffffff), iVar10 < 1)) {
      func_0x01871148(iStack_6c + -0xc,auStack_70);
    }
    (**(code **)(*param_2 + 4))(param_2);
  }
  return;
}





static void auto_009cc134(){
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  int iStack_1c;
  
  iVar1 = func_0x009cc0b4();
  if (iVar1 == 0) {
    return;
  }
  if (iStack_1c < 0) {
    return;
  }
  *(undefined2 *)(iStack_1c * 2 + *(int *)(iVar1 + 4)) = *(undefined2 *)(*(int *)(iVar1 + 8) + -2);
  puVar3 = *(undefined2 **)(iVar1 + 4);
  puVar6 = *(undefined2 **)(iVar1 + 8);
  uVar7 = (intptr_t)puVar6 - (intptr_t)puVar3 >> 1;
  uVar8 = uVar7 - 1;
  if (uVar8 <= uVar7) {
    if (uVar8 < uVar7) {
      *(undefined2 **)(iVar1 + 8) = puVar3 + uVar8;
      return;
    }
    return;
  }
  if (*(int *)(iVar1 + 0xc) - (intptr_t)puVar6 >> 1 == -1) {
    iVar4 = -1;
    do {
      iVar4 = iVar4 + -1;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    } while (iVar4 != 0);
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -2;
    return;
  }
  iVar4 = iRam009cc214 - uVar7;
  if (iVar4 == -1) {
    if (-1 < (intptr_t)uVar8) {
      puVar10 = (undefined2 *)0x0;
      iVar9 = 0;
      if (uVar8 == 0) goto code_r0x009cc1a6;
      goto code_r0x009cc210;
    }
    iVar9 = -2;
  }
  else {
    func_0x0187020c(iRam009cc218 + 0x9cc20e);
code_r0x009cc210:
    iVar9 = uVar8 * 2;
  }
  puVar10 = (undefined2 *)func_0x01843798(iVar9);
  puVar3 = *(undefined2 **)(iVar1 + 4);
  puVar6 = *(undefined2 **)(iVar1 + 8);
code_r0x009cc1a6:
  if (puVar3 == puVar6) {
    puVar3 = puVar10;
  }
  else {
    puVar2 = puVar10;
    puVar5 = puVar3;
    do {
      if (puVar2 != (undefined2 *)0x0) {
        *puVar2 = *puVar5;
      }
      puVar5 = puVar5 + 1;
      puVar2 = puVar2 + 1;
    } while (puVar6 != puVar5);
    puVar3 = puVar10 + ((uintptr_t)((intptr_t)puVar6 - (intptr_t)(puVar3 + 1)) >> 1) + 1;
  }
  puVar6 = puVar3;
  do {
    iVar4 = iVar4 + -1;
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  } while (iVar4 != 0);
  if (*(int *)(iVar1 + 4) != 0) {
    func_0x018414b4();
  }
  *(undefined2 **)(iVar1 + 4) = puVar10;
  *(undefined2 **)(iVar1 + 8) = puVar3 + -1;
  *(int *)(iVar1 + 0xc) = (intptr_t)puVar10 + iVar9;
  return;
}



