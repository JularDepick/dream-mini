/* class: ChunkViewerList */
#include "gen/game/ChunkViewerList.h"
#include "gen/game/_rebuild32.h"
#include "gen/game/Chunk.h"
#include "gen/game/ChunkViewer.h"
#include "gen/net/GameNetManager.h"
#include "ogre/core/OgreLog.h"
#include "game/World.h"
#include "data/RecordPkgManager.h"

#include "stubs.h"

#include "stubs.h"
// AUTO_COMPAT_DEFS
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
static inline uintptr_t VectorGetElement(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void VectorMultiplyAccumulate(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){}
static inline uintptr_t VectorAdd(uintptr_t a,uintptr_t b,uintptr_t c,uintptr_t d){return 0;}
static inline void SatQ(uintptr_t a,uintptr_t b,uintptr_t c){}
static inline void HintPreloadData(uintptr_t x){}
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
static void auto_0099f1f4(int param_1 = 0, int param_2 = 0, uint param_3 = 0, int param_4 = 0);
static uintptr_t iRam0099f340 = 0;
static uintptr_t uRam0099f344 = 0;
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
static void auto_009a09e4(int *param_1 = 0, int param_2 = 0);
static uintptr_t uRam009a0af0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0099f40c(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, char param_6 = 0, char param_7 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00848e58(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008496f4(...);
static uintptr_t uRam0099f5ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009a0c08(int *param_1 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x008ed618(...);
extern "C" int func_0x008ed6cc(...);
extern "C" int func_0x0099f40c(...);
extern "C" int func_0x0099f6ac(...);
extern "C" int func_0x009a06c4(...);
extern "C" int func_0x009cb3ec(...);
extern "C" int func_0x009d4a08(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x01843874(...);
static uintptr_t iRam009a1094 = 0;
static uintptr_t iRam009a109c = 0;
static uintptr_t iRam009a10a0 = 0;
static uintptr_t uRam009a1098 = 0;
static uintptr_t uRam009a10a4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009a06c4(int *param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0, int param_5 = 0);
extern "C" int func_0x00785104(...);
extern "C" int func_0x007859a8(...);
extern "C" int func_0x008b2604(...);
extern "C" int func_0x008b2c78(...);
extern "C" int func_0x008ed290(...);
extern "C" int func_0x008ed304(...);
extern "C" int func_0x0099f5f0(...);
extern "C" int func_0x009d7d6c(...);
extern "C" int func_0x00e55b84(...);
extern "C" int func_0x00e55bac(...);
extern "C" int func_0x00e55c60(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_0099f40c(...);
static uintptr_t iRam009a09d4 = 0;
static uintptr_t iRam009a09d8 = 0;
static uintptr_t iRam009a09dc = 0;
static uintptr_t iRam009a09e0 = 0;


static int32_t iRam0099f6a8 = 0;

/* 原库常量池 0x0099f6a8 处的槽: 全局待清理表, 以首尾指针表示; 转写侧持零初值副本. */

ChunkViewerList::ChunkViewerList()
{
  // 原库把 0x0/0x4/0x8/0xc/0x90/0x94 六个槽清零.
  for (uintptr_t off : {0x0u, 0x4u, 0x8u, 0xcu, 0x90u, 0x94u}) {
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + off) = 0;
  }
}

ChunkViewerList::~ChunkViewerList()
{
}

void ChunkViewerList::addViewer(ChunkViewer* arg0)
{
  auto_009a09e4((int *)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- clearDirtyWatchers @ 0099f694 ----
void ChunkViewerList::clearDirtyWatchers()
{
  /* 原库经全局槽取待清理表(首/尾两个 32 位指针槽), 元素个数非零时把尾指针拉回首. */
  int32_t *table = *(int32_t **)((uintptr_t)iRam0099f6a8);
  if (((table[1] - table[0]) >> 2) != 0) {
    table[1] = table[0];
  }
  return;
}

// ---- flushSendUpdate @ 0x009a10a8 ----
void ChunkViewerList::flushSendUpdate()
{
  /* 原库遍历 m_DirtyWatchers 首尾槽指向的列表数组逐项刷新广播, 结束后把尾指针拉回首. */
  uintptr_t begin = rbGetPtrSlot(m_DirtyWatchers[0]);
  uintptr_t end = rbGetPtrSlot(m_DirtyWatchers[1]);
  uint32_t count = static_cast<uint32_t>((end - begin) >> 2);
  if (count == 0) {
    return;
  }
  for (uint32_t i = 0; i < count; ++i) {
    uint32_t const elemTok = *reinterpret_cast<uint32_t const *>(begin + i * 4);
    ChunkViewerList *const list = reinterpret_cast<ChunkViewerList *>(rbGetPtrSlot(elemTok));
    if (list != 0) {
      list->sendChunkUpdateToPlayers();
    }
    begin = rbGetPtrSlot(m_DirtyWatchers[0]);
    end = rbGetPtrSlot(m_DirtyWatchers[1]);
    count = static_cast<uint32_t>((end - begin) >> 2);
  }
  if (count != 0) {
    uintptr_t const beginNow = rbGetPtrSlot(m_DirtyWatchers[0]);
    rbSetPtrSlot(m_DirtyWatchers[1], beginNow);
  }
  return;
}

// ---- logSendWholeChunk @ 0099f348 ----
void ChunkViewerList::logSendWholeChunk(ChunkViewer *viewer, int a2, int a3, int a4, int a5)
{
  GameNetManager *const net = GameNetManager::getInstance();
  if (net == nullptr) {
    return;
  }
  int32_t const serverUin = static_cast<int32_t>(net->getServerUin());
  if (viewer == nullptr) {
    int32_t *it = reinterpret_cast<int32_t *>(rbGetPtrSlot(f0004_ptr));
    int32_t *const end = reinterpret_cast<int32_t *>(rbGetPtrSlot(f0008_ptr));
    if (it == end) {
      return;
    }
    while (it != end) {
      ChunkViewer *const cur =
          reinterpret_cast<ChunkViewer *>(rbGetPtrSlot(static_cast<uint32_t>(it[0])));
      int32_t const curUin =
          (cur != nullptr) ? static_cast<int32_t>(cur->f0018_u32) : 0;
      if (serverUin != curUin && 0 < curUin && it[1] != 0) {
        Ogre::LogSetCurParam(
            "F:/trunk/env2/client/miniGame/iworld/worlddata/ChunkViewer.cpp", 0x15d, 2);
        Ogre::LogMessage(
            "sendWholeChunk: to=%d, inittype=%d, sectionflags=%d, index=(%d,%d)", curUin,
            a2, a3, a4, a5);
      }
      it += 2;
    }
    return;
  }
  int32_t const viewerUin = static_cast<int32_t>(viewer->f0018_u32);
  if (serverUin != viewerUin) {
    Ogre::LogSetCurParam(
        "F:/trunk/env2/client/miniGame/iworld/worlddata/ChunkViewer.cpp", 0x152, 2);
    Ogre::LogMessage(
        "sendWholeChunk: to=%d, inittype=%d, sectionflags=%d, index=(%d,%d)", viewerUin,
        a2, a3, a4, a5);
  }
  return;
}

undefined4 ChunkViewerList::needSendChunkChange(ChunkViewer*)
{
  return (undefined4)0;
}

void ChunkViewerList::onBlockChange(int arg0, int arg1, int arg2)
{
  auto_0099f1f4((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)));
}

undefined4 ChunkViewerList::onRequestChunk(ChunkViewer*, char const*)
{
  return (undefined4)0;
}

// ---- removeViewer @ 009a0af4
void ChunkViewerList::removeViewer(ChunkViewer *viewer)
{
  /* 观看者表按 2 个 32 位槽一组存放, 首槽是观看者指针令牌, 首尾槽 f0004_ptr / f0008_ptr 亦为令牌. */
  int32_t *piVar4 = (int32_t *)rbGetPtrSlot(f0004_ptr);
  int32_t *end = (int32_t *)rbGetPtrSlot(f0008_ptr);
  int32_t iVar2;
  if (piVar4 == end)
  {
    return;
  }
  for (;;)
  {
    iVar2 = piVar4[0];
    if ((void *)rbGetPtrSlot((uint32_t)iVar2) == (void *)viewer)
    {
      break;
    }
    piVar4 = piVar4 + 2;
    if (piVar4 == end)
    {
      return;
    }
  }
  this->sendWholeChunkToPlayer(viewer, 1, 0, (char const *)0);
  int32_t *piVar1 = (int32_t *)rbGetPtrSlot(f0008_ptr);
  int32_t *piVar3 = piVar4 + 2;
  if (piVar3 != piVar1)
  {
    int32_t n = (int32_t)(piVar1 - piVar3) >> 1;
    if (0 < n)
    {
      do
      {
        piVar3[-2] = *piVar3;
        piVar1 = piVar3 + 2;
        piVar3[-1] = piVar3[1];
        piVar3 = piVar1;
      } while (piVar1 != piVar4 + (n + 1) * 2);
      piVar1 = (int32_t *)rbGetPtrSlot(f0008_ptr);
    }
  }
  rbSetPtrSlot(f0008_ptr, (uintptr_t)(piVar1 - 2));
}

void ChunkViewerList::sendChunkUpdateToPlayers()
{
  auto_009a0c08((int *)((uintptr_t)this));
}

void ChunkViewerList::sendOneMsg(ChunkViewer* arg0, game::common::ePBMsgCode arg1, google::protobuf::Message const& arg2, int arg3, bool arg4, bool arg5)
{
  auto_0099f40c((int)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined4)((uintptr_t)(arg3)), (char)((uintptr_t)(arg4)), (char)((uintptr_t)(arg5)));
}

void ChunkViewerList::sendWholeChunkToPlayer(ChunkViewer* arg0, int arg1, int arg2, char const* arg3)
{
  auto_009a06c4((int *)((uintptr_t)this), (int)((uintptr_t)arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)(arg2)), (int)((uintptr_t)arg3));
}

void ChunkViewerList::setChunk(Chunk* a1)
{
  /* 原库记录当前区块后仅在本机模式发送; 录制开启时逐个观看者发送, 否则只发全体空项. */
  rbSetPtrSlot(f0000_u32, reinterpret_cast<uintptr_t>(a1));
  World *const world = reinterpret_cast<World *>(static_cast<uintptr_t>(a1->f0600_ptr));
  if (world != nullptr && world->isRemoteMode()) {
    return;
  }
  RecordPkgManager *const rec = RecordPkgManager::getInstance();
  if (rec == nullptr || !rec->isRecordStarted()) {
    sendWholeChunkToPlayer(nullptr, 2, 0, nullptr);
    return;
  }
  int32_t *it = reinterpret_cast<int32_t *>(rbGetPtrSlot(f0004_ptr));
  int32_t *const end = reinterpret_cast<int32_t *>(rbGetPtrSlot(f0008_ptr));
  for (; it != end; it += 2) {
    ChunkViewer *const viewer = reinterpret_cast<ChunkViewer *>(rbGetPtrSlot(static_cast<uint32_t>(it[0])));
    sendWholeChunkToPlayer(viewer, 2, 0, nullptr);
  }
  return;
}

unsigned int ChunkViewerList::m_DirtyWatchers[3] = {0, 0, 0};

static_assert(sizeof(ChunkViewerList_layout32) == 1536, "sizeof mismatch for ChunkViewerList");
static_assert(offsetof(ChunkViewerList_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(ChunkViewerList_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(ChunkViewerList_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(ChunkViewerList_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ChunkViewerList_layout32, f0010_u16) == 16, "offset mismatch");
static_assert(offsetof(ChunkViewerList_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ChunkViewerList_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ChunkViewerList_layout32, _pad_0012) == 18, "offset mismatch");
static_assert(offsetof(ChunkViewerList_layout32, _pad_0098) == 152, "offset mismatch");


static void auto_009a06c4(int *param_1, int param_2, int param_3, int param_4, int param_5){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_b0 [4];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [8];
  uint uStack_94;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_80 [8];
  uint uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  
  iVar1 = func_0x0099f5f0();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  piVar4 = *(int **)(iVar1 + 0x600);
  iVar3 = *(int *)(iVar1 + 0x110);
  iVar5 = (intptr_t)(((uintptr_t)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  iVar5 = iVar5 + (iVar3 + iVar5 * -0x10 >> 0x1f);
  iVar3 = *(int *)(iVar1 + 0x118);
  iVar6 = (intptr_t)(((uintptr_t)(iVar3 >> 0x1f) >> 0x1c) + iVar3) >> 4;
  iVar6 = iVar6 + (iVar3 + iVar6 * -0x10 >> 0x1f);
  if (param_2 != 0) {
    uVar2 = func_0x00785104();
    iVar3 = func_0x007859a8(uVar2,*(undefined4 *)(param_2 + 0x18));
    if (iVar3 != 0) {
      if ((param_3 < 1) || (param_4 != 0)) goto code_r0x009a07be;
      if (param_3 == 2) {
        func_0x008ed290(auStack_80);
        iStack_6c = 1;
        uStack_70 = 0;
        uStack_78 = uStack_78 | 7;
        if (iStack_68 == 0) {
          iVar3 = func_0x01843798(0x30);
          func_0x008b2c78();
          iStack_68 = iVar3;
        }
        iVar3 = iStack_68;
        iVar7 = piVar4[3];
        *(int *)(iStack_68 + 0x10) = piVar4[2];
        *(int *)(iStack_68 + 0x14) = iVar7;
        *(uint *)(iStack_68 + 8) = *(uint *)(iStack_68 + 8) | 1;
        uVar2 = (**(code **)(*piVar4 + 0xac))(piVar4);
        *(undefined4 *)(iVar3 + 0x18) = uVar2;
        *(int *)(iVar3 + 0x1c) = iVar5;
        *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0xe;
        *(int *)(iVar3 + 0x20) = iVar6;
        FUN_0099f40c(param_1,param_2,0x66,auStack_80,0,0,0);
        func_0x008ed304(auStack_80);
        param_3 = 1;
        param_4 = iRam009a09d4;
        goto code_r0x009a07be;
      }
      goto code_r0x009a0882;
    }
  }
  if ((param_3 < 1) || (param_4 != 0)) {
code_r0x009a07be:
    func_0x008ed290(auStack_9c);
    uStack_94 = uStack_94 | 7;
    iStack_8c = param_4;
    iStack_88 = param_3;
    if (iStack_84 == 0) {
      iVar3 = func_0x01843798(0x30);
      func_0x008b2c78();
      iStack_84 = iVar3;
    }
    iVar3 = iStack_84;
    func_0x009d7d6c(iVar1,iStack_84,1,(uintptr_t)((param_3 >> 0x1f) - param_3) >> 0x1f,param_4);
    if ((param_4 != 0 && param_3 == 1) && (param_5 != 0)) {
      uStack_ac = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      uStack_a0 = 0;
      func_0x00e55b84(auStack_80);
      iVar1 = *(int *)(iVar3 + 0x28);
      if (iVar1 == 0) {
        iVar1 = *(int *)(**(int **)(iRam009a09e0 + 0x9a0946) + 0x28);
      }
      func_0x00e55bac(auStack_80,**(undefined4 **)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x14));
      func_0x00e55c60(auStack_80,&uStack_ac);
      iVar1 = func_0x006423b8(&uStack_ac,param_5,0x10);
      if (iVar1 == 0) {
        iStack_88 = 3;
        uStack_94 = uStack_94 | 3;
        *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x40;
        iVar1 = *(int *)(iVar3 + 0x28);
        iStack_8c = param_4;
        if (iVar1 == 0) {
          iVar1 = func_0x01843798(0x1c);
          func_0x008b2604();
          *(int *)(iVar3 + 0x28) = iVar1;
        }
        iVar3 = iRam009a09d8;
        piVar4 = *(int **)(iVar1 + 0x18);
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffb;
        if ((piVar4 != (int *)**(int **)(iVar3 + 0x9a0918)) &&
           (*(int **)(iVar1 + 0x18) = (int *)**(int **)(iVar3 + 0x9a0918), piVar4 != (int *)0x0)) {
          iVar1 = *piVar4 + -0xc;
          if ((iVar1 != *(int *)(iRam009a09dc + 0x9a0932)) &&
             (iVar3 = func_0x018858cc(*piVar4 + -4,0xffffffff), iVar3 < 1)) {
            func_0x01871148(iVar1,auStack_b0);
          }
          func_0x018414b4(piVar4);
        }
      }
    }
    FUN_0099f40c(param_1,param_2,0x66,auStack_9c,0,0,param_3 == 0);
    func_0x008ed304(auStack_9c);
    return;
  }
code_r0x009a0882:
  func_0x008ed290(auStack_80);
  uStack_70 = 0;
  uStack_78 = uStack_78 | 7;
  iStack_6c = param_3;
  if (iStack_68 == 0) {
    iVar1 = func_0x01843798(0x30);
    func_0x008b2c78();
    iStack_68 = iVar1;
  }
  iVar1 = iStack_68;
  iVar3 = piVar4[3];
  *(int *)(iStack_68 + 0x10) = piVar4[2];
  *(int *)(iStack_68 + 0x14) = iVar3;
  *(uint *)(iStack_68 + 8) = *(uint *)(iStack_68 + 8) | 1;
  uVar2 = (**(code **)(*piVar4 + 0xac))(piVar4);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(int *)(iVar1 + 0x1c) = iVar5;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0xe;
  *(int *)(iVar1 + 0x20) = iVar6;
  FUN_0099f40c(param_1,param_2,0x66,auStack_80,0,0,0);
  func_0x008ed304(auStack_80);
  return;
}





static void auto_009a0c08(int *param_1){
  ushort uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  ushort *puVar20;
  int iVar21;
  int *piStack_ac;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined1 auStack_90 [8];
  uint uStack_88;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined4 uStack_2c;
  
  if (param_1[0x24] == 0) {
    return;
  }
  if (param_1[0x24] == 0x40) {
    func_0x009a06c4(param_1,0,0,param_1[0x25],0);
    goto code_r0x009a0c30;
  }
  iVar4 = func_0x0099f5f0(param_1,0);
  if (iVar4 == 0) goto code_r0x009a0c30;
  func_0x008ed618(auStack_90);
  iVar16 = *param_1;
  iVar4 = *(int *)(iVar16 + 0x110);
  iStack_80 = (intptr_t)(((uintptr_t)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
  iStack_80 = iStack_80 + (iVar4 + iStack_80 * -0x10 >> 0x1f);
  iVar4 = *(int *)(iVar16 + 0x118);
  iStack_7c = (intptr_t)(((uintptr_t)(iVar4 >> 0x1f) >> 0x1c) + iVar4) >> 4;
  iStack_7c = iStack_7c + (iVar4 + iStack_7c * -0x10 >> 0x1f);
  uStack_88 = uStack_88 | 3;
  uStack_68 = (**(code **)(**(int **)(iVar16 + 0x600) + 0xac))();
  uStack_88 = uStack_88 | 4;
  piVar5 = (int *)(**(code **)(**(int **)(iVar16 + 0x600) + 0xa4))();
  piStack_9c = (int *)0x0;
  piStack_98 = (int *)0x0;
  piStack_94 = (int *)0x0;
  if (0 < param_1[0x24]) {
    puVar20 = (ushort *)(param_1 + 4);
    iVar4 = 0;
    do {
      uVar1 = *puVar20;
      uVar13 = uVar1 & 0xff;
      uVar19 = (intptr_t)(uintptr_t)uVar1 >> 8 & 0xf;
      puVar6 = (undefined2 *)func_0x009cb3ec(iVar16,(uintptr_t)(uVar1 >> 0xc),uVar13,uVar19);
      iVar12 = iStack_78;
      uVar2 = *puVar6;
      if (iStack_74 == iStack_70) {
        iStack_70 = iStack_74 * 2;
        if (iStack_74 * 2 < iStack_74 + 1) {
          iStack_70 = iStack_74 + 1;
        }
        if (iStack_70 < 5) {
          iVar7 = 0x10;
          iStack_70 = 4;
        }
        else {
          iVar7 = iStack_70 << 2;
          if (0x1fc00000 < iStack_70) {
            iVar7 = -1;
          }
        }
        iStack_78 = func_0x01843874(iVar7);
        if (iVar12 != 0) {
          func_0x0064237c(iStack_78,iVar12,iStack_74 << 2);
          func_0x018414bc(iVar12);
        }
      }
      iVar12 = iStack_74 + 1;
      *(uint *)(iStack_74 * 4 + iStack_78) = CONCAT22(uVar2,uVar1);
      iStack_74 = iVar12;
      if (piVar5 != (int *)0x0) {
        iStack_60 = *(int *)(iVar16 + 0x114) + uVar13;
        iStack_5c = uVar19 + *(int *)(iVar16 + 0x118);
        iStack_64 = *(int *)(iVar16 + 0x110) + (uintptr_t)(uVar1 >> 0xc);
        iVar12 = (**(code **)(*piVar5 + 0x14))(piVar5);
        if (iVar12 != 0) {
          if (piStack_98 == piStack_94) {
            iVar7 = (intptr_t)piStack_98 - (intptr_t)piStack_9c;
            uVar13 = iVar7 >> 2;
            if (uVar13 == 0) {
              iVar21 = 4;
code_r0x009a0dec:
              piVar8 = (int *)func_0x01843798(iVar21);
              piStack_ac = piVar8 + 1;
              iVar7 = (intptr_t)piStack_98 - (intptr_t)piStack_9c;
            }
            else {
              uVar19 = uVar13 * 2;
              if (uVar19 < uVar13) {
                iVar21 = -4;
                goto code_r0x009a0dec;
              }
              iVar21 = -4;
              if ((uRam009a10a4 < uVar19) || (iVar21 = uVar13 << 3, uVar19 != 0))
              goto code_r0x009a0dec;
              piStack_ac = (int *)&UndefinedInstruction;
              piVar8 = (int *)0x0;
            }
            if ((int *)((intptr_t)piVar8 + iVar7) != (int *)0x0) {
              *(int *)((intptr_t)piVar8 + iVar7) = iVar12;
            }
            if (piStack_98 != piStack_9c) {
              piVar11 = piVar8;
              piVar14 = piStack_9c;
              do {
                if (piVar11 != (int *)0x0) {
                  *piVar11 = *piVar14;
                }
                piVar14 = piVar14 + 1;
                piVar11 = piVar11 + 1;
              } while (piStack_98 != piVar14);
              piStack_ac = (int *)((intptr_t)piVar8 +
                                  ((intptr_t)piStack_98 - (intptr_t)(piStack_9c + 1) & 0xfffffffcU) + 8);
            }
            if (piStack_9c != (int *)0x0) {
              func_0x018414b4();
            }
            piStack_94 = (int *)((intptr_t)piVar8 + iVar21);
            piStack_98 = piStack_ac;
            piStack_9c = piVar8;
          }
          else {
            if (piStack_98 != (int *)0x0) {
              *piStack_98 = iVar12;
            }
            piStack_98 = piStack_98 + 1;
          }
        }
      }
      iVar4 = iVar4 + 1;
      puVar20 = puVar20 + 1;
    } while (iVar4 < param_1[0x24]);
    if (piStack_98 != piStack_9c) {
      iStack_64 = *(int *)(iRam009a1094 + 0x9a0e64) + 8;
      iStack_60 = 0x400;
      iStack_5c = func_0x01843874();
      puStack_58 = (undefined1 *)(iStack_5c + iStack_60);
      iStack_50 = 0;
      iStack_4c = 0;
      iStack_48 = 0;
      uStack_44 = 0;
      uStack_43 = 0;
      puStack_40 = (undefined4 *)0x0;
      puStack_3c = (undefined4 *)0x0;
      puStack_38 = (undefined4 *)0x0;
      uStack_30 = 0;
      uStack_34 = 1;
      uStack_2f = 1;
      uStack_2c = 0;
      piStack_54 = &iStack_64;
      iVar4 = func_0x01843798(0x80);
      if (iStack_50 != 0) {
        func_0x018414b4();
      }
      puVar3 = puStack_3c;
      puVar18 = puStack_40;
      iStack_48 = iVar4 + 0x80;
      iStack_50 = iVar4;
      iStack_4c = iVar4;
      if ((uintptr_t)((intptr_t)puStack_38 - (intptr_t)puStack_40) < 0x40) {
        iVar4 = (intptr_t)puStack_3c - (intptr_t)puStack_40;
        puVar10 = (undefined4 *)func_0x01843798(0x40);
        puVar15 = puVar10;
        for (; puVar18 != puVar3; puVar18 = puVar18 + 1) {
          if (puVar15 != (undefined4 *)0x0) {
            *puVar15 = *puVar18;
          }
          puVar15 = puVar15 + 1;
        }
        if (puStack_40 != (undefined4 *)0x0) {
          func_0x018414b4();
        }
        puStack_3c = (undefined4 *)((intptr_t)puVar10 + iVar4);
        puStack_38 = puVar10 + 0x10;
        puStack_40 = puVar10;
      }
      uVar9 = func_0x009d4a08(&iStack_64,&piStack_9c);
      iVar4 = func_0x0099f6ac(&iStack_64,uVar9);
      uVar13 = uStack_34 - 1 & ((intptr_t)puStack_58 - iStack_5c) - (iStack_60 + 4);
      if ((uintptr_t)((intptr_t)puStack_58 - iStack_5c) < uVar13) {
        func_0x00680ab4(&iStack_60,uVar13);
        puStack_58 = (undefined1 *)((intptr_t)puStack_58 - uVar13);
code_r0x009a0efa:
        puVar17 = puStack_58;
        do {
          *puVar17 = 0;
          puVar17 = puVar17 + 1;
        } while (puVar17 != puStack_58 + uVar13);
      }
      else {
        puStack_58 = (undefined1 *)((intptr_t)puStack_58 - uVar13);
        if (uVar13 != 0) goto code_r0x009a0efa;
      }
      if (uStack_34 < 4) {
        uStack_34 = 4;
      }
      uVar13 = (uintptr_t)(puStack_58 + (-iStack_60 - iStack_5c)) & 3;
      if ((uintptr_t)((intptr_t)puStack_58 - iStack_5c) < uVar13) {
        func_0x00680ab4(&iStack_60,uVar13);
        puStack_58 = puStack_58 + -uVar13;
code_r0x009a0f2c:
        *puStack_58 = 0;
        if ((uVar13 != 1) && (puStack_58[1] = 0, uVar13 == 3)) {
          puStack_58[2] = 0;
        }
      }
      else {
        puStack_58 = puStack_58 + -uVar13;
        if (uVar13 != 0) goto code_r0x009a0f2c;
      }
      func_0x0068842c(&iStack_64,((iStack_60 + 4) - iVar4) + (iStack_5c - (intptr_t)puStack_58));
      puVar17 = puStack_58;
      uStack_43 = 1;
      uVar13 = (iStack_5c - (intptr_t)puStack_58) + iStack_60;
      if (uVar13 <= uRam009a1098) {
        uStack_88 = uStack_88 | 0x10;
        if (piStack_6c == (int *)**(int **)(iRam009a109c + 0x9a0f78)) {
          piStack_6c = (int *)func_0x01843798(4);
          *piStack_6c = *(int *)(iRam009a10a0 + 0x9a1024) + 0xc;
        }
        func_0x0187157c(piStack_6c,puVar17,uVar13);
      }
      func_0x007302a4(&iStack_64);
    }
  }
  func_0x0099f40c(param_1,0,0x68,auStack_90,0,0,1);
  if (piStack_9c != (int *)0x0) {
    func_0x018414b4();
  }
  func_0x008ed6cc(auStack_90);
code_r0x009a0c30:
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  return;
}





static void auto_0099f40c(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, char param_6, char param_7){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uStack_40;
  int *piStack_34;
  int *piStack_30;
  int iStack_2c;
  
  iVar1 = func_0x00846d38(param_1,param_2,param_5);
  if (iVar1 != 0) {
    uStack_40 = 3;
    if (param_6 == '\0') {
      uStack_40 = 1;
      iVar2 = func_0x00848e58(iVar1);
    }
    else {
      iVar2 = func_0x00848e58(iVar1);
    }
    if (param_2 == 0) {
      piVar10 = *(int **)(param_1 + 4);
      piVar6 = *(int **)(param_1 + 8);
      if (piVar10 != piVar6) {
        piVar11 = (int *)0x0;
        piStack_30 = (int *)0x0;
        piStack_34 = (int *)0x0;
        do {
          while (iVar5 = *(int *)(*piVar10 + 0x18), iVar5 < 1) {
code_r0x0099f4be:
            piVar10 = piVar10 + 2;
            if (piVar6 == piVar10) goto code_r0x0099f4e8;
          }
          if (iVar2 == iVar5) {
            uVar4 = func_0x00785104();
            iVar3 = func_0x007859a8(uVar4,iVar2);
            if (iVar3 != 0) goto code_r0x0099f4a2;
          }
          else {
code_r0x0099f4a2:
            if ((param_7 == '\0') || (piVar10[1] != 0)) {
              if (piVar11 != piStack_30) goto code_r0x0099f4b2;
code_r0x0099f532:
              uVar8 = (intptr_t)piVar11 - (intptr_t)piStack_34 >> 2;
              if (uVar8 == 0) {
                iStack_2c = 4;
code_r0x0099f548:
                piStack_30 = (int *)func_0x01843798(iStack_2c);
                piVar6 = piStack_30 + 1;
              }
              else {
                uVar7 = uVar8 * 2;
                if (uVar7 < uVar8) {
                  iStack_2c = -4;
                  goto code_r0x0099f548;
                }
                iStack_2c = -4;
                if (uRam0099f5ec < uVar7) goto code_r0x0099f548;
                iStack_2c = uVar8 << 3;
                piVar6 = (int *)&UndefinedInstruction;
                piStack_30 = (int *)0x0;
                if (uVar7 != 0) goto code_r0x0099f548;
              }
              piVar9 = (int *)((intptr_t)piStack_30 + ((intptr_t)piVar11 - (intptr_t)piStack_34));
              if (piVar9 != (int *)0x0) {
                *piVar9 = iVar5;
              }
              if (piVar11 != piStack_34) {
                piVar6 = piStack_30;
                piVar9 = piStack_34;
                do {
                  if (piVar6 != (int *)0x0) {
                    *piVar6 = *piVar9;
                  }
                  piVar9 = piVar9 + 1;
                  piVar6 = piVar6 + 1;
                } while (piVar11 != piVar9);
                piVar6 = (int *)(((intptr_t)piVar11 - (intptr_t)(piStack_34 + 1) & 0xfffffffcU) + 8 +
                                (intptr_t)piStack_30);
              }
              if (piStack_34 != (int *)0x0) {
                func_0x018414b4(piStack_34);
              }
              piStack_34 = piStack_30;
              piStack_30 = (int *)(iStack_2c + (intptr_t)piStack_30);
              piVar11 = piVar6;
            }
            else {
              uVar4 = func_0x00785104();
              iVar3 = func_0x007859a8(uVar4,iVar5);
              if (iVar3 != 0) {
                if (piVar11 == piStack_30) goto code_r0x0099f532;
code_r0x0099f4b2:
                if (piVar11 != (int *)0x0) {
                  *piVar11 = iVar5;
                }
                piVar6 = *(int **)(param_1 + 8);
                piVar11 = piVar11 + 1;
                goto code_r0x0099f4be;
              }
            }
          }
          piVar6 = *(int **)(param_1 + 8);
          piVar10 = piVar10 + 2;
        } while (piVar6 != piVar10);
code_r0x0099f4e8:
        if (piVar11 != piStack_34) {
          func_0x008496f4(iVar1,piStack_34,(intptr_t)piVar11 - (intptr_t)piStack_34 >> 2,param_3,param_4,
                          param_5,1,3,uStack_40,1);
        }
        if (piStack_34 != (int *)0x0) {
          func_0x018414b4(piStack_34);
        }
      }
    }
    else {
      iVar5 = *(int *)(param_2 + 0x18);
      if (iVar2 == iVar5) {
        uVar4 = func_0x00785104();
        iVar2 = func_0x007859a8(uVar4,*(undefined4 *)(param_2 + 0x18));
        if (iVar2 == 0) {
          return;
        }
        iVar5 = *(int *)(param_2 + 0x18);
      }
      func_0x00849634(iVar1,iVar5,param_3,param_4,param_5,1,3,uStack_40,1);
    }
  }
  return;
}





static void auto_009a09e4(int *param_1, int param_2){
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar7 = (int *)param_1[1];
  piVar6 = (int *)param_1[2];
  if (piVar7 != piVar6) {
    iVar3 = *piVar7;
    piVar1 = piVar7;
    while( true ) {
      if (iVar3 == param_2) {
        return;
      }
      piVar1 = piVar1 + 2;
      if (piVar6 == piVar1) break;
      iVar3 = *piVar1;
    }
  }
  if ((int *)param_1[3] != piVar6) {
    iVar3 = 0;
    if (piVar6 != (int *)0x0) {
      *piVar6 = param_2;
      piVar6[1] = 0;
      iVar3 = param_1[2];
    }
    param_1[2] = iVar3 + 8;
    goto code_r0x009a0a2e;
  }
  uVar4 = (intptr_t)piVar6 - (intptr_t)piVar7 >> 3;
  if (uVar4 == 0) {
    iVar3 = 8;
code_r0x009a0a60:
    piVar1 = (int *)func_0x01843798(iVar3);
    piVar7 = (int *)param_1[1];
    piVar5 = piVar1 + 2;
    piVar6 = (int *)param_1[2];
  }
  else {
    uVar2 = uVar4 * 2;
    if ((uVar2 < uVar4) || (uRam009a0af0 < uVar2)) {
      iVar3 = -8;
      goto code_r0x009a0a60;
    }
    iVar3 = uVar4 << 4;
    if (uVar2 != 0) goto code_r0x009a0a60;
    piVar5 = (int *)&SupervisorCall;
    piVar1 = (int *)0x0;
  }
  piVar8 = (int *)(((intptr_t)piVar6 - (intptr_t)piVar7) + (intptr_t)piVar1);
  if (piVar8 != (int *)0x0) {
    *piVar8 = param_2;
    piVar8[1] = 0;
    piVar6 = (int *)param_1[2];
    piVar7 = (int *)param_1[1];
  }
  if (piVar7 != piVar6) {
    piVar5 = piVar7;
    piVar8 = piVar1;
    do {
      if (piVar8 != (int *)0x0) {
        *piVar8 = *piVar5;
        piVar8[1] = piVar5[1];
      }
      piVar5 = piVar5 + 2;
      piVar8 = piVar8 + 2;
    } while (piVar6 != piVar5);
    piVar5 = (int *)(((intptr_t)piVar6 - (intptr_t)(piVar7 + 2) & 0xfffffff8U) + 0x10 + (intptr_t)piVar1);
    piVar6 = (int *)param_1[1];
  }
  if (piVar6 != (int *)0x0) {
    func_0x018414b4();
  }
  param_1[1] = (intptr_t)piVar1;
  param_1[2] = (intptr_t)piVar5;
  param_1[3] = (intptr_t)piVar1 + iVar3;
code_r0x009a0a2e:
  if (*param_1 != 0) {
    func_0x009a06c4(param_1,param_2,2,0,0);
  }
  return;
}





static void auto_0099f1f4(int param_1, int param_2, uint param_3, int param_4){
  ushort uVar1;
  int *piVar2;
  ushort *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  
  *(uint *)(param_1 + 0x94) =
       1 << ((intptr_t)(((uintptr_t)((intptr_t)param_3 >> 0x1f) >> 0x1c) + param_3) >> 4 & 0xffU) |
       *(uint *)(param_1 + 0x94);
  iVar11 = *(int *)(param_1 + 0x90);
  if (iVar11 != 0) goto code_r0x0099f244;
  puVar10 = *(undefined4 **)(iRam0099f340 + 0x99f22e);
  piVar6 = (int *)puVar10[1];
  if (piVar6 != (int *)puVar10[2]) {
    iVar7 = 0;
    if (piVar6 != (int *)0x0) {
      *piVar6 = param_1;
      iVar7 = puVar10[1];
      iVar11 = *(int *)(param_1 + 0x90);
    }
    puVar10[1] = iVar7 + 4;
    goto code_r0x0099f244;
  }
  piVar4 = (int *)*puVar10;
  iVar11 = (intptr_t)piVar6 - (intptr_t)piVar4;
  uVar8 = iVar11 >> 2;
  if (uVar8 == 0) {
    iVar7 = 4;
code_r0x0099f2b0:
    piVar2 = (int *)func_0x01843798(iVar7);
    piVar12 = piVar2 + 1;
    piVar4 = (int *)*puVar10;
    piVar6 = (int *)puVar10[1];
    iVar11 = (intptr_t)piVar6 - (intptr_t)piVar4;
  }
  else {
    uVar9 = uVar8 * 2;
    if (uVar9 < uVar8) {
      iVar7 = -4;
      goto code_r0x0099f2b0;
    }
    iVar7 = -4;
    if ((uRam0099f344 < uVar9) || (iVar7 = uVar8 << 3, uVar9 != 0)) goto code_r0x0099f2b0;
    piVar12 = (int *)&UndefinedInstruction;
    piVar2 = (int *)0x0;
  }
  if ((int *)((intptr_t)piVar2 + iVar11) != (int *)0x0) {
    *(int *)((intptr_t)piVar2 + iVar11) = param_1;
    piVar4 = (int *)*puVar10;
    piVar6 = (int *)puVar10[1];
  }
  if (piVar4 != piVar6) {
    piVar12 = piVar2;
    piVar5 = piVar4;
    do {
      if (piVar12 != (int *)0x0) {
        *piVar12 = *piVar5;
      }
      piVar5 = piVar5 + 1;
      piVar12 = piVar12 + 1;
    } while (piVar6 != piVar5);
    uVar8 = (intptr_t)piVar6 - (intptr_t)(piVar4 + 1);
    piVar6 = (int *)*puVar10;
    piVar12 = (int *)((uVar8 & 0xfffffffc) + 8 + (intptr_t)piVar2);
  }
  if (piVar6 != (int *)0x0) {
    func_0x018414b4();
  }
  puVar10[1] = (undefined4)(uintptr_t)(piVar12);
  *puVar10 = (undefined4)(uintptr_t)(piVar2);
  puVar10[2] = (intptr_t)piVar2 + iVar7;
  iVar11 = *(int *)(param_1 + 0x90);
code_r0x0099f244:
  if (iVar11 < 0x40) {
    uVar8 = param_2 << 0xc | param_3 | param_4 << 8;
    uVar9 = uVar8 & 0xffff;
    if (iVar11 < 1) {
code_r0x0099f282:
      *(int *)(param_1 + 0x90) = iVar11 + 1;
      *(short *)((iVar11 + 8) * 2 + param_1) = (short)uVar8;
    }
    else if (*(ushort *)(param_1 + 0x10) != uVar9) {
      puVar3 = (ushort *)(param_1 + 0x12);
      do {
        if (puVar3 == (ushort *)(param_1 + (iVar11 + 8) * 2)) goto code_r0x0099f282;
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar1 != uVar9);
    }
  }
  return;
}



