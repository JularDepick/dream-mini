/* class: ClientBuddyMgr */
#include "gen/game/ClientBuddyMgr.h"
#include "gen/th_abi.h"
#include "gen/game/BuddyInfo.h"
#include "gen/game/GameEventQue.h"
#include "gen/net/netrt_globals.h"
#include "game/g13_stubs.h"
#include "game/gp8_rt.h"
#include <cstring>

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
static void auto_00a09e5c(int *param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00a09324(...);
extern "C" int func_0x00a09c54(...);
extern "C" int func_0x00a0c8b8(...);
static uintptr_t iRam00a0a000 = 0;
static uintptr_t in_stack_0000001c = 0;
static uintptr_t in_stack_00000220 = 0;
static uintptr_t in_stack_00000268 = 0;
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

static void auto_00a0b4a0(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00a09e5c(...);
extern "C" int func_0x00a0b424(...);
static uintptr_t iRam00a0b568 = 0;
static uintptr_t iRam00a0b56c = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a09248(undefined4 *param_1 = 0, int param_2 = 0);
static uintptr_t iRam00a09320 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a0b424(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00a0a4e4(...);
extern "C" int func_0x00a0a71c(...);
extern "C" int func_0x00a0b210(...);
extern "C" int func_0x0188561c(...);
static uintptr_t iRam00a0b498 = 0;
static uintptr_t iRam00a0b49c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00a0a1d0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00a0a004(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00a0a3cc = 0;
static uintptr_t iRam00a0a3d0 = 0;
static uintptr_t uRam00a0a3d4 = 0;

namespace {

// 原库 GOT 槽 0x01bb7728 指向的全局指针槽 (g_CSMgr2, 0x020c20b8) 存 ClientCSMgr 单例.
ClientCSMgr *ClientCSMgrInstance()
{
  return netrt::gsingleton<ClientCSMgr>(0x020c20b8u);
}

// 尚无重建实现的 ClientCSMgr 入口: 按既有做法本地空桩.
static inline intptr_t stub_ClientCSMgr_removeNewChatUin(...) { return 0; }
static inline intptr_t stub_ClientCSMgr_isNewChatUin(...) { return 0; }
static inline intptr_t stub_ClientCSMgr_getNewChatType(...) { return 0; }
static inline intptr_t stub_ClientCSMgr_memoOWorld(...) { return 0; }

}  // namespace

ClientBuddyMgr::ClientBuddyMgr()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
}

ClientBuddyMgr::~ClientBuddyMgr()
{
}

// ---- ClearWatchBuddy @ 0x00a09604 ----
void ClientBuddyMgr::ClearWatchBuddy()
{
  uintptr_t const p = (uintptr_t)(*(uint32_t *)((char *)(const void *)this + 0xc));
  if (p) {
    delete reinterpret_cast<BuddyInfo *>((uintptr_t)p);
    *(uint32_t *)((char *)(const void *)this + 0xc) = 0;
  }
}

// ---- addFriendChat @ 0x00a095c0
void ClientBuddyMgr::addFriendChat(int a1, char* a2)
{
  stub_ClientCSMgr_addFriendChat(ClientCSMgrInstance(), a1, a2);
}

// ---- answerAddBuddy @ 00a093ac
void ClientBuddyMgr::answerAddBuddy(int arg1, char const* arg2, bool arg3)
{
  return;
  return;
}

void // ---- clearCurChatBuddyNoReadNum @ 0x00a09550 ----
ClientBuddyMgr::clearCurChatBuddyNoReadNum(int a1)
{
  uintptr_t begin = (uintptr_t)(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x1c));
  uintptr_t const end = (uintptr_t)(*reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x20));
  uint32_t i = 0;
  uint32_t const count = (uint32_t)((end - begin) >> 3);
  while (i < count) {
    uintptr_t const p = begin + (uintptr_t)i * 8;
    if ((int32_t)(*(uint32_t *)p) == a1) {
      *(uint32_t *)(p + 4) = 0;
    }
    ++i;
  }
}

void ClientBuddyMgr::clearNoReadMsgForUin(int a1)
{
  /* +0x1c/+0x20 为 8 字节条目的起止槽, 命中 uin 后前移并收缩尾槽. */
  char *const base = reinterpret_cast<char *>(this);
  uint8_t *const begin =
      reinterpret_cast<uint8_t *>(gpGetPtrSlot(*reinterpret_cast<uint32_t *>(base + 0x1c)));
  uint8_t *const end =
      reinterpret_cast<uint8_t *>(gpGetPtrSlot(*reinterpret_cast<uint32_t *>(base + 0x20)));
  for (uint8_t *p = begin; p != end; p += 8) {
    if (*reinterpret_cast<int32_t *>(p) != a1) {
      continue;
    }
    uint8_t *const next = p + 8;
    if (next != end) {
      std::memmove(p, next, static_cast<size_t>(end - next));
    }
    gpSetPtrSlot(*reinterpret_cast<uint32_t *>(base + 0x20),
                 reinterpret_cast<uintptr_t>(end - 8));
    return;
  }
}

// ---- findBuddy @ 00a093a8
undefined4 ClientBuddyMgr::findBuddy(int arg1)
{
  return 0;
}

// ---- getBuddyDetail @ 0x00a09344 ----
int ClientBuddyMgr::getBuddyDetail(int a1)
{
  return (int)(*(uint32_t *)(const void *)this + (uint32_t)a1 * 0x28);
}

// ---- getBuddyDetailByUin ----
int * ClientBuddyMgr::getBuddyDetailByUin(int arg1)
{
  /* 原库元素区基址在首字, 元素 0x28 字节, 首字为 uin; 计数由 getBuddyNum 提供, 未命中返回空. */
  int offset = 0;
  int index = 0;
  for (;;)
  {
    if (getBuddyNum() <= index)
    {
      return 0;
    }
    int *const entry = reinterpret_cast<int *>(static_cast<uintptr_t>(*(uint32_t const *)(const void *)this) + static_cast<uintptr_t>(offset));
    offset += 0x28;
    if (*entry == arg1)
    {
      return entry;
    }
    index += 1;
  }
}

int ClientBuddyMgr::getBuddyDetailByYvID(int)
{
  return (int)0;
}

void ClientBuddyMgr::getBuddyFindInfo(int* out, ClientBuddyMgr* mgr, int index)
{
  /* 原库按静态调用取 (out, mgr, index), 从 +0x38 的 8 字节条目表填两项. */
  if (out == 0 || mgr == 0) {
    return;
  }
  uintptr_t const table = static_cast<uintptr_t>(mgr->f0038_u32);
  uintptr_t const entry = table + static_cast<uintptr_t>(index) * 8;
  out[0] = *reinterpret_cast<int32_t const *>(entry);
  out[1] = *reinterpret_cast<int32_t const *>(entry + 4);
  return;
}

// ---- getBuddyFindNum @ 00a0958c
int ClientBuddyMgr::getBuddyFindNum()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x3c))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x38))))) >> (int32_t)(3));
}

// ---- getBuddyNum @ 0x00a09324 ----
int ClientBuddyMgr::getBuddyNum()
{
  return (int)((((uint32_t *)(const void *)this)[1] - *(uint32_t *)(const void *)this) >> 3) * -0x33333333;
}

undefined4 * ClientBuddyMgr::getChatMsg(int)
{
  return 0;
}

// ---- getChatMsgNum @ 00a0944c
int ClientBuddyMgr::getChatMsgNum()
{
  return (((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x14))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x10))))) >> (int32_t)(2)) * (-(0x55555555)));
}

int ClientBuddyMgr::getChatMsgNumForUin(int)
{
  return (int)0;
}

int ClientBuddyMgr::getChatNoReadMsgNumForUin(int)
{
  return (int)0;
}

// ---- getCloseBuddy @ 00a093e4
undefined4 ClientBuddyMgr::getCloseBuddy(int arg1)
{
  return 0;
}

undefined4 ClientBuddyMgr::getCreditNumToday()
{
  return (undefined4)0;
}

undefined4 ClientBuddyMgr::getFriendChat(int)
{
  return (undefined4)0;
}

// ---- getNewChatType @ 0x00a09648
int ClientBuddyMgr::getNewChatType()
{
  return (int)stub_ClientCSMgr_getNewChatType(ClientCSMgrInstance());
}

// ---- getNormalBuddy @ 00a093ec
undefined4 ClientBuddyMgr::getNormalBuddy(int arg1)
{
  return 0;
}

// ---- getNumCloseBuddy @ 00a093e0
undefined4 ClientBuddyMgr::getNumCloseBuddy()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x28));
}

// ---- getNumNormalBuddy @ 00a093e8
undefined4 ClientBuddyMgr::getNumNormalBuddy()
{
  return (undefined4)0;
}

// ---- getWatchBuddyInfo @ 00a09600
undefined4 ClientBuddyMgr::getWatchBuddyInfo()
{
  return (*(unsigned int *)((char *)(const void *)this + 0xc));
}

undefined4 ClientBuddyMgr::isBuddy(int)
{
  return (*(unsigned int *)((char *)(const void *)this + 0xc));
}

// ---- isNewChatUin @ 0x00a09634
bool ClientBuddyMgr::isNewChatUin(int a1)
{
  return stub_ClientCSMgr_isNewChatUin(ClientCSMgrInstance(), a1) != 0;
}

// ---- memoOWorld @ 0x00a0942c
undefined4 ClientBuddyMgr::memoOWorld(long long a1, char const* a2)
{
  return (undefined4)stub_ClientCSMgr_memoOWorld(ClientCSMgrInstance(), a1, a2);
}

// ---- removeNewChatUin @ 0x00a09620
void ClientBuddyMgr::removeNewChatUin(int a1)
{
  stub_ClientCSMgr_removeNewChatUin(ClientCSMgrInstance(), a1);
}

undefined4 ClientBuddyMgr::removeOneBuddy(int arg0)
{
  auto_00a09248((undefined4 *)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

// ---- requestBuddyChg @ 00a093dc
void ClientBuddyMgr::requestBuddyChg(int arg1, int arg2)
{
  return;
  return;
}

// ---- sendPrivateChat @ 0x00a093b0
void ClientBuddyMgr::sendPrivateChat(int a1, char const* a2)
{
  undefined4 const found = findBuddy(a1);
  if (found == 0) {
    return;
  }
  reinterpret_cast<BuddyInfo *>((uintptr_t)found)->addChatInfo(false, a2);
  netrt::gameEventQue()->postBuddyChat(a1);
}

void ClientBuddyMgr::setBuddyChatMsg(tagOfflineChatDetail* arg0)
{
  auto_00a0a1d0((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void ClientBuddyMgr::setBuddyDetail(tagBuddy arg0)
{
  auto_00a0b4a0((int *)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void ClientBuddyMgr::setOneBuddyDetail(tagBuddyInfoEx arg0)
{
  auto_00a09e5c((int *)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void ClientBuddyMgr::sortBuddyList()
{
  auto_00a0b424((int *)((uintptr_t)this));
}

static_assert(sizeof(ClientBuddyMgr_layout32) == 68, "sizeof mismatch for ClientBuddyMgr");
static_assert(offsetof(ClientBuddyMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(ClientBuddyMgr_layout32, _pad_0002) == 2, "offset mismatch");


static void auto_00a0a1d0(int param_1, int param_2){
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  int iStack_4c;
  int iStack_44;
  int iStack_40;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (*(short *)(param_2 + 4) != 0) {
    iVar6 = *(int *)(iRam00a0a3cc + 0xa0a1ee);
    iVar10 = 0;
    piVar9 = (int *)(param_2 + 0x10);
    do {
      iStack_34 = *piVar9;
      iStack_30 = piVar9[-1];
      aiStack_2c[0] = iVar6 + 0xc;
      uVar1 = func_0x00642430(piVar9 + 0x9f);
      func_0x0187157c(aiStack_2c,piVar9 + 0x9f,uVar1);
      piVar2 = *(int **)(param_1 + 0x14);
      if (piVar2 == *(int **)(param_1 + 0x18)) {
        func_0x00a0a004(param_1 + 0x10,&iStack_34);
      }
      else {
        iVar4 = 0;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iStack_34;
          piVar2[1] = iStack_30;
          func_0x01871e10(piVar2 + 2,aiStack_2c);
          iVar4 = *(int *)(param_1 + 0x14);
        }
        *(int *)(param_1 + 0x14) = iVar4 + 0xc;
      }
      iVar4 = *(int *)(param_1 + 0x1c);
      piVar2 = *(int **)(param_1 + 0x20);
      bVar11 = true;
      if ((intptr_t)piVar2 - iVar4 >> 3 == 0) {
        iVar3 = *piVar9;
        if (piVar2 != *(int **)(param_1 + 0x24)) goto code_r0x00a0a2e0;
code_r0x00a0a322:
        uVar5 = 1;
code_r0x00a0a324:
        iStack_40 = uVar5 << 3;
code_r0x00a0a344:
        iStack_4c = func_0x01843798(iStack_40);
        iVar4 = *(int *)(param_1 + 0x1c);
        piVar2 = *(int **)(param_1 + 0x20);
code_r0x00a0a350:
        iStack_44 = (intptr_t)piVar2 - iVar4;
        piVar2 = (int *)(iStack_4c + iStack_44);
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar3;
          piVar2[1] = 1;
          iVar4 = *(int *)(param_1 + 0x1c);
          iStack_44 = *(int *)(param_1 + 0x20) - iVar4;
        }
        if (iStack_44 >> 3 != 0) {
          FUN_006424e4(iStack_4c,iVar4,iStack_44);
          iVar4 = *(int *)(param_1 + 0x1c);
        }
        if (iVar4 != 0) {
          func_0x018414b4(iVar4);
        }
        *(int *)(param_1 + 0x20) = iStack_4c + iStack_44 + 8;
        *(int *)(param_1 + 0x1c) = iStack_4c;
        *(int *)(param_1 + 0x24) = iStack_40 + iStack_4c;
      }
      else {
        uVar5 = 0;
        do {
          while (piVar7 = (int *)(iVar4 + uVar5 * 8), *piVar7 == *piVar9) {
            uVar5 = uVar5 + 1;
            piVar7[1] = piVar7[1] + 1;
            iVar4 = *(int *)(param_1 + 0x1c);
            piVar2 = *(int **)(param_1 + 0x20);
            bVar11 = false;
            uVar8 = (intptr_t)piVar2 - iVar4 >> 3;
            if (uVar8 <= uVar5) goto code_r0x00a0a2a2;
          }
          uVar5 = uVar5 + 1;
          uVar8 = (intptr_t)piVar2 - iVar4 >> 3;
        } while (uVar5 < uVar8);
code_r0x00a0a2a2:
        if (bVar11) {
          iVar3 = *piVar9;
          if (*(int **)(param_1 + 0x24) == piVar2) {
            if (uVar8 == 0) goto code_r0x00a0a322;
            uVar5 = uVar8 * 2;
            if ((uVar5 < uVar8) || (uRam00a0a3d4 < uVar5)) {
              iStack_40 = -8;
              goto code_r0x00a0a344;
            }
            iStack_40 = 0;
            iStack_4c = 0;
            if (uVar5 != 0) goto code_r0x00a0a324;
            goto code_r0x00a0a350;
          }
code_r0x00a0a2e0:
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar3;
            piVar2[1] = 1;
          }
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 8;
        }
      }
      iVar4 = aiStack_2c[0] + -0xc;
      if ((iVar4 != iVar6) && (iVar3 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148(iVar4,auStack_38);
      }
      iVar10 = iVar10 + 1;
      piVar9 = (int *)((intptr_t)piVar9 + iRam00a0a3d0);
    } while (iVar10 < (intptr_t)(uintptr_t)*(ushort *)(param_2 + 4));
  }
  return;
}





static void auto_00a0b424(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1;
  iVar3 = param_1[1];
  if (iVar3 != iVar4) {
    iVar1 = func_0x0188561c((iVar3 - iVar4 >> 3) * -0x33333333);
    uVar2 = *(undefined4 *)(iRam00a0b498 + 0xa0b456);
    func_0x00a0b210(iVar4,iVar3,(0x1f - iVar1) * 2,uVar2,param_4);
    if (iRam00a0b49c < iVar3 - iVar4) {
      iVar1 = iVar4 + 0x280;
      func_0x00a0a71c(iVar4,iVar1,uVar2);
      for (; iVar3 != iVar1; iVar1 = iVar1 + 0x28) {
        func_0x00a0a4e4(iVar1,uVar2);
      }
    }
    else {
      func_0x00a0a71c(iVar4,iVar3,uVar2);
    }
  }
  return;
}





static void auto_00a09248(undefined4 *param_1, int param_2){
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_1c [4];
  
  piVar5 = (int *)*param_1;
  piVar4 = (int *)param_1[1];
  if (piVar5 != piVar4) {
    iVar3 = *piVar5;
    while (iVar3 != param_2) {
      piVar5 = piVar5 + 10;
      if (piVar5 == piVar4) {
        return;
      }
      iVar3 = *piVar5;
    }
    if ((piVar5 + 10 != piVar4) &&
       (iVar3 = (intptr_t)piVar4 - (intptr_t)(piVar5 + 10), 0 < (iVar3 >> 3) * -0x33333333)) {
      piVar6 = piVar5 + 0xc;
      piVar4 = piVar5 + 8;
      piVar7 = (int *)(iVar3 + (intptr_t)piVar5);
      do {
        *piVar5 = piVar4[2];
        *(char *)(piVar5 + 1) = (char)piVar4[3];
        func_0x01870a48(piVar4 + -6,piVar6);
        *(char *)(piVar5 + 3) = (char)piVar4[5];
        piVar5 = piVar5 + 10;
        piVar4[-4] = piVar4[6];
        piVar4[-3] = piVar4[7];
        piVar4[-2] = piVar4[8];
        piVar4[-1] = piVar4[9];
        *piVar4 = piVar4[10];
        piVar1 = piVar6 + 7;
        piVar6 = piVar6 + 10;
        *(char *)(piVar4 + 1) = (char)*piVar1;
        piVar4 = piVar4 + 10;
      } while (piVar5 != piVar7);
      piVar4 = (int *)param_1[1];
    }
    param_1[1] = (undefined4)(uintptr_t)(piVar4 + -10);
    iVar3 = piVar4[-8] + -0xc;
    if ((iVar3 != *(int *)(iRam00a09320 + 0xa09300)) &&
       (iVar2 = func_0x018858cc(piVar4[-8] + -4,0xffffffff), iVar2 < 1)) {
      func_0x01871148(iVar3,auStack_1c);
    }
  }
  return;
}





static void auto_00a0b4a0(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870898];
  
  iVar2 = iRam00a0b568;
  iVar1 = iRam00a0b568 + 0x7fffffc8;
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00a0b568 + 0x280) = param_4;
  iVar4 = *param_1;
  *(int *)((intptr_t)register0x00000054 + iRam00a0b568 + 0x240) =
       (intptr_t)register0x00000054 + iRam00a0b568 + 0x278;
  iVar5 = param_1[1];
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00a0b568 + 0x278) = param_2;
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00a0b568 + 0x27c) = param_3;
  if (iVar4 != iVar5) {
    iVar6 = *(int *)(iRam00a0b56c + 0xa0b4d4);
    iVar8 = iRam00a0b568 + 0x248;
    iVar7 = iVar4;
    do {
      while( true ) {
        iVar9 = *(int *)(iVar7 + 8) + -0xc;
        if ((iVar9 == iVar6) ||
           (iVar3 = func_0x018858cc(*(int *)(iVar7 + 8) + -4,0xffffffff), 0 < iVar3)) break;
        iVar7 = iVar7 + 0x28;
        func_0x01871148(iVar9,(intptr_t)register0x00000054 + iVar8);
        if (iVar5 == iVar7) goto code_r0x00a0b50a;
      }
      iVar7 = iVar7 + 0x28;
    } while (iVar5 != iVar7);
  }
code_r0x00a0b50a:
  param_1[1] = iVar4;
  iVar5 = 0;
  iVar4 = *(int *)(*(int *)((intptr_t)register0x00000054 + iVar2 + 0x240) + 0xc);
  if (0 < iVar4) {
    do {
      iVar8 = iVar5 * 0x27c + *(int *)((intptr_t)register0x00000054 + iVar2 + 0x240);
      func_0x0064237c((intptr_t)aiStack_7ffffffc + iVar1,iVar8 + 0x1c,0x270);
      iVar5 = iVar5 + 1;
      func_0x00a09e5c(param_1,*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),
                      *(undefined4 *)(iVar8 + 0x18));
    } while (iVar5 != iVar4);
  }
  uVar10 = func_0x00a0b424(param_1);
                    /* WARNING: Could not recover jumptable at 0x00a0b566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((intptr_t)register0x00000054 + iVar2 + 0x270))
            ((intptr_t)uVar10,(intptr_t)((ulonglong)uVar10 >> 0x20),
             *(undefined4 *)((intptr_t)register0x00000054 + iVar2 + 0x250));
  return;
}





static void auto_00a09e5c(int *param_1, int param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;
  undefined4 in_stack_0000001c;
  int in_stack_00000220;
  int in_stack_00000268;
  undefined1 auStack_7ffffffe [2147483546];
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined1 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 uStack_34;
  undefined4 uStack_4;
  
  iVar4 = 0;
  iVar3 = 0;
  uStack_4 = param_4;
  do {
    iVar1 = func_0x00a09324(param_1);
    if (iVar1 <= iVar4) {
      iVar3 = *(int *)(iRam00a0a000 + 0xa09ea4);
      iStack_50 = iVar3 + 0xc;
      iStack_44 = 0;
      iStack_40 = 0;
      iStack_3c = 0;
      uStack_54 = CONCAT31(auto_get_sub_bytes(&uStack_54, 1, 3),(undefined1)uStack_4);
      iStack_58 = param_2;
      uVar2 = func_0x00642430((intptr_t)&uStack_4 + 1);
      func_0x0187157c(&iStack_50,(intptr_t)&uStack_4 + 1,uVar2);
      uStack_4c = auto_get_sub_bytes(&in_stack_0000001c, 1, 1);
      iStack_48 = in_stack_00000220;
      uVar6 = func_0x00a0c8b8(&iStack_64,(intptr_t)register0x00000054 + 0x228);
      iStack_44 = iStack_64;
      piVar5 = (int *)param_1[1];
      iStack_40 = iStack_60;
      iStack_3c = iStack_5c;
      uStack_34 = 0;
      if (piVar5 == (int *)param_1[2]) {
        uVar6 = func_0x00a09c54(param_1,&iStack_58);
      }
      else {
        iVar4 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = iStack_58;
          *(undefined1 *)(piVar5 + 1) = (undefined1)uStack_54;
          iStack_38 = in_stack_00000268;
          uVar6 = func_0x01871e10(piVar5 + 2,&iStack_50);
          *(undefined1 *)(piVar5 + 3) = uStack_4c;
          piVar5[4] = iStack_48;
          piVar5[5] = iStack_44;
          piVar5[6] = iStack_40;
          piVar5[7] = iStack_3c;
          piVar5[8] = iStack_38;
          *(undefined1 *)(piVar5 + 9) = uStack_34;
          iVar4 = param_1[1];
        }
        param_1[1] = iVar4 + 0x28;
      }
      iVar4 = iStack_50 + -0xc;
      if ((iVar4 != iVar3) && (uVar6 = func_0x018858cc(iStack_50 + -4,0xffffffff), (intptr_t)uVar6 < 1))
      {
        uVar6 = func_0x01871148(iVar4,&iStack_64);
      }
code_r0x00a09f56:
                    /* WARNING: Could not recover jumptable at 0x00a09f66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)((intptr_t)uVar6,(intptr_t)((ulonglong)uVar6 >> 0x20),unaff_r8);
      return;
    }
    if (*(int *)(*param_1 + iVar3) == param_2) {
      *(undefined1 *)((int *)(*param_1 + iVar3) + 1) = (undefined1)uStack_4;
      uVar2 = func_0x00642430((intptr_t)&uStack_4 + 1);
      func_0x0187157c(*param_1 + iVar3 + 8,(intptr_t)&uStack_4 + 1,uVar2);
      *(undefined1 *)(*param_1 + iVar3 + 0xc) = auto_get_sub_bytes(&in_stack_0000001c, 1, 1);
      *(int *)(*param_1 + iVar3 + 0x10) = in_stack_00000220;
      iVar4 = *param_1 + iVar3;
      uVar6 = func_0x00a0c8b8(&iStack_58,(intptr_t)register0x00000054 + 0x228);
      *(int *)(iVar4 + 0x14) = iStack_58;
      *(undefined4 *)(iVar4 + 0x18) = uStack_54;
      *(int *)(iVar4 + 0x1c) = iStack_50;
      *(int *)(*param_1 + iVar3 + 0x20) = in_stack_00000268;
      goto code_r0x00a09f56;
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x28;
  } while( true );
}



