/* class: AccountData */
#include "gen/game/AccountData.h"
#include "gen/th_abi.h"
#include "gen/game/GameEventQue.h"
#include "gen/game/VipInfo.h"
#include <cstring>
#include <vector>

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

static undefined4 auto_009fb178(int *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined4 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined1 param_45 = 0, undefined1 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0, undefined1 param_51 = 0, undefined1 param_52 = 0, undefined1 param_53 = 0, undefined1 param_54 = 0, undefined1 param_55 = 0, undefined1 param_56 = 0, undefined1 param_57 = 0, undefined1 param_58 = 0, undefined1 param_59 = 0, undefined1 param_60 = 0, undefined1 param_61 = 0, undefined1 param_62 = 0, undefined1 param_63 = 0, undefined1 param_64 = 0);
extern "C" int func_0x00680ab4(...);
extern "C" int func_0x00680b34(...);
extern "C" int func_0x00688140(...);
extern "C" int func_0x006881b4(...);
extern "C" int func_0x00688924(...);
extern "C" int func_0x007302a4(...);
extern "C" int func_0x007308f8(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x009f9bc0(...);
extern "C" int func_0x009f9bd0(...);
extern "C" int func_0x009fa8b0(...);
extern "C" int func_0x009fa9c8(...);
extern "C" int func_0x009fbdce(...);
extern "C" int func_0x009fbddc(...);
extern "C" int func_0x009fbdea(...);
extern "C" int func_0x009fbe5c(...);
extern "C" int func_0x009fbfac(...);
extern "C" int func_0x009fc024(...);
extern "C" int func_0x009fc104(...);
extern "C" int func_0x009fc116(...);
extern "C" int func_0x009fc128(...);
extern "C" int func_0x009fc13a(...);
extern "C" int func_0x009fc16c(...);
extern "C" int func_0x009fc178(...);
extern "C" int func_0x009fc182(...);
extern "C" int func_0x009fc18e(...);
extern "C" int func_0x009fc198(...);
extern "C" int func_0x009fc1a4(...);
extern "C" int func_0x009fc1ae(...);
extern "C" int func_0x009fc1b8(...);
extern "C" int func_0x009fc1c4(...);
extern "C" int func_0x009fc1e2(...);
extern "C" int func_0x009fc210(...);
extern "C" int func_0x009fc294(...);
extern "C" int func_0x009fc29e(...);
extern "C" int func_0x009fc2a8(...);
extern "C" int func_0x009fc2b2(...);
extern "C" int func_0x009fc2b8(...);
extern "C" int func_0x009fc2be(...);
extern "C" int func_0x009fc2c4(...);
extern "C" int func_0x009fc2ce(...);
extern "C" int func_0x009fc2d8(...);
extern "C" int func_0x009fc2e2(...);
extern "C" int func_0x009fc2ee(...);
extern "C" int func_0x009fc2fa(...);
extern "C" int func_0x009fc306(...);
extern "C" int func_0x009fc310(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01843874(...);
static uintptr_t iRam009fb504 = 0;
static uintptr_t iRam009fb508 = 0;
static uintptr_t iRam009fb50c = 0;
static uintptr_t iRam009fb93c = 0;
static uintptr_t iRam009fbd0c = 0;
static uintptr_t iRam009fc020 = 0;
static uintptr_t uRam009fc438 = 0;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009fcd50(undefined4 *param_1 = 0, uint *param_2 = 0, int param_3 = 0);
extern "C" int func_0x009f9c28(...);
extern "C" int func_0x009fb178(...);
extern "C" int func_0x009fc74c(...);
extern "C" int func_0x009fc88c(...);
extern "C" int func_0x009fc98c(...);
extern "C" int func_0x009fca4c(...);
extern "C" int func_0x009ffb4c(...);
extern "C" int func_0x00afd9f4(...);
extern "C" int func_0x00afe014(...);
extern "C" int func_0x00afe034(...);
static uintptr_t iRam009fcffc = 0;
static uintptr_t iRam009fd000 = 0;
static uintptr_t iRam009fd004 = 0;
static uintptr_t iRam009fd008 = 0;
static uintptr_t iRam009fd010 = 0;
static uintptr_t iRam009fd014 = 0;
static uintptr_t iRam009fd018 = 0;
static uintptr_t iRam009fd01c = 0;
static uintptr_t iRam009fd020 = 0;
static uintptr_t iRam009fd13c = 0;
static uintptr_t iRam009fd140 = 0;
static uintptr_t iRam009fd148 = 0;
static uintptr_t iRam009fd14c = 0;
static uintptr_t iRam009fd150 = 0;
static uintptr_t iRam009fd154 = 0;
static uintptr_t iRam009fd158 = 0;
static uintptr_t iRam009fd15c = 0;
static uintptr_t iRam009fd160 = 0;
static uintptr_t uRam009fd00c = 0;
static uintptr_t uRam009fd144 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009fcbe4(int param_1 = 0, int param_2 = 0, uint param_3 = 0);
extern "C" int func_0x009fc43c(...);
extern "C" int func_0x009fc504(...);
extern "C" int func_0x009fcb54(...);
extern "C" int FUN_009fc808(...);
static uintptr_t iRam009fccf4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_009f8be8(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x0066f45c(...);
extern "C" int func_0x009f8ca4(...);
extern "C" int func_0x009f9558(...);
extern "C" int func_0x009f958a(...);
extern "C" int func_0x009f95bc(...);
extern "C" int func_0x009f95ee(...);
extern "C" int func_0x009f9620(...);
extern "C" int func_0x009f9652(...);
extern "C" int func_0x009f9684(...);
extern "C" int func_0x009f96b6(...);
extern "C" int func_0x009f96e8(...);
extern "C" int func_0x009f971a(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00adf504(...);
extern "C" int func_0x00ae01c4(...);
extern "C" int func_0x00ae07cc(...);
extern "C" int func_0x00ae0c18(...);
extern "C" int func_0x00ae10f8(...);
extern "C" int func_0x00ae1a30(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x0188556c(...);
static uintptr_t iRam009f8dc4 = 0;
static uintptr_t iRam009f8dc8 = 0;
static uintptr_t iRam009f8dcc = 0;
static uintptr_t iRam009f8dd0 = 0;
static uintptr_t iRam009f8dd4 = 0;
static uintptr_t iRam009f8dd8 = 0;
static uintptr_t iRam009f8ddc = 0;
static uintptr_t iRam009f8de0 = 0;
static uintptr_t iRam009f8de4 = 0;
static uintptr_t iRam009f8de8 = 0;
static uintptr_t iRam009f8dec = 0;
static uintptr_t iRam009f8df0 = 0;
static uintptr_t iRam009f8df4 = 0;
static uintptr_t iRam009f9124 = 0;
static uintptr_t iRam009f9128 = 0;
static uintptr_t iRam009f912c = 0;
static uintptr_t iRam009f9130 = 0;
static uintptr_t iRam009f9134 = 0;
static uintptr_t iRam009f9138 = 0;
static uintptr_t iRam009f913c = 0;
static uintptr_t iRam009f9140 = 0;
static uintptr_t iRam009f9144 = 0;
static uintptr_t iRam009f9148 = 0;
static uintptr_t iRam009f914c = 0;
static uintptr_t iRam009f9150 = 0;
static uintptr_t iRam009f9154 = 0;
static uintptr_t iRam009f9158 = 0;
static uintptr_t iRam009f915c = 0;
static uintptr_t iRam009f9160 = 0;
static uintptr_t iRam009f9164 = 0;
static uintptr_t iRam009f9168 = 0;
static uintptr_t iRam009f916c = 0;
static uintptr_t iRam009f9170 = 0;
static uintptr_t iRam009f9178 = 0;
static uintptr_t iRam009f917c = 0;
static uintptr_t iRam009f9180 = 0;
static uintptr_t iRam009f9184 = 0;
static uintptr_t iRam009f9188 = 0;
static uintptr_t iRam009f918c = 0;
static uintptr_t iRam009f9190 = 0;
static uintptr_t iRam009f9194 = 0;
static uintptr_t iRam009f9198 = 0;
static uintptr_t iRam009f919c = 0;
static uintptr_t iRam009f94c0 = 0;
static uintptr_t iRam009f94c4 = 0;
static uintptr_t iRam009f94c8 = 0;
static uintptr_t iRam009f94cc = 0;
static uintptr_t iRam009f94d0 = 0;
static uintptr_t iRam009f94d4 = 0;
static uintptr_t iRam009f94d8 = 0;
static uintptr_t iRam009f94dc = 0;
static uintptr_t iRam009f94e0 = 0;
static uintptr_t iRam009f94e4 = 0;
static uintptr_t iRam009f94e8 = 0;
static uintptr_t iRam009f94ec = 0;
static uintptr_t iRam009f94f0 = 0;
static uintptr_t iRam009f94f4 = 0;
static uintptr_t iRam009f94f8 = 0;
static uintptr_t iRam009f94fc = 0;
static uintptr_t iRam009f9500 = 0;
static uintptr_t iRam009f9504 = 0;
static uintptr_t iRam009f9508 = 0;
static uintptr_t iRam009f950c = 0;
static uintptr_t iRam009f9510 = 0;
static uintptr_t iRam009f9514 = 0;
static uintptr_t iRam009f9518 = 0;
static uintptr_t iRam009f951c = 0;
static uintptr_t iRam009f9520 = 0;
static uintptr_t iRam009f9524 = 0;
static uintptr_t iRam009f9528 = 0;
static uintptr_t iRam009f952c = 0;
static uintptr_t iRam009f9530 = 0;
static uintptr_t iRam009f9534 = 0;
static uintptr_t iRam009f9538 = 0;
static uintptr_t iRam009f953c = 0;
static uintptr_t iRam009f9540 = 0;
static uintptr_t iRam009f9544 = 0;
static uintptr_t iRam009f9548 = 0;
static uintptr_t iRam009f954c = 0;
static uintptr_t iRam009f9550 = 0;
static uintptr_t iRam009f9554 = 0;
static uintptr_t uRam009f9174 = 0;

namespace {
/* 账号数据里三类 8 字节条目: 两个 32 位字的平凡结构. */
struct AccountItemEntry { int32_t first; int32_t second; };
struct UnlockHorseEntry { int32_t first; int32_t second; };
struct UnlockRoleEntry { int32_t first; int32_t second; };
/* 16 字节的 OW 分数条目: 64 位键 + 浮点值 + 保留字. */
struct OWScoreEntry {
  long long key;
  float value;
  uint32_t reserved;
};
}

/* 原库的向量扩容辅助, 本仓库尚未建模, 与 ca_stubs.h 中的同名桩同源. */
extern "C" intptr_t stub_func_0x006a8958(...);

static intptr_t uRam009fc534 = 0;
static intptr_t uRam009fc56c = 0;
static intptr_t uRam009fc598 = 0;

AccountData::AccountData()
{
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint8_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xbc) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint8_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
}

AccountData::~AccountData()
{
}

void AccountData::OperationAccountItem(int a1, int a2)
{
  /* 原库把 (a1, a2) 组成 8 字节条目压入 +0x0 的向量. */
  std::vector<AccountItemEntry> *const v =
      reinterpret_cast<std::vector<AccountItemEntry> *>(this);
  AccountItemEntry item;
  item.first = a1;
  item.second = a2;
  v->push_back(item);
  return;
}

void AccountData::OperationUnlockHorse(int a1, int a2)
{
  /* 原库把 (a1, a2) 组成 8 字节条目压入 +0x18 的向量. */
  std::vector<UnlockHorseEntry> *const v =
      reinterpret_cast<std::vector<UnlockHorseEntry> *>(reinterpret_cast<char *>(this) + 0x18);
  UnlockHorseEntry item;
  item.first = a1;
  item.second = a2;
  v->push_back(item);
  return;
}

void AccountData::OperationUnlockItemFlag(int a1)
{
  /* 原库把标记压进 0x54 起的向量: 尾指针等于容量指针时走扩容辅助, 否则原地写入并推进尾指针. */
  uint32_t* end = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(f0058_ptr));
  uint32_t* cap = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(f005c_ptr));
  if (end == cap) {
    stub_func_0x006a8958(reinterpret_cast<char*>(this) + 0x54, &a1);
  } else {
    uint32_t next = 0;
    if (end != 0) {
      *end = static_cast<uint32_t>(a1);
      next = f0058_ptr;
    }
    f0058_ptr = next + 4;
  }
  return;
}

void AccountData::OperationUnlockRole(char a1, int a2)
{
  /* 原库把 (角色, 值) 组成 8 字节条目压入 +0xc 的向量. */
  std::vector<UnlockRoleEntry> *const v =
      reinterpret_cast<std::vector<UnlockRoleEntry> *>(reinterpret_cast<char *>(this) + 0x0c);
  UnlockRoleEntry item;
  item.first = static_cast<int32_t>(static_cast<unsigned char>(a1));
  item.second = a2;
  v->push_back(item);
  return;
}

// ---- OperationVipInfo @ 009f9d7c
void AccountData::OperationVipInfo(int arg1, int arg2, int arg3)
{
  f00b8_u32 = arg1;
  f00bc_u32 = arg2;
  f00c0_u32 = arg3;
  return;
}

void AccountData::addAccountItem(int a1, int a2)
{
  /* 原库在 +0x0 的 8 字节条目向量里按键 a1 查找: 找到则条目值加 a2, 加后小于 1 就删掉该条目;
     没找到则追加 (a1, a2); 最后存盘. */
  std::vector<AccountItemEntry> *const v =
      reinterpret_cast<std::vector<AccountItemEntry> *>(this);
  for (size_t i = 0; i < v->size(); i++) {
    if ((*v)[i].first == a1) {
      (*v)[i].second += a2;
      if ((*v)[i].second < 1) {
        v->erase(v->begin() + static_cast<long>(i));
      }
      save();
      return;
    }
  }
  AccountItemEntry item;
  item.first = a1;
  item.second = a2;
  v->push_back(item);
  save();
  return;
}

void AccountData::addAlreadyBuyNum(int a1, int a2)
{
  /* 原库在 +0x30 的 8 字节条目向量里按键 a1 查找: 找到则条目值加 a2, 否则追加 (a1, a2); 随后存盘. */
  std::vector<AccountItemEntry> *const v =
      reinterpret_cast<std::vector<AccountItemEntry> *>(reinterpret_cast<char *>(this) + 0x30);
  for (size_t i = 0; i < v->size(); i++) {
    if ((*v)[i].first == a1) {
      (*v)[i].second += a2;
      save();
      return;
    }
  }
  AccountItemEntry item;
  item.first = a1;
  item.second = a2;
  v->push_back(item);
  save();
  return;
}

void AccountData::addCollectUin(int a1)
{
  /* 与解锁标记同形, 向量在 0x24 起, 压入后立刻存盘. */
  uint32_t* end = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(f0028_ptr));
  uint32_t* cap = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(f002c_ptr));
  if (end == cap) {
    stub_func_0x006a8958(reinterpret_cast<char*>(this) + 0x24, &a1);
  } else {
    uint32_t next = 0;
    if (end != 0) {
      *end = static_cast<uint32_t>(a1);
      next = f0028_ptr;
    }
    f0028_ptr = next + 4;
  }
  save();
  return;
}

// ---- addMiniBean @ 0x009fc53c ----
void AccountData::addMiniBean(int p1)
{
  // 原库 XOR key 取未定义全局 uRam009fc56c, 以 0 代入; 字段 0x70 访存为真.
  uint32_t key = 0;
  uint32_t uVar2 = (uint32_t)p1 + ((f0070_u32 ^ key) & 0x7fffffffU);
  f0070_u32 = uVar2 & (uint32_t)(~(int32_t)uVar2 >> 0x1f) ^ key;
  // 原库事件推送经未定义全局单例取 GameEventQue*, 具名头文件无静态入口, 跳过该调用.
  save();
  return;
}

// ---- addMiniCoin @ 0x009fc504 ----
void AccountData::addMiniCoin(int p1)
{
  // 原库 XOR key 取未定义全局 uRam009fc534, 以 0 代入; 字段 0x6c 访存为真.
  uint32_t key = 0;
  uint32_t uVar2 = (uint32_t)p1 + ((f006c_u32 ^ key) & 0x7fffffffU);
  f006c_u32 = uVar2 & (uint32_t)(~(int32_t)uVar2 >> 0x1f) ^ key;
  // 原库事件推送经未定义全局单例取 GameEventQue*, 具名头文件无静态入口, 跳过该调用.
  save();
  return;
}

// ---- addNickModify @ 0x009fc5a0 ----
void AccountData::addNickModify()
{
  f0074_u8 = (unsigned char)(f0074_u8 + 1);
  save();
  return;
}

void AccountData::addOWScore(long long a1, float a2)
{
  /* 原库在 +0x48 的 16 字节条目向量里按 64 位键查找: 找到则浮点值加 a2, 否则追加 (键, a2); 最后存盘. */
  std::vector<OWScoreEntry> *const v =
      reinterpret_cast<std::vector<OWScoreEntry> *>(reinterpret_cast<char *>(this) + 0x48);
  for (size_t i = 0; i < v->size(); i++) {
    if ((*v)[i].key == a1) {
      (*v)[i].value += a2;
      save();
      return;
    }
  }
  OWScoreEntry entry;
  entry.key = a1;
  entry.value = a2;
  entry.reserved = 0;
  v->push_back(entry);
  save();
  return;
}

void AccountData::buyRoleSkin(int arg0, int arg1)
{
  auto_009fcbe4((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (uint)((uintptr_t)(arg1)));
}

// ---- clearAccountData @ 0x009f9d68
void AccountData::clearAccountData()
{
  *(uint32_t *)((uintptr_t)this + 0x4) = *(uint32_t *)((uintptr_t)this + 0x0);
  *(uint32_t *)((uintptr_t)this + 0x10) = *(uint32_t *)((uintptr_t)this + 0xc);
  *(uint32_t *)((uintptr_t)this + 0x1c) = *(uint32_t *)((uintptr_t)this + 0x18);
  *(uint32_t *)((uintptr_t)this + 0x58) = *(uint32_t *)((uintptr_t)this + 0x54);
  return;
}

// ---- clearRole @ 0x009fc458 ----
void AccountData::clearRole()
{
  f0010_ptr = f000c_ptr;
  save();
  return;
}

void AccountData::delCollectUin(int a1)
{
  /* 原库在 +0x24 的向量里找到 a1 后, 把后续元素前移覆盖并缩短尾指针, 最后存盘. */
  uint32_t* cur = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(f0024_ptr));
  uint32_t* const end = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(f0028_ptr));
  if (cur == end) {
    return;
  }
  while (*cur != static_cast<uint32_t>(a1)) {
    cur++;
    if (cur == end) {
      return;
    }
  }
  uint32_t* last = end;
  if (cur + 1 != last && ((reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(cur + 1)) >> 2) != 0) {
    std::memmove(reinterpret_cast<void*>(cur), reinterpret_cast<void*>(cur + 1),
                 reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(cur + 1));
    last = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(f0028_ptr));
  }
  f0028_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last) - 4);
  save();
  return;
}

void AccountData::delOWScore(long long a1)
{
  /* 原库在 +0x48 的 16 字节条目向量里按 64 位键查找: 命中且条目值小于当前最高分时,
     把后续条目前移覆盖, 尾指针减 16, 再存盘. */
  const uint32_t low = static_cast<uint32_t>(a1);
  const uint32_t high = static_cast<uint32_t>(static_cast<unsigned long long>(a1) >> 32);
  uintptr_t cur = f0048_ptr;
  if (cur == f004c_ptr) {
    return;
  }
  do {
    const uint32_t keyLow = *reinterpret_cast<const uint32_t *>(cur);
    const uint32_t keyHigh = *reinterpret_cast<const uint32_t *>(cur + 4);
    if (keyLow == low && keyHigh == high) {
      const int value = *reinterpret_cast<const int *>(cur + 8);
      const float highest = static_cast<float>(static_cast<int>(getOWHighestScore()));
      if (static_cast<float>(value) < highest) {
        const uintptr_t next = cur + 0x10;
        uintptr_t newEnd = f004c_ptr;
        if (next != newEnd && ((newEnd - next) >> 4) != 0) {
          std::memmove(reinterpret_cast<void *>(cur), reinterpret_cast<void *>(next), newEnd - next);
          newEnd = f004c_ptr;
        }
        f004c_ptr = static_cast<uint32_t>(newEnd - 0x10);
        save();
        return;
      }
    }
    cur += 0x10;
  } while (cur != f004c_ptr);
  return;
}

// ---- getAccountItem @ 0x009f9a6c
int AccountData::getAccountItem(int p1)
{
  if (getBagSize() <= p1)
    return 0;
  return *(int*)((char*)this + ((unsigned long)p1 << 3));
}

// ---- getAccountItemById @ 009f99f4 ----
int * AccountData::getAccountItemById(int arg1)
{
  /* 原库物品区 [this+0, this+4), 元素 8 字节, 首字为物品 ID; 未命中返回空. */
  uint32_t const begin = *(uint32_t const *)(const void *)this;
  uint32_t const end = ((uint32_t const *)(const void *)this)[1];
  int *entry = reinterpret_cast<int *>(static_cast<uintptr_t>(begin));
  int *const stop = reinterpret_cast<int *>(static_cast<uintptr_t>(end));
  for (; entry != stop; entry += 2)
  {
    if (*entry == arg1)
    {
      return entry;
    }
  }
  return 0;
}

int AccountData::getAccountItemNum(int)
{
  return (int)0;
}

// ---- getActivityGift @ 009f9d20
// ---- getActivityGift @ 0x009f9d20 ----
undefined4 AccountData::getActivityGift()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x10c));
}

// ---- getActivityGiftTime @ 009f9d18
// ---- getActivityGiftTime @ 0x009f9d18 ----
undefined4 AccountData::getActivityGiftTime()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x108));
}

int AccountData::getAlreadyBuyNum(int)
{
  return (int)0;
}

// ---- getBagSize @ 0x009f9a60
// ---- getBagSize @ 0x009f9a60 ----
int AccountData::getBagSize()
{
  return (int32_t)(*(uint32_t *)((uintptr_t)this + 0x4) - *(uint32_t *)((uintptr_t)this + 0x0)) >> 3;
}

// ---- getCollectUinNum @ 009f9b14
// ---- getCollectUinNum @ 0x009f9b14 ----
int AccountData::getCollectUinNum()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x28))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x24))))) >> (int32_t)(2));
}

// ---- getFirstSeventDayGift @ 009f9c60
// ---- getFirstSeventDayGift @ 0x009f9c60 ----
undefined4 AccountData::getFirstSeventDayGift()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x80));
}

// ---- getFirstSeventDayTimeGift @ 009f9c68
// ---- getFirstSeventDayTimeGift @ 0x009f9c68 ----
undefined4 AccountData::getFirstSeventDayTimeGift()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x84));
}

undefined4 AccountData::getGenuisLv(char p1)
{
  // 0x009f9a88 (Thumb 直读): this+0x0c/+0x10 是 {begin,end} 的向量, 元素 8 字节.
  // 逐元素取 +0 的 int8 等级与形参比较, 命中返回该元素 +4 的整数值; 扫完返回 -1.
  // 原库首轮用 ldrsb(r3+0), 后续轮用 ldrb+lsls#24+asrs#24 的等价符号扩展.
  uint32_t begin = *(uint32_t *)((char *)this + 0xc);
  uint32_t n = (*(uint32_t *)((char *)this + 0x10) - begin) >> 3;
  for (uint32_t i = 0; i < n; i++) {
    if (*(int8_t *)(uintptr_t)(begin + i * 8u) == p1) {
      return (undefined4)(*(uint32_t *)(uintptr_t)(begin + i * 8u + 4u));
    }
  }
  return (undefined4)0xffffffffu;
}

// ---- getHorse @ 009f9b0c
int AccountData::getHorse(int arg1)
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x18))) + (arg1 * 8));
}

int AccountData::getHorseLevel(int)
{
  return (int)0;
}

// ---- getHorseNum @ 009f9b00
// ---- getHorseNum @ 0x009f9b00 ----
int AccountData::getHorseNum()
{
  return ((int32_t)((((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x1c))) - ((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x18))))) >> (int32_t)(3));
}

// ---- getMiniBean @ 0x009f9bd0
// ---- getMiniBean @ 0x009f9bd0 ----
uint AccountData::getMiniBean()
{
  return (uint)(((*(uint32_t *)((uintptr_t)this + 0x70) ^ 0x385fd4acu) << 1) >> 1);
}

// ---- getMiniCoin @ 0x009f9bc0
// ---- getMiniCoin @ 0x009f9bc0 ----
uint AccountData::getMiniCoin()
{
  return (uint)(((*(uint32_t *)((uintptr_t)this + 0x6c) ^ 0x385fd4acu) << 1) >> 1);
}

// ---- getNickModify @ 009f9c18
// ---- getNickModify @ 0x009f9c18 ----
int AccountData::getNickModify()
{
  return ((int32_t)((int8_t)(*(unsigned char *)((char *)(const void *)this + 0x74))));
}

// ---- getNickModifyCost @ 009f9c20
// ---- getNickModifyCost @ 0x009f9c20 ----
undefined4 AccountData::getNickModifyCost()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x8c));
}

undefined4 AccountData::getOWHighestScore()
{
  return (undefined4)0;
}

undefined4 AccountData::getOWScore(long long)
{
  return (undefined4)0;
}

// ---- getPayExtendParams @ 0x009f9d2c
undefined4 AccountData::getPayExtendParams(int p1)
{
  return (undefined4)*(uint32_t *)((uintptr_t)this + (((uintptr_t)p1 + 0x24) << 2));
}

// ---- getQQLoginInfo @ 009f9d64
int AccountData::getQQLoginInfo()
{
  return ((uint32_t)(uintptr_t)this + 0xc4);
}

// ---- getServerOrderId @ 009f9d28
// ---- getServerOrderId @ 0x009f9d28 ----
undefined4 AccountData::getServerOrderId()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x7c));
}

// ---- getSevenDayGiftFlag @ 009f9c70
// ---- getSevenDayGiftFlag @ 0x009f9c70 ----
undefined4 AccountData::getSevenDayGiftFlag()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x88));
}

undefined4 AccountData::getSkinTime(int)
{
  return (undefined4)0;
}

// ---- getVipInfo @ 009f9d60
int AccountData::getVipInfo()
{
  return ((uint32_t)(uintptr_t)this + 0xb8);
}

// ---- getVipLevel @ 009f9d58
// ---- getVipLevel @ 0x009f9d58 ----
undefined4 AccountData::getVipLevel()
{
  return (*(unsigned int *)((char *)(const void *)this + 0xbc));
}

// ---- getVipType @ 009f9d50
// ---- getVipType @ 0x009f9d50 ----
undefined4 AccountData::getVipType()
{
  return (*(unsigned int *)((char *)(const void *)this + 0xb8));
}

void AccountData::init()
{
  // 原库: ldr r3,[pc,#0x48](字面池 0x9f8be4 整字 0x385fd4ac, 按位型写 0x6c/0x70);
  // 0x74 写字节 0; 0x8c 写 300; 0x78..0x88 清零; 其余按原库写入序自拷贝.
  f006c_u32 = 0x385FD4ACu;
  f0070_u32 = 0x385FD4ACu;
  f0074_u8 = 0;
  f008c_u32 = 300u;
  f007c_u32 = 0u;
  f0078_u32 = 0u;
  f0080_u32 = 0u;
  f0084_u32 = 0u;
  f0088_u32 = 0u;
  f004c_ptr = f0048_ptr;
  f0040_ptr = f003c_ptr;
  f0034_ptr = f0030_ptr;
  f0028_ptr = f0024_ptr;
  f0058_ptr = f0054_u32;
  f0064_ptr = f0060_u32;
  f0010_ptr = f000c_ptr;
  f001c_ptr = f0018_ptr;
  f0004_ptr = *thAtRaw<0x0, uint32_t>(this);
  return;
}

// ---- isActivity @ 009f9d48
// ---- isActivity @ 0x009f9d48 ----
undefined1 AccountData::isActivity()
{
  return (*(unsigned char *)((char *)(const void *)this + 0x104));
}

undefined4 AccountData::isCollectUin(int)
{
  return (undefined4)0;
}

uint AccountData::isItemSeriesAward(int a2)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (a2 != 0) {
    iVar2 = (int)(((uint)(a2 >> 0x1f) >> 0x1b) + a2) >> 5;
    uVar1 = 0;
    if (iVar2 < (int)(f0064_ptr - f0060_u32) >> 2) {
      uVar1 = *(int *)((uintptr_t)f0060_u32 + iVar2 * 4) >> (a2 % 0x20 & 0xffU) & 1;
    }
  }
  return uVar1;
}

uint AccountData::isItemUnlock(int a2)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = 1;
  if (a2 != 0) {
    iVar2 = (int)(((uint)(a2 >> 0x1f) >> 0x1b) + a2) >> 5;
    uVar1 = 0;
    if (iVar2 < (int)(f0058_ptr - f0054_u32) >> 2) {
      uVar1 = *(int *)((uintptr_t)f0054_u32 + iVar2 * 4) >> (a2 % 0x20 & 0xffU) & 1;
    }
  }
  return uVar1;
}

// ---- isPaying @ 009f99ec
// ---- isPaying @ 0x009f99ec ----
bool AccountData::isPaying()
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x7c))) != 0);
}

int AccountData::loadAccountData(int)
{
  return (int)0;
}

int AccountData::loadAccountData2New(int)
{
  return (int)0;
}

void AccountData::loadAccountDataFromBillData(tagAccBillData* arg0, int arg1)
{
  auto_009fcd50((undefined4 *)((uintptr_t)this), (uint *)((uintptr_t)arg0), (int)((uintptr_t)(arg1)));
}


// ---- loadActivityData @ 0x009f97a0 ----
void AccountData::loadActivityData(tagNationalDayData* arg1)
{
  f0108_u32 = *(uint32_t *)(uintptr_t)arg1;
  f010c_u32 = *(uint32_t *)((uintptr_t)arg1 + 4);
  return;
}

void AccountData::loadShopInfo(tagAccountShopTbl const& arg0)
{
  auto_009f8be8((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

void AccountData::loadVipData(tagQQLoginInfo* a1)
{
  /* 原库把 a1 的 0x40 字节拷到 +0xc4, 再用 a1 构造 VipInfo (12 字节) 并保存到 +0xb8..+0xc0. */
  char *const self = reinterpret_cast<char *>(this);
  std::memcpy(self + 0xc4, a1, 0x40);
  VipInfo vip(*a1);
  std::memcpy(self + 0xb8, &vip, 12);
  return;
}

// ---- notifyServerClearCharge @ 009f9bb8
void AccountData::notifyServerClearCharge()
{
  f007c_u32 = 0;
  f0078_u32 = 0;
  return;
}

void AccountData::save()
{
  saveAccountData(0);
}

void AccountData::saveAccountData(int arg0)
{
  auto_009fb178((int *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void AccountData::saveAccountDataToBillData(tagAccBillData* a1)
{
  uint8_t* const out = reinterpret_cast<uint8_t*>(a1);
  out[0] = 0;
  out[1] = 0;
  out[2] = 0;
  out[3] = 0;
  *reinterpret_cast<uint32_t*>(out + 8) = 0;
  *reinterpret_cast<uint32_t*>(out + 0x410) = 0;
  *reinterpret_cast<uint32_t*>(out + 0x518) = 0;
  *reinterpret_cast<uint32_t*>(out + 0x720) = 0;
  std::vector<AccountItemEntry>* const items =
      reinterpret_cast<std::vector<AccountItemEntry>*>(this);
  if (!items->empty()) {
    *reinterpret_cast<uint32_t*>(out + 0x10) = static_cast<uint32_t>((*items)[0].first);
    *reinterpret_cast<uint32_t*>(out + 0x14) = static_cast<uint32_t>((*items)[0].second);
    uint32_t count = 1;
    for (size_t i = 1; i < items->size() && count < 0x80; ++i) {
      uint8_t* const dst = out + 0x18 + (i - 1) * 8;
      *reinterpret_cast<uint32_t*>(dst) = static_cast<uint32_t>((*items)[i].first);
      *reinterpret_cast<uint32_t*>(dst + 4) = static_cast<uint32_t>((*items)[i].second);
      ++count;
    }
    *reinterpret_cast<uint32_t*>(out + 8) = count;
  }
  std::vector<UnlockRoleEntry>* const roles =
      reinterpret_cast<std::vector<UnlockRoleEntry>*>(reinterpret_cast<char*>(this) + 0xc);
  if (!roles->empty()) {
    out[0x418] = static_cast<uint8_t>((*roles)[0].first);
    *reinterpret_cast<uint32_t*>(out + 0x41c) = static_cast<uint32_t>((*roles)[0].second);
    uint32_t count = 1;
    for (size_t i = 1; i < roles->size() && count < 0x20; ++i) {
      uint8_t* const dst = out + 0x420 + (i - 1) * 8;
      dst[0] = static_cast<uint8_t>((*roles)[i].first);
      *reinterpret_cast<uint32_t*>(dst + 4) = static_cast<uint32_t>((*roles)[i].second);
      ++count;
    }
    *reinterpret_cast<uint32_t*>(out + 0x410) = count;
  }
  std::vector<UnlockHorseEntry>* const horses =
      reinterpret_cast<std::vector<UnlockHorseEntry>*>(reinterpret_cast<char*>(this) + 0x18);
  if (!horses->empty()) {
    *reinterpret_cast<int16_t*>(out + 0xa48) = static_cast<int16_t>((*horses)[0].first);
    *reinterpret_cast<int16_t*>(out + 0xa4a) = static_cast<int16_t>((*horses)[0].second);
    uint32_t count = 1;
    for (size_t i = 1; i < horses->size() && count < 0x20; ++i) {
      uint8_t* const dst = out + 0xa50 + (i - 1) * 8;
      *reinterpret_cast<int16_t*>(dst) = static_cast<int16_t>((*horses)[i].first);
      *reinterpret_cast<int16_t*>(dst + 2) = static_cast<int16_t>((*horses)[i].second);
      ++count;
    }
    *reinterpret_cast<uint32_t*>(out + 0xa40) = count;
  }
  std::vector<AccountItemEntry>* const extraItems =
      reinterpret_cast<std::vector<AccountItemEntry>*>(reinterpret_cast<char*>(this) + 0x30);
  if (!extraItems->empty()) {
    *reinterpret_cast<uint32_t*>(out + 0x520) = static_cast<uint32_t>((*extraItems)[0].first);
    *reinterpret_cast<uint32_t*>(out + 0x524) = static_cast<uint32_t>((*extraItems)[0].second);
    uint32_t count = 1;
    for (size_t i = 1; i < extraItems->size() && count < 0x40; ++i) {
      uint8_t* const dst = out + 0x528 + (i - 1) * 8;
      *reinterpret_cast<uint32_t*>(dst) = static_cast<uint32_t>((*extraItems)[i].first);
      *reinterpret_cast<uint32_t*>(dst + 4) = static_cast<uint32_t>((*extraItems)[i].second);
      ++count;
    }
    *reinterpret_cast<uint32_t*>(out + 0x518) = count;
  }
  std::vector<UnlockHorseEntry>* const shortEntries =
      reinterpret_cast<std::vector<UnlockHorseEntry>*>(reinterpret_cast<char*>(this) + 0x3c);
  if (!shortEntries->empty()) {
    *reinterpret_cast<uint32_t*>(out + 0x728) =
        static_cast<uint32_t>(static_cast<int16_t>((*shortEntries)[0].first));
    *reinterpret_cast<uint32_t*>(out + 0x72c) = static_cast<uint32_t>((*shortEntries)[0].second);
    uint32_t count = 1;
    for (size_t i = 1; i < shortEntries->size() && count < 0x40; ++i) {
      uint8_t* const dst = out + 0x730 + (i - 1) * 8;
      *reinterpret_cast<uint32_t*>(dst) =
          static_cast<uint32_t>(static_cast<int16_t>((*shortEntries)[i].first));
      *reinterpret_cast<uint32_t*>(dst + 4) = static_cast<uint32_t>((*shortEntries)[i].second);
      ++count;
    }
    *reinterpret_cast<uint32_t*>(out + 0x720) = count;
  }
  uint32_t const key = 0x385fd4acu;
  *reinterpret_cast<uint32_t*>(out) =
      (key ^ *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x6c)) & 0x7fffffff;
  *reinterpret_cast<uint32_t*>(out + 0x934) =
      (key ^ *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x70)) & 0x7fffffff;
  *reinterpret_cast<uint32_t*>(out + 4) =
      static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
          *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x74))));
}

// ---- setMiniBean @ 0x009fc574 ----
void AccountData::setMiniBean(int p1)
{
  // 原库 XOR key 取未定义全局 uRam009fc598, 以 0 代入; 字段 0x70 访存为真.
  uint32_t key = 0;
  uint32_t v = (uint32_t)p1;
  f0070_u32 = v & (uint32_t)(~(int32_t)v >> 0x1f) ^ key;
  // 原库事件推送经未定义全局单例取 GameEventQue*, 具名头文件无静态入口, 跳过该调用.
  save();
  return;
}

void AccountData::setPayExtendParamsToServer(int a1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char a2)
{
  /* 原库把传入的参数串拷进 (a1 + 0x24) * 4 处的字符串成员. */
  *reinterpret_cast<std::string *>(reinterpret_cast<char *>(this) + (a1 + 0x24) * 4) = a2;
  return;
}

void AccountData::unlockRole(char a1)
{
  /* 原库把 (角色, 0) 组成 8 字节条目压入 +0xc 的向量, 随后存盘. */
  std::vector<UnlockRoleEntry> *const v =
      reinterpret_cast<std::vector<UnlockRoleEntry> *>(reinterpret_cast<char *>(this) + 0x0c);
  UnlockRoleEntry item;
  item.first = static_cast<int32_t>(static_cast<unsigned char>(a1));
  item.second = 0;
  v->push_back(item);
  save();
  return;
}

void AccountData::upgradeGenuisLv(char a1, int a2)
{
  /* 原库在 +0xc 起的 8 字节条目表里按键 a1 查找: 找到则把条目 +4 的值加 a2 并钳到非负, 最后存盘. */
  char* cur = reinterpret_cast<char*>(static_cast<uintptr_t>(f000c_ptr));
  const uintptr_t end = static_cast<uintptr_t>(f0010_ptr);
  const int count = static_cast<int>((end - reinterpret_cast<uintptr_t>(cur)) >> 3);
  if (count == 0) {
    return;
  }
  int idx = 0;
  if (*cur != a1) {
    do {
      cur += 8;
      idx++;
      if (idx == count) {
        return;
      }
    } while (*cur != a1);
  }
  *reinterpret_cast<int*>(cur + 4) += a2;
  const uintptr_t base = static_cast<uintptr_t>(f000c_ptr);
  int* value = reinterpret_cast<int*>(base + static_cast<uintptr_t>(idx) * 8 + 4);
  if (*value < 0) {
    *value = 0;
  }
  save();
  return;
}

static_assert(sizeof(AccountData_layout32) == 272, "sizeof mismatch for AccountData");
static_assert(offsetof(AccountData_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0038_ptr) == 56, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0040_ptr) == 64, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0044_ptr) == 68, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0058_ptr) == 88, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0064_ptr) == 100, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0068_ptr) == 104, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0074_u8) == 116, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0104_u8) == 260, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(AccountData_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(AccountData_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(AccountData_layout32, _pad_0003) == 3, "offset mismatch");
static_assert(offsetof(AccountData_layout32, _pad_0075) == 117, "offset mismatch");
static_assert(offsetof(AccountData_layout32, _pad_00c4) == 196, "offset mismatch");
static_assert(offsetof(AccountData_layout32, _pad_0105) == 261, "offset mismatch");


/* WARNING: Possible PIC construction at 0x009f944a: Changing call to branch */

static void auto_009f8be8(int param_1, int *param_2){
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  short *psVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined4 *puVar16;
  int iVar17;
  
  iVar5 = iRam009f8dc4 + 0x9f8bf0;
  uVar2 = func_0x0066f45c(**(undefined4 **)(iVar5 + iRam009f8dc8));
  iVar6 = *param_2;
  piVar12 = param_2 + 9;
  iVar17 = 0;
  if (0 < iVar6) {
    do {
      while ((intptr_t)uVar2 < *piVar12) {
        iVar17 = iVar17 + 1;
        piVar12 = piVar12 + 8;
        if (iVar6 <= iVar17) goto code_r0x009f8c90;
      }
      iVar6 = func_0x00adf504(**(undefined4 **)(iVar5 + iRam009f8dcc),(intptr_t)(char)piVar12[-7],
                              (intptr_t)*(short *)((intptr_t)piVar12 + -0x1a));
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0x3a8) = piVar12[-1];
        iVar7 = piVar12[-3];
        *(int *)(iVar6 + 0x3a0) = iVar7;
        if (iVar7 < 1) {
          piVar8 = piVar12 + -5;
        }
        else {
          piVar8 = piVar12 + -2;
        }
        *(int *)(iVar6 + 0x3a4) = *piVar8;
      }
      iVar6 = *param_2;
      iVar17 = iVar17 + 1;
      piVar12 = piVar12 + 8;
    } while (iVar17 < iVar6);
  }
code_r0x009f8c90:
  if (*(int *)((intptr_t)param_2 + iRam009f8dd0) < 1) {
code_r0x009f8d22:
    if (*(int *)((intptr_t)param_2 + iRam009f8de0) < 1) goto code_r0x009f8db0;
    if (param_2[0x234] <= (intptr_t)uVar2) {
      func_0x009f95ee();
    }
    if (*(int *)((intptr_t)param_2 + iRam009f8de0) < 2) goto code_r0x009f8db0;
    if (*(int *)((intptr_t)param_2 + iRam009f8de4) <= (intptr_t)uVar2) {
      func_0x009f95bc();
    }
    if (*(int *)((intptr_t)param_2 + iRam009f8de0) < 3) goto code_r0x009f8db0;
    if (param_2[0x240] <= (intptr_t)uVar2) {
      func_0x009f958a();
    }
    if (*(int *)((intptr_t)param_2 + iRam009f8de0) < 4) goto code_r0x009f8db0;
    if (*(int *)((intptr_t)param_2 + iRam009f8de8) <= (intptr_t)uVar2) {
      func_0x009f9558();
    }
    if (*(int *)((intptr_t)param_2 + iRam009f8de0) < 5) goto code_r0x009f8db0;
    if ((param_2[0x24c] <= (intptr_t)uVar2) &&
       (iVar6 = func_0x00ae1a30(**(undefined4 **)(iVar5 + iRam009f94c4),2,param_2[0x248] + 1),
       iVar6 != 0)) {
      *(undefined4 *)(iVar6 + 0x8c) = *(undefined4 *)((intptr_t)param_2 + iRam009f9550);
      *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)((intptr_t)param_2 + iRam009f9554);
    }
    if (*(int *)((intptr_t)param_2 + iRam009f8de0) < 6) goto code_r0x009f8db0;
    if (*(int *)((intptr_t)param_2 + iRam009f8dec) <= (intptr_t)uVar2) goto code_r0x009f9462;
  }
  else {
    if (((intptr_t)uVar2 < param_2[0x208]) ||
       (iVar6 = func_0x00ae1a30(**(undefined4 **)(iVar5 + iRam009f94c4),1,param_2[0x204] + 1),
       iVar6 == 0)) {
      if (1 < *(int *)((intptr_t)param_2 + iRam009f8dd0)) {
        if (*(int *)((intptr_t)param_2 + iRam009f8dd4) <= (intptr_t)uVar2) {
          func_0x009f971a();
        }
        if (2 < *(int *)((intptr_t)param_2 + iRam009f8dd0)) {
          if (param_2[0x214] <= (intptr_t)uVar2) {
            func_0x009f96e8();
          }
          if (3 < *(int *)((intptr_t)param_2 + iRam009f8dd0)) {
            if (*(int *)((intptr_t)param_2 + iRam009f8dd8) <= (intptr_t)uVar2) {
              func_0x009f96b6();
            }
            if (4 < *(int *)((intptr_t)param_2 + iRam009f8dd0)) {
              if (param_2[0x220] <= (intptr_t)uVar2) {
                func_0x009f9684();
              }
              if (5 < *(int *)((intptr_t)param_2 + iRam009f8dd0)) {
                if (*(int *)((intptr_t)param_2 + iRam009f8ddc) <= (intptr_t)uVar2) {
                  func_0x009f9652();
                }
                if ((6 < *(int *)((intptr_t)param_2 + iRam009f8dd0)) && (param_2[0x22c] <= (intptr_t)uVar2)) {
                  func_0x009f9620();
                }
              }
            }
          }
        }
      }
      goto code_r0x009f8d22;
    }
    *(undefined4 *)(iVar6 + 0x8c) = *(undefined4 *)((intptr_t)param_2 + iRam009f9540);
    *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)((intptr_t)param_2 + iRam009f9544);
    func_0x009f8ca4();
code_r0x009f9462:
    iVar6 = func_0x00ae1a30(**(undefined4 **)(iVar5 + iRam009f94c4),2,
                            *(int *)((intptr_t)param_2 + iRam009f9548) + 1);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 0x8c) = param_2[0x250];
      *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)((intptr_t)param_2 + iRam009f954c);
    }
  }
  if (((6 < *(int *)((intptr_t)param_2 + iRam009f8de0)) && (param_2[600] <= (intptr_t)uVar2)) &&
     (iVar6 = func_0x00ae1a30(**(undefined4 **)(iVar5 + iRam009f94c4),2,param_2[0x254] + 1),
     iVar6 != 0)) {
    *(undefined4 *)(iVar6 + 0x8c) = *(undefined4 *)((intptr_t)param_2 + iRam009f9538);
    *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)((intptr_t)param_2 + iRam009f953c);
  }
code_r0x009f8db0:
  iVar6 = iRam009f8df4;
  piVar12 = (int *)((intptr_t)param_2 + iRam009f8df0);
  iVar17 = 0;
  if (0 < *(int *)((intptr_t)param_2 + iRam009f8df4)) {
    do {
      while (((intptr_t)uVar2 < *piVar12 ||
             (iVar7 = func_0x00ae0c18(**(undefined4 **)(iVar5 + iRam009f9124),piVar12[-5]),
             iVar7 == 0))) {
        iVar17 = iVar17 + 1;
        piVar12 = piVar12 + 6;
        if (*(int *)((intptr_t)param_2 + iVar6) <= iVar17) goto code_r0x009f8e3a;
      }
      piVar8 = piVar12 + -1;
      piVar12 = piVar12 + 6;
      *(int *)(iVar7 + 0x50) = *piVar8;
      iVar17 = iVar17 + 1;
    } while (iVar17 < *(int *)((intptr_t)param_2 + iVar6));
  }
code_r0x009f8e3a:
  if (0 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
    if ((*(int *)((intptr_t)param_2 + iRam009f912c) <= (intptr_t)uVar2) &&
       (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),param_2[0xf20]), iVar6 != 0)
       ) {
      *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((intptr_t)param_2 + iRam009f94c8);
    }
    if (1 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
      if ((*(int *)((intptr_t)param_2 + iRam009f9130) <= (intptr_t)uVar2) &&
         (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                  *(undefined4 *)((intptr_t)param_2 + iRam009f9530)), iVar6 != 0)) {
        *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((intptr_t)param_2 + iRam009f9534);
      }
      if (2 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
        if ((*(int *)((intptr_t)param_2 + iRam009f9134) <= (intptr_t)uVar2) &&
           (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                    *(undefined4 *)((intptr_t)param_2 + iRam009f9528)), iVar6 != 0)) {
          *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((intptr_t)param_2 + iRam009f952c);
        }
        if (3 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
          if ((*(int *)((intptr_t)param_2 + iRam009f9138) <= (intptr_t)uVar2) &&
             (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                      *(undefined4 *)((intptr_t)param_2 + iRam009f9520)), iVar6 != 0)) {
            *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((intptr_t)param_2 + iRam009f9524);
          }
          if (4 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
            if ((*(int *)((intptr_t)param_2 + iRam009f913c) <= (intptr_t)uVar2) &&
               (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),param_2[0xf30]),
               iVar6 != 0)) {
              *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((intptr_t)param_2 + iRam009f951c);
            }
            if (5 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
              if ((*(int *)((intptr_t)param_2 + iRam009f9140) <= (intptr_t)uVar2) &&
                 (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                          *(undefined4 *)((intptr_t)param_2 + iRam009f9514)), iVar6 != 0)
                 ) {
                *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((intptr_t)param_2 + iRam009f9518);
              }
              if (6 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
                if ((*(int *)((intptr_t)param_2 + iRam009f9144) <= (intptr_t)uVar2) &&
                   (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                            *(undefined4 *)((intptr_t)param_2 + iRam009f950c)),
                   iVar6 != 0)) {
                  *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((intptr_t)param_2 + iRam009f9510);
                }
                if (7 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
                  if ((*(int *)((intptr_t)param_2 + iRam009f9148) <= (intptr_t)uVar2) &&
                     (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                              *(undefined4 *)((intptr_t)param_2 + iRam009f9504)),
                     iVar6 != 0)) {
                    *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((intptr_t)param_2 + iRam009f9508);
                  }
                  if (8 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
                    if ((*(int *)((intptr_t)param_2 + iRam009f914c) <= (intptr_t)uVar2) &&
                       (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                                param_2[0xf40]), iVar6 != 0)) {
                      *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((intptr_t)param_2 + iRam009f9500);
                    }
                    if (9 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
                      if ((*(int *)((intptr_t)param_2 + iRam009f9150) <= (intptr_t)uVar2) &&
                         (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                                  *(undefined4 *)((intptr_t)param_2 + iRam009f94f8)),
                         iVar6 != 0)) {
                        *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((intptr_t)param_2 + iRam009f94fc)
                        ;
                      }
                      if (10 < *(int *)((intptr_t)param_2 + iRam009f9128)) {
                        if ((*(int *)((intptr_t)param_2 + iRam009f9154) <= (intptr_t)uVar2) &&
                           (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                                    *(undefined4 *)((intptr_t)param_2 + iRam009f94f0)),
                           iVar6 != 0)) {
                          *(undefined4 *)(iVar6 + 0x4c) =
                               *(undefined4 *)((intptr_t)param_2 + iRam009f94f4);
                        }
                        if (0xb < *(int *)((intptr_t)param_2 + iRam009f9128)) {
                          if ((*(int *)((intptr_t)param_2 + iRam009f9158) <= (intptr_t)uVar2) &&
                             (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                                      *(undefined4 *)((intptr_t)param_2 + iRam009f94e8)),
                             iVar6 != 0)) {
                            *(undefined4 *)(iVar6 + 0x4c) =
                                 *(undefined4 *)((intptr_t)param_2 + iRam009f94ec);
                          }
                          if (0xc < *(int *)((intptr_t)param_2 + iRam009f9128)) {
                            if ((*(int *)((intptr_t)param_2 + iRam009f915c) <= (intptr_t)uVar2) &&
                               (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                                        param_2[0xf50]), iVar6 != 0)) {
                              *(undefined4 *)(iVar6 + 0x4c) =
                                   *(undefined4 *)((intptr_t)param_2 + iRam009f94e4);
                            }
                            if (0xd < *(int *)((intptr_t)param_2 + iRam009f9128)) {
                              if ((*(int *)((intptr_t)param_2 + iRam009f9160) <= (intptr_t)uVar2) &&
                                 (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                                          *(undefined4 *)
                                                           ((intptr_t)param_2 + iRam009f94dc)),
                                 iVar6 != 0)) {
                                *(undefined4 *)(iVar6 + 0x4c) =
                                     *(undefined4 *)((intptr_t)param_2 + iRam009f94e0);
                              }
                              if (0xe < *(int *)((intptr_t)param_2 + iRam009f9128)) {
                                if ((*(int *)((intptr_t)param_2 + iRam009f9164) <= (intptr_t)uVar2) &&
                                   (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                                            *(undefined4 *)
                                                             ((intptr_t)param_2 + iRam009f94d4)),
                                   iVar6 != 0)) {
                                  *(undefined4 *)(iVar6 + 0x4c) =
                                       *(undefined4 *)((intptr_t)param_2 + iRam009f94d8);
                                }
                                if (((0xf < *(int *)((intptr_t)param_2 + iRam009f9128)) &&
                                    (*(int *)((intptr_t)param_2 + iRam009f9168) <= (intptr_t)uVar2)) &&
                                   (iVar6 = func_0x00ae07cc(**(undefined4 **)(iVar5 + iRam009f94c4),
                                                            *(undefined4 *)
                                                             ((intptr_t)param_2 + iRam009f94cc)),
                                   iVar6 != 0)) {
                                  *(undefined4 *)(iVar6 + 0x4c) =
                                       *(undefined4 *)((intptr_t)param_2 + iRam009f94d0);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (0 < param_2[0xf60]) {
    psVar13 = (short *)((intptr_t)param_2 + iRam009f916c);
    piVar12 = (int *)(iRam009f9170 + (intptr_t)param_2);
    iVar6 = 0;
    do {
      if ((*(int *)(psVar13 + 0x11) <= (intptr_t)uVar2) &&
         (iVar17 = func_0x00ae01c4(**(undefined4 **)(iVar5 + iRam009f9124),(intptr_t)psVar13[-1]),
         iVar17 != 0)) {
        if (*(int *)(psVar13 + 1) == -1) {
          *(undefined4 *)((*psVar13 + 0x45) * 4 + iVar17) = 0xffffffff;
        }
        else {
          sVar1 = *psVar13;
          uVar3 = func_0x0188434c(*(int *)(psVar13 + 1),uRam009f9174);
          *(undefined4 *)((sVar1 + 0x45) * 4 + iVar17) = uVar3;
        }
        *(int *)(iVar17 + (*psVar13 + 0x47) * 4 + 4) = *piVar12;
        if (*piVar12 < 1) {
          psVar9 = psVar13 + 3;
        }
        else {
          psVar9 = psVar13 + 9;
        }
        *(undefined4 *)(iVar17 + (*psVar13 + 0x4d) * 4 + 4) = *(undefined4 *)psVar9;
        *(undefined4 *)(iVar17 + 0x450) = *(undefined4 *)(psVar13 + 0xd);
        *(undefined4 *)(iVar17 + iRam009f9178) = *(undefined4 *)(psVar13 + 0xf);
        *(undefined4 *)(iVar17 + 0x458) = *(undefined4 *)(psVar13 + 0x13);
        *(undefined4 *)(iVar17 + iRam009f917c) = *(undefined4 *)(psVar13 + 0x15);
      }
      iVar6 = iVar6 + 1;
      psVar13 = psVar13 + 0x18;
      piVar12 = piVar12 + 0xc;
    } while (iVar6 < param_2[0xf60]);
  }
  iVar6 = iRam009f9180;
  if (0 < *(int *)((intptr_t)param_2 + iRam009f9180)) {
    puVar14 = (undefined4 *)((intptr_t)param_2 + iRam009f9184);
    iVar17 = 0;
    puVar16 = *(undefined4 **)(iVar5 + iRam009f9124);
    do {
      iVar7 = func_0x00add6c8(*puVar16,*puVar14,0);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0x30) = puVar14[-1];
      }
      iVar17 = iVar17 + 1;
      puVar14 = puVar14 + 10;
    } while (iVar17 < *(int *)((intptr_t)param_2 + iVar6));
  }
  iVar6 = iRam009f9188;
  iVar17 = 0;
  piVar12 = (int *)((intptr_t)param_2 + iRam009f918c);
  if (0 < *(int *)((intptr_t)param_2 + iRam009f9188)) {
    do {
      while (((intptr_t)uVar2 < *piVar12 ||
             (iVar7 = func_0x00ae10f8(**(undefined4 **)(iVar5 + iRam009f9124),
                                      (intptr_t)(short)piVar12[-7] +
                                      (intptr_t)*(short *)((intptr_t)piVar12 + -0x1a)), iVar7 == 0))) {
        iVar17 = iVar17 + 1;
        piVar12 = piVar12 + 8;
        if (*(int *)((intptr_t)param_2 + iVar6) <= iVar17) goto code_r0x009f90f4;
      }
      iVar10 = piVar12[-6];
      *(int *)(iVar7 + 0x10) = iVar10;
      if (iVar10 == 2) {
        *(int *)(iVar7 + 0x18) = piVar12[-5];
      }
      else {
        *(int *)(iVar7 + 0x14) = piVar12[-3];
        *(int *)(iVar7 + 0x18) = piVar12[-2];
      }
      uVar3 = func_0x0188556c(piVar12[-1]);
      *(undefined4 *)(iVar7 + 0x1c) = uVar3;
      iVar17 = iVar17 + 1;
      piVar12 = piVar12 + 8;
    } while (iVar17 < *(int *)((intptr_t)param_2 + iVar6));
  }
code_r0x009f90f4:
  if (0 < *(int *)((intptr_t)param_2 + iRam009f9190)) {
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)((intptr_t)param_2 + iRam009f9194);
  }
  iVar6 = 0;
  puVar15 = (uint *)((intptr_t)param_2 + iRam009f919c);
  if (0 < *(int *)((intptr_t)param_2 + iRam009f9198)) {
    do {
      while (((uVar4 = *puVar15, (intptr_t)uVar4 < 0 ||
              (((((intptr_t)uVar2 >> 0x1f) - ((intptr_t)uVar4 >> 0x1f)) + (uintptr_t)(uVar4 <= uVar2) & 0xff) == 0)
              ) || (iVar17 = func_0x00ae1a30(**(undefined4 **)(iVar5 + iRam009f94c4),3,puVar15[-4]),
                   iVar17 == 0))) {
        iVar6 = iVar6 + 1;
        puVar15 = puVar15 + 6;
        iVar17 = *(int *)((intptr_t)param_2 + iRam009f94c0);
        if (iVar17 <= iVar6) goto code_r0x009f91f4;
      }
      iVar6 = iVar6 + 1;
      *(uint *)(iVar17 + 0x8c) = puVar15[-2];
      puVar11 = puVar15 + -1;
      puVar15 = puVar15 + 6;
      *(uint *)(iVar17 + 0x90) = *puVar11;
      iVar17 = *(int *)((intptr_t)param_2 + iRam009f94c0);
    } while (iVar6 < iVar17);
code_r0x009f91f4:
    if (0 < iVar17) {
      *(undefined1 *)(param_1 + 0x104) = 1;
    }
  }
  return;
}





static void auto_009fcbe4(int param_1, int param_2, uint param_3){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  undefined4 *puVar6;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  int iStack_24;
  
  iVar1 = func_0x00ae01c4(**(undefined4 **)(iRam009fccf4 + 0x9fcbf2));
  if ((iVar1 != 0) && (param_3 < 3)) {
    iVar1 = iVar1 + param_3 * 4;
    iVar2 = *(int *)(iVar1 + 0x124);
    if (iVar2 == 0) {
      func_0x009fc504(param_1,-*(int *)(iVar1 + 0x13c));
    }
    else if (iVar2 != 1) {
      FUN_009fc808(param_1,iVar2,-*(int *)(iVar1 + 0x13c));
    }
    iVar4 = *(int *)(iVar1 + 0x118) * 0x15180;
    psVar5 = *(short **)(param_1 + 0x3c);
    iVar2 = *(int *)(param_1 + 0x40) - (intptr_t)psVar5 >> 3;
    if (iVar2 == 0) {
code_r0x009fcc70:
      uStack_28 = CONCAT22(((uint16_t)((uint32_t)(uStack_28) >> (8*2))),(short)param_2);
      iStack_24 = func_0x0064249c(auStack_2c);
      iStack_24 = iStack_24 + iVar4;
      if (*(int *)(iVar1 + 0x118) < 0) {
        iStack_24 = -1;
      }
      puVar6 = *(undefined4 **)(param_1 + 0x40);
      if (puVar6 == *(undefined4 **)(param_1 + 0x44)) {
        func_0x009fcb54(param_1 + 0x3c,&uStack_28);
      }
      else {
        iVar1 = 0;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = uStack_28;
          puVar6[1] = iStack_24;
          iVar1 = *(int *)(param_1 + 0x40);
        }
        *(int *)(param_1 + 0x40) = iVar1 + 8;
      }
    }
    else {
      if (*psVar5 != param_2) {
        iVar3 = 0;
        do {
          psVar5 = psVar5 + 4;
          iVar3 = iVar3 + 1;
          if (iVar3 == iVar2) goto code_r0x009fcc70;
        } while (*psVar5 != param_2);
      }
      *(int *)(psVar5 + 2) = *(int *)(psVar5 + 2) + iVar4;
      if (*(int *)(iVar1 + 0x118) < 0) {
        psVar5[2] = -1;
        psVar5[3] = -1;
      }
    }
    func_0x009fc43c(param_1);
  }
  return;
}





static void auto_009fcd50(undefined4 *param_1, uint *param_2, int param_3){
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  undefined4 *puVar11;
  int iVar12;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar3 = iRam009fcffc + 0x9fcd66;
  if (param_3 == 0) {
    puVar4 = (uint *)*param_1;
    param_1[1] = (undefined4)(uintptr_t)(puVar4);
    if (0 < (intptr_t)param_2[2]) {
      puVar6 = param_2 + 4;
      iVar12 = 0;
      do {
        uStack_2c = puVar6[1];
        uStack_30 = *puVar6;
        if ((uint *)param_1[2] == puVar4) {
          func_0x009fc74c(param_1,&uStack_30);
          if ((intptr_t)param_2[2] <= iVar12 + 1) break;
        }
        else {
          iVar8 = 0;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = uStack_30;
            puVar4[1] = uStack_2c;
            iVar8 = param_1[1];
          }
          param_1[1] = iVar8 + 8;
          if ((intptr_t)param_2[2] <= iVar12 + 1) break;
        }
        iVar12 = iVar12 + 1;
        puVar6 = puVar6 + 2;
        puVar4 = (uint *)param_1[1];
      } while( true );
    }
    puVar4 = (uint *)param_1[3];
    param_1[4] = (undefined4)(uintptr_t)(puVar4);
    if (0 < (intptr_t)param_2[0x104]) {
      puVar6 = param_2 + 0x106;
      iVar12 = 0;
      do {
        uStack_30 = CONCAT31(((uint16_t)((uint32_t)(uStack_30) >> (8*1))),(char)*puVar6);
        uStack_2c = puVar6[1];
        if ((uint *)param_1[5] == puVar4) {
          func_0x009fc88c(param_1 + 3,&uStack_30);
          if ((intptr_t)param_2[0x104] <= iVar12 + 1) break;
        }
        else {
          iVar8 = 0;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = uStack_30;
            puVar4[1] = uStack_2c;
            iVar8 = param_1[4];
          }
          param_1[4] = iVar8 + 8;
          if ((intptr_t)param_2[0x104] <= iVar12 + 1) break;
        }
        iVar12 = iVar12 + 1;
        puVar6 = puVar6 + 2;
        puVar4 = (uint *)param_1[4];
      } while( true );
    }
    puVar4 = (uint *)param_1[6];
    param_1[7] = (undefined4)(uintptr_t)(puVar4);
    if (0 < (intptr_t)param_2[0x290]) {
      psVar10 = (short *)((intptr_t)param_2 + iRam009fd014);
      iVar12 = 0;
      do {
        uStack_30 = (uintptr_t)*psVar10;
        uStack_2c = (uintptr_t)psVar10[1];
        if ((uint *)param_1[8] == puVar4) {
          func_0x009fc98c(param_1 + 6,&uStack_30);
          if ((intptr_t)param_2[0x290] <= iVar12 + 1) break;
        }
        else {
          iVar8 = 0;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = uStack_30;
            puVar4[1] = uStack_2c;
            iVar8 = param_1[7];
          }
          param_1[7] = iVar8 + 8;
          if ((intptr_t)param_2[0x290] <= iVar12 + 1) break;
        }
        iVar12 = iVar12 + 1;
        psVar10 = psVar10 + 4;
        puVar4 = (uint *)param_1[7];
      } while( true );
    }
    iVar12 = iRam009fd018;
    puVar7 = (undefined4 *)param_1[0x15];
    param_1[0x16] = (undefined4)(uintptr_t)(puVar7);
    if (0 < *(int *)((intptr_t)param_2 + iVar12)) {
      iVar8 = 0;
      puVar11 = (undefined4 *)((intptr_t)param_2 + iRam009fd01c);
      while( true ) {
        if ((undefined4 *)param_1[0x17] == puVar7) {
          func_0x006a8958(param_1 + 0x15,puVar11);
        }
        else {
          iVar5 = 0;
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = *puVar11;
            iVar5 = param_1[0x16];
          }
          param_1[0x16] = iVar5 + 4;
        }
        iVar8 = iVar8 + 1;
        puVar11 = puVar11 + 1;
        if (*(int *)((intptr_t)param_2 + iVar12) <= iVar8) break;
        puVar7 = (undefined4 *)param_1[0x16];
      }
    }
    iVar12 = iRam009fd020;
    puVar4 = (uint *)param_1[0x18];
    param_1[0x19] = (undefined4)(uintptr_t)(puVar4);
    if (0 < *(int *)((intptr_t)param_2 + iVar12)) {
      puVar6 = param_2 + 0x270;
      iVar8 = 0;
      while( true ) {
        if ((uint *)param_1[0x1a] == puVar4) {
          func_0x006a8958(param_1 + 0x18,puVar6);
        }
        else {
          iVar5 = 0;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = *puVar6;
            iVar5 = param_1[0x19];
          }
          param_1[0x19] = iVar5 + 4;
        }
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 1;
        if (*(int *)((intptr_t)param_2 + iVar12) <= iVar8) break;
        puVar4 = (uint *)param_1[0x19];
      }
    }
    puVar4 = (uint *)param_1[0xc];
    param_1[0xd] = (undefined4)(uintptr_t)(puVar4);
    if (0 < (intptr_t)param_2[0x146]) {
      puVar6 = param_2 + 0x148;
      iVar12 = 0;
      do {
        uStack_2c = puVar6[1];
        uStack_30 = *puVar6;
        if ((uint *)param_1[0xe] == puVar4) {
          func_0x009fca4c(param_1 + 0xc,&uStack_30);
          if ((intptr_t)param_2[0x146] <= iVar12 + 1) break;
        }
        else {
          iVar8 = 0;
          if (puVar4 != (uint *)0x0) {
            *puVar4 = uStack_30;
            puVar4[1] = uStack_2c;
            iVar8 = param_1[0xd];
          }
          param_1[0xd] = iVar8 + 8;
          if ((intptr_t)param_2[0x146] <= iVar12 + 1) break;
        }
        iVar12 = iVar12 + 1;
        puVar6 = puVar6 + 2;
        puVar4 = (uint *)param_1[0xd];
      } while( true );
    }
    func_0x0064249c(&iStack_34);
    param_1[0x10] = param_1[0xf];
    if (0 < (intptr_t)param_2[0x1c8]) {
      puVar4 = param_2 + 0x1ca;
      iVar12 = 0;
      do {
        while( true ) {
          uStack_30 = CONCAT22(((uint16_t)((uint32_t)(uStack_30) >> (8*2))),(short)*puVar4);
          uStack_2c = puVar4[1];
          if (((intptr_t)uStack_2c < 0) || (iStack_34 < (intptr_t)uStack_2c)) break;
code_r0x009fd036:
          iVar12 = iVar12 + 1;
          puVar4 = puVar4 + 2;
          if ((intptr_t)param_2[0x1c8] <= iVar12) goto code_r0x009fd078;
        }
        puVar6 = (uint *)param_1[0x10];
        if (puVar6 != (uint *)param_1[0x11]) {
          iVar8 = 0;
          if (puVar6 != (uint *)0x0) {
            *puVar6 = uStack_30;
            puVar6[1] = uStack_2c;
            iVar8 = param_1[0x10];
          }
          param_1[0x10] = iVar8 + 8;
          goto code_r0x009fd036;
        }
        func_0x009fcb54(param_1 + 0xf,&uStack_30);
        iVar12 = iVar12 + 1;
        puVar4 = puVar4 + 2;
      } while (iVar12 < (intptr_t)param_2[0x1c8]);
    }
code_r0x009fd078:
    piVar9 = *(int **)(iVar3 + iRam009fd13c);
    uVar1 = func_0x009ffb4c(*piVar9);
    iVar12 = func_0x009f9c28(param_1,uVar1);
    if (iVar12 == 0) {
      *(undefined1 *)(*(int *)(*piVar9 + 0x10) + 0x61) = 0;
    }
    iVar12 = iRam009fd140;
    uVar2 = *param_2;
    param_1[0x1b] = uVar2;
    piVar9 = *(int **)(iVar3 + iVar12);
    if ((intptr_t)uVar2 < 0) {
      uVar2 = (iRam009fd15c * *(int *)(*piVar9 + iRam009fd158) + iRam009fd160 ^ uVar2) & 0x7fffffff;
    }
    param_1[0x1b] = (intptr_t)~uVar2 >> 0x1f & uVar2 ^ uRam009fd144;
    puVar7 = *(undefined4 **)(iVar3 + iRam009fd148);
    func_0x00afe014(*puVar7);
    uVar1 = *puVar7;
    *(char *)(param_1 + 0x1d) = (char)param_2[1];
    param_1[0x20] = *(undefined4 *)((intptr_t)param_2 + iRam009fd14c);
    param_1[0x21] = *(undefined4 *)((intptr_t)param_2 + iRam009fd150);
    param_1[0x22] = param_2[0x24c];
    func_0x00afd9f4(uVar1);
    uVar2 = *(uint *)((intptr_t)param_2 + iRam009fd154);
    param_1[0x1c] = uVar2;
  }
  else {
    puVar7 = *(undefined4 **)(iVar3 + iRam009fd000);
    piVar9 = *(int **)(iVar3 + iRam009fd004);
    uVar2 = *(uint *)((intptr_t)param_2 + iRam009fd008);
    param_1[0x1c] = uVar2;
  }
  if ((intptr_t)uVar2 < 0) {
    uVar2 = (iRam009fd15c * *(int *)(*piVar9 + iRam009fd158) + iRam009fd160 ^ uVar2) & 0x7fffffff;
  }
  uVar1 = *puVar7;
  param_1[0x1c] = (intptr_t)~uVar2 >> 0x1f & uVar2 ^ uRam009fd00c;
  func_0x00afe034(uVar1);
  func_0x009fb178(param_1,*(undefined4 *)(*piVar9 + iRam009fd010));
  return;
}





static undefined4 auto_009fb178(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined4 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined1 param_43, undefined1 param_44, undefined1 param_45, undefined1 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined1 param_50, undefined1 param_51, undefined1 param_52, undefined1 param_53, undefined1 param_54, undefined1 param_55, undefined1 param_56, undefined1 param_57, undefined1 param_58, undefined1 param_59, undefined1 param_60, undefined1 param_61, undefined1 param_62, undefined1 param_63, undefined1 param_64){
  undefined1 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int extraout_r1;
  int extraout_r2;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  int extraout_r2_03;
  undefined4 *extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  undefined4 *extraout_r2_09;
  int extraout_r2_10;
  int extraout_r2_11;
  undefined4 *extraout_r2_12;
  int extraout_r2_13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *extraout_r3;
  undefined4 *extraout_r3_00;
  undefined4 *extraout_r3_01;
  int extraout_r3_02;
  undefined1 *puVar19;
  char *pcVar20;
  undefined4 *extraout_r3_03;
  undefined4 *extraout_r3_04;
  undefined4 *extraout_r3_05;
  int extraout_r3_06;
  undefined4 *extraout_r3_07;
  undefined4 *extraout_r3_08;
  undefined4 *extraout_r3_09;
  int extraout_r3_10;
  int extraout_r3_11;
  int extraout_r3_12;
  int extraout_r3_13;
  undefined4 *extraout_r3_14;
  undefined4 *extraout_r3_15;
  undefined4 *extraout_r3_16;
  int extraout_r3_17;
  short *psVar21;
  undefined4 *extraout_r3_18;
  int *extraout_r3_19;
  undefined4 *extraout_r3_20;
  uint uVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined1 uStack00000000;
  undefined1 uStack000000d1;
  undefined1 uStack000000e5;
  int aiStack_224 [128];
  
  iVar3 = iRam009fb508;
  iVar15 = *(int *)(iRam009fb504 + 0x9fb192);
  iVar8 = iRam009fb508 + 0x200;
  puVar1 = &param_49 + iRam009fb508;
  *(undefined4 *)(&param_23 + iRam009fb508) = param_2;
  *(int *)(&param_49 + iRam009fb508) = iVar15 + 8;
  *(undefined4 *)(&param_50 + iRam009fb508) = 0x400;
  iVar15 = func_0x01843874();
  (&param_57)[iVar3] = 0;
  (&param_62)[iVar3] = 0;
  (&uStack000000d1)[iVar3] = 0;
  *(int *)(&param_51 + iVar3) = iVar15;
  *(int *)(&param_52 + iVar3) = iVar15 + *(int *)(&param_50 + iVar3);
  *(undefined1 **)(&param_53 + iVar3) = puVar1;
  *(undefined4 *)(&param_54 + iVar3) = 0;
  *(undefined4 *)(&param_55 + iVar3) = 0;
  *(undefined4 *)(&param_56 + iVar3) = 0;
  *(undefined4 *)(&param_58 + iVar3) = 0;
  *(undefined4 *)(&param_59 + iVar3) = 0;
  *(undefined4 *)(&param_60 + iVar3) = 0;
  *(undefined4 *)(&param_61 + iVar3) = 1;
  (&uStack000000e5)[iVar3] = 1;
  *(undefined4 *)(&param_63 + iVar3) = 0;
  iVar15 = func_0x01843798(0x80);
  if (*(int *)(&param_54 + iVar3) != 0) {
    func_0x018414b4();
  }
  *(int *)(&param_54 + iVar3) = iVar15;
  *(int *)(&param_55 + iVar3) = iVar15;
  *(int *)(&param_56 + iVar3) = iVar15 + 0x80;
  if ((uintptr_t)(*(int *)(&param_60 + iVar3) - *(int *)(&param_58 + iVar3)) < 0x40) {
    func_0x009fc210();
  }
  iVar15 = *param_1;
  if (param_1[1] - iVar15 >> 3 == 0) {
    func_0x009fc306();
    iVar15 = extraout_r2;
  }
  *(undefined4 *)(&param_9 + iVar3) = 0;
  puVar24 = (undefined4 *)0x0;
  uVar25 = 0;
  do {
    piVar16 = (int *)(iVar15 + uVar25 * 8);
    iVar11 = *piVar16;
    iVar15 = piVar16[1];
    (&param_57)[iVar3] = 1;
    iVar12 = *(int *)(&param_52 + iVar3);
    iVar17 = *(int *)(&param_51 + iVar3);
    iVar13 = *(int *)(&param_50 + iVar3);
    if ((iVar15 == 0) && ((&param_62)[iVar3] == '\0')) {
      func_0x009fbdce();
    }
    uVar4 = func_0x00688140(puVar1);
    uVar26 = CONCAT44(&param_25 + iVar3,uVar4);
    *(undefined2 *)(&param_26 + iVar3) = 6;
    puVar18 = *(undefined4 **)(&param_55 + iVar3);
    *(undefined4 *)(&param_25 + iVar3) = uVar4;
    if (puVar18 == *(undefined4 **)(&param_56 + iVar3)) {
      uVar26 = func_0x009fc178();
      puVar18 = extraout_r3;
    }
    iVar15 = 0;
    if (puVar18 != (undefined4 *)0x0) {
      *puVar18 = (intptr_t)uVar26;
      puVar18[1] = *(undefined4 *)((intptr_t)((ulonglong)uVar26 >> 0x20) + 4);
      iVar15 = *(int *)(&param_55 + iVar3);
    }
    *(int *)(&param_55 + iVar3) = iVar15 + 8;
    if ((iVar11 != 0) || ((&param_62)[iVar3] != '\0')) {
      uVar4 = func_0x00688140(puVar1,iVar11);
      *(undefined4 *)(&param_27 + iVar3) = uVar4;
      *(undefined2 *)(&param_28 + iVar3) = 4;
      puVar18 = *(undefined4 **)(&param_55 + iVar3);
      if (puVar18 == *(undefined4 **)(&param_56 + iVar3)) {
        uVar4 = func_0x009fc16c();
        puVar18 = extraout_r3_00;
      }
      iVar15 = 0;
      if (puVar18 != (undefined4 *)0x0) {
        *puVar18 = uVar4;
        puVar18[1] = *(undefined4 *)(&param_28 + iVar3);
        iVar15 = *(int *)(&param_55 + iVar3);
      }
      *(int *)(&param_55 + iVar3) = iVar15 + 8;
    }
    uVar4 = func_0x006881b4(puVar1,iVar13 + (iVar17 - iVar12),2);
    if (puVar24 == (undefined4 *)0x0) {
      func_0x009fbe5c();
    }
    else {
      *puVar24 = uVar4;
    }
    puVar24 = puVar24 + 1;
    iVar15 = *param_1;
    uVar25 = uVar25 + 1;
  } while (uVar25 < (uintptr_t)(param_1[1] - iVar15 >> 3));
  puVar18 = *(undefined4 **)(&param_9 + iVar3);
  puVar10 = puVar18;
  if (puVar24 == puVar18) {
    func_0x009fc294();
    puVar18 = extraout_r2_00;
    puVar10 = extraout_r3_01;
  }
  *(int *)(&param_6 + iVar3) = (intptr_t)puVar24 - (intptr_t)puVar18 >> 2;
  iVar15 = *(int *)(&param_6 + iVar3);
  func_0x00680b34(puVar1,iVar15,4);
  if (iVar15 != 0) {
    iVar15 = *(int *)(&param_6 + iVar3);
    piVar16 = (int *)(uintptr_t)(puVar10 + iVar15 + iRam009fb50c);
    do {
      iVar11 = *piVar16;
      iVar15 = iVar15 + -1;
      if (*(uint *)(&param_61 + iVar3) < 4) {
        *(undefined4 *)(&param_61 + iVar3) = 4;
      }
      iVar12 = *(int *)(&param_52 + iVar3);
      uVar25 = (iVar12 - *(int *)(&param_51 + iVar3)) - *(int *)(&param_50 + iVar3) & 3;
      if ((uintptr_t)(iVar12 - *(int *)(&param_51 + iVar3)) < uVar25) {
        func_0x009fc128();
        iVar12 = extraout_r3_02;
      }
      puVar19 = (undefined1 *)(iVar12 - uVar25);
      *(undefined1 **)(&param_52 + iVar3) = puVar19;
      if (uVar25 != 0) {
        *puVar19 = 0;
        if ((uVar25 != 1) && (puVar19[1] = 0, uVar25 == 3)) {
          puVar19[2] = 0;
        }
        puVar19 = *(undefined1 **)(&param_52 + iVar3);
      }
      func_0x0068842c(puVar1,((*(int *)(&param_50 + iVar3) + 4) - iVar11) +
                             (*(int *)(&param_51 + iVar3) - (intptr_t)puVar19));
      piVar16 = piVar16 + -1;
    } while (iVar15 != 0);
  }
  (&param_57)[iVar3] = 0;
  uVar4 = func_0x0068842c(puVar1,*(undefined4 *)(&param_6 + iVar3));
  iVar15 = param_1[3];
  iVar11 = param_1[4];
  *(undefined4 *)(&param_15 + iVar3) = uVar4;
  if (iVar11 - iVar15 >> 3 == 0) {
    func_0x009fc310();
    iVar15 = extraout_r2_01;
  }
  *(undefined4 *)(&param_14 + iVar3) = 0;
  puVar24 = (undefined4 *)0x0;
  uVar25 = 0;
  do {
    pcVar20 = (char *)(iVar15 + uVar25 * 8);
    iVar11 = (intptr_t)*pcVar20;
    iVar15 = *(int *)(pcVar20 + 4);
    (&param_57)[iVar3] = 1;
    iVar12 = *(int *)(&param_52 + iVar3);
    iVar17 = *(int *)(&param_51 + iVar3);
    iVar13 = *(int *)(&param_50 + iVar3);
    if ((iVar15 == 0) && ((&param_62)[iVar3] == '\0')) {
      func_0x009fbddc();
    }
    uVar4 = func_0x00688140(puVar1);
    uVar26 = CONCAT44(&param_29 + iVar3,uVar4);
    *(undefined2 *)(&param_30 + iVar3) = 6;
    puVar18 = *(undefined4 **)(&param_55 + iVar3);
    *(undefined4 *)(&param_29 + iVar3) = uVar4;
    if (puVar18 == *(undefined4 **)(&param_56 + iVar3)) {
      uVar26 = func_0x009fc18e();
      puVar18 = extraout_r3_03;
    }
    iVar15 = 0;
    if (puVar18 != (undefined4 *)0x0) {
      *puVar18 = (intptr_t)uVar26;
      puVar18[1] = *(undefined4 *)((intptr_t)((ulonglong)uVar26 >> 0x20) + 4);
      iVar15 = *(int *)(&param_55 + iVar3);
    }
    *(int *)(&param_55 + iVar3) = iVar15 + 8;
    if ((iVar11 != 0) || ((&param_62)[iVar3] != '\0')) {
      uVar4 = func_0x00688140(puVar1,iVar11);
      *(undefined4 *)(&param_31 + iVar3) = uVar4;
      *(undefined2 *)(&param_32 + iVar3) = 4;
      puVar18 = *(undefined4 **)(&param_55 + iVar3);
      if (puVar18 == *(undefined4 **)(&param_56 + iVar3)) {
        uVar4 = func_0x009fc182();
        puVar18 = extraout_r3_04;
      }
      iVar15 = 0;
      if (puVar18 != (undefined4 *)0x0) {
        *puVar18 = uVar4;
        puVar18[1] = *(undefined4 *)(&param_32 + iVar3);
        iVar15 = *(int *)(&param_55 + iVar3);
      }
      *(int *)(&param_55 + iVar3) = iVar15 + 8;
    }
    uVar4 = func_0x006881b4(puVar1,iVar13 + (iVar17 - iVar12),2);
    if (puVar24 == (undefined4 *)0x0) {
      func_0x009fbfac();
    }
    else {
      *puVar24 = uVar4;
    }
    puVar24 = puVar24 + 1;
    iVar15 = param_1[3];
    uVar25 = uVar25 + 1;
  } while (uVar25 < (uintptr_t)(param_1[4] - iVar15 >> 3));
  puVar18 = *(undefined4 **)(&param_14 + iVar3);
  puVar10 = puVar18;
  if (puVar18 == puVar24) {
    func_0x009fc29e();
    puVar18 = extraout_r2_02;
    puVar10 = extraout_r3_05;
  }
  *(int *)(&param_6 + iVar3) = (intptr_t)puVar24 - (intptr_t)puVar18 >> 2;
  iVar15 = *(int *)(&param_6 + iVar3);
  func_0x00680b34(puVar1,iVar15,4);
  if (iVar15 != 0) {
    iVar15 = *(int *)(&param_6 + iVar3);
    piVar16 = (int *)(uintptr_t)(puVar10 + iVar15 + iRam009fb50c);
    do {
      iVar11 = *piVar16;
      iVar15 = iVar15 + -1;
      if (*(uint *)(&param_61 + iVar3) < 4) {
        *(undefined4 *)(&param_61 + iVar3) = 4;
      }
      iVar12 = *(int *)(&param_52 + iVar3);
      uVar25 = (iVar12 - *(int *)(&param_51 + iVar3)) - *(int *)(&param_50 + iVar3) & 3;
      if ((uintptr_t)(iVar12 - *(int *)(&param_51 + iVar3)) < uVar25) {
        func_0x009fc116();
        iVar12 = extraout_r3_06;
      }
      puVar19 = (undefined1 *)(iVar12 - uVar25);
      *(undefined1 **)(&param_52 + iVar3) = puVar19;
      if (uVar25 != 0) {
        *puVar19 = 0;
        if ((uVar25 != 1) && (puVar19[1] = 0, uVar25 == 3)) {
          puVar19[2] = 0;
        }
        puVar19 = *(undefined1 **)(&param_52 + iVar3);
      }
      func_0x0068842c(puVar1,((*(int *)(&param_50 + iVar3) + 4) - iVar11) +
                             (*(int *)(&param_51 + iVar3) - (intptr_t)puVar19));
      piVar16 = piVar16 + -1;
    } while (iVar15 != 0);
  }
  (&param_57)[iVar3] = 0;
  uVar4 = func_0x0068842c(puVar1,*(undefined4 *)(&param_6 + iVar3));
  iVar15 = param_1[6];
  iVar11 = param_1[7];
  *(undefined4 *)(&param_16 + iVar3) = uVar4;
  if (iVar11 - iVar15 >> 3 == 0) {
    func_0x009fc2e2();
    iVar15 = extraout_r2_03;
  }
  *(undefined4 *)(&param_13 + iVar3) = 0;
  puVar24 = (undefined4 *)0x0;
  uVar25 = 0;
  do {
    piVar16 = (int *)(iVar15 + uVar25 * 8);
    iVar11 = *piVar16;
    iVar15 = piVar16[1];
    (&param_57)[iVar3] = 1;
    iVar12 = *(int *)(&param_52 + iVar3);
    iVar17 = *(int *)(&param_51 + iVar3);
    iVar13 = *(int *)(&param_50 + iVar3);
    if ((iVar15 == 0) && ((&param_62)[iVar3] == '\0')) {
      func_0x009fbdea();
    }
    uVar4 = func_0x00688140(puVar1);
    uVar26 = CONCAT44(&param_33 + iVar3,uVar4);
    *(undefined2 *)(&param_34 + iVar3) = 6;
    puVar18 = *(undefined4 **)(&param_55 + iVar3);
    *(undefined4 *)(&param_33 + iVar3) = uVar4;
    if (puVar18 == *(undefined4 **)(&param_56 + iVar3)) {
      uVar26 = func_0x009fc1a4();
      puVar18 = extraout_r3_07;
    }
    iVar15 = 0;
    if (puVar18 != (undefined4 *)0x0) {
      *puVar18 = (intptr_t)uVar26;
      puVar18[1] = *(undefined4 *)((intptr_t)((ulonglong)uVar26 >> 0x20) + 4);
      iVar15 = *(int *)(&param_55 + iVar3);
    }
    *(int *)(&param_55 + iVar3) = iVar15 + 8;
    if ((iVar11 != 0) || ((&param_62)[iVar3] != '\0')) {
      uVar4 = func_0x00688140(puVar1,iVar11);
      *(undefined4 *)(&param_35 + iVar3) = uVar4;
      *(undefined2 *)(&param_36 + iVar3) = 4;
      puVar18 = *(undefined4 **)(&param_55 + iVar3);
      if (puVar18 == *(undefined4 **)(&param_56 + iVar3)) {
        uVar4 = func_0x009fc198();
        puVar18 = extraout_r3_08;
      }
      iVar15 = 0;
      if (puVar18 != (undefined4 *)0x0) {
        *puVar18 = uVar4;
        puVar18[1] = *(undefined4 *)(&param_36 + iVar3);
        iVar15 = *(int *)(&param_55 + iVar3);
      }
      *(int *)(&param_55 + iVar3) = iVar15 + 8;
    }
    uVar4 = func_0x006881b4(puVar1,iVar13 + (iVar17 - iVar12),2);
    if (puVar24 == (undefined4 *)0x0) {
      func_0x009fc024();
    }
    else {
      *puVar24 = uVar4;
    }
    puVar24 = puVar24 + 1;
    iVar15 = param_1[6];
    uVar25 = uVar25 + 1;
  } while (uVar25 < (uintptr_t)(param_1[7] - iVar15 >> 3));
  puVar18 = *(undefined4 **)(&param_13 + iVar3);
  puVar10 = puVar18;
  if (puVar18 == puVar24) {
    func_0x009fc2a8();
    puVar18 = extraout_r2_04;
    puVar10 = extraout_r3_09;
  }
  *(int *)(&param_6 + iVar3) = (intptr_t)puVar24 - (intptr_t)puVar18 >> 2;
  iVar15 = *(int *)(&param_6 + iVar3);
  func_0x00680b34(puVar1,iVar15,4);
  if (iVar15 != 0) {
    iVar15 = *(int *)(&param_6 + iVar3);
    piVar16 = (int *)(uintptr_t)(puVar10 + iVar15 + iRam009fb93c);
    do {
      iVar11 = *piVar16;
      iVar15 = iVar15 + -1;
      if (*(uint *)(&param_61 + iVar3) < 4) {
        *(undefined4 *)(&param_61 + iVar3) = 4;
      }
      iVar12 = *(int *)(&param_52 + iVar3);
      uVar25 = (iVar12 - *(int *)(&param_51 + iVar3)) - *(int *)(&param_50 + iVar3) & 3;
      if ((uintptr_t)(iVar12 - *(int *)(&param_51 + iVar3)) < uVar25) {
        func_0x009fc104();
        iVar12 = extraout_r3_10;
      }
      puVar19 = (undefined1 *)(iVar12 - uVar25);
      *(undefined1 **)(&param_52 + iVar3) = puVar19;
      if (uVar25 != 0) {
        *puVar19 = 0;
        if ((uVar25 != 1) && (puVar19[1] = 0, uVar25 == 3)) {
          puVar19[2] = 0;
        }
        puVar19 = *(undefined1 **)(&param_52 + iVar3);
      }
      func_0x0068842c(puVar1,((*(int *)(&param_50 + iVar3) + 4) - iVar11) +
                             (*(int *)(&param_51 + iVar3) - (intptr_t)puVar19));
      piVar16 = piVar16 + -1;
    } while (iVar15 != 0);
  }
  (&param_57)[iVar3] = 0;
  uVar4 = func_0x0068842c(puVar1,*(undefined4 *)(&param_6 + iVar3));
  iVar15 = param_1[9];
  iVar12 = param_1[10];
  *(undefined4 *)(&param_17 + iVar3) = uVar4;
  iVar11 = iVar15;
  if (iVar15 == iVar12) {
    func_0x009fc2b2();
    iVar15 = extraout_r1;
    iVar11 = extraout_r2_05;
    iVar12 = extraout_r3_11;
  }
  uVar4 = func_0x007308f8(puVar1,iVar15,iVar12 - iVar11 >> 2);
  iVar15 = param_1[0x15];
  iVar11 = param_1[0x16];
  *(undefined4 *)(&param_18 + iVar3) = uVar4;
  if (iVar15 == iVar11) {
    func_0x009fc2b8();
    iVar15 = extraout_r2_06;
    iVar11 = extraout_r3_12;
  }
  uVar4 = func_0x007308f8(puVar1,iVar15,iVar11 - iVar15 >> 2);
  iVar15 = param_1[0x18];
  iVar11 = param_1[0x19];
  *(undefined4 *)(&param_19 + iVar3) = uVar4;
  if (iVar15 == iVar11) {
    func_0x009fc2be();
    iVar15 = extraout_r2_07;
    iVar11 = extraout_r3_13;
  }
  uVar4 = func_0x007308f8(puVar1,iVar15,iVar11 - iVar15 >> 2);
  iVar15 = param_1[0xc];
  iVar11 = param_1[0xd];
  *(undefined4 *)(&param_20 + iVar3) = uVar4;
  if (iVar11 - iVar15 >> 3 == 0) {
    func_0x009fc2fa();
    iVar15 = extraout_r2_08;
  }
  puVar18 = (undefined4 *)0x0;
  *(undefined4 *)(&param_12 + iVar3) = 0;
  uVar25 = 0;
  puVar24 = (undefined4 *)0x0;
  do {
    piVar16 = (int *)(iVar15 + uVar25 * 8);
    iVar11 = *piVar16;
    iVar15 = piVar16[1];
    (&param_57)[iVar3] = 1;
    iVar12 = *(int *)(&param_52 + iVar3);
    iVar17 = *(int *)(&param_51 + iVar3);
    iVar13 = *(int *)(&param_50 + iVar3);
    if ((iVar15 == 0) && ((&param_62)[iVar3] == '\0')) {
      if (iVar11 != 0) goto code_r0x009fb776;
    }
    else {
      uVar4 = func_0x00688140(puVar1);
      uVar26 = CONCAT44(&param_37 + iVar3,uVar4);
      *(undefined2 *)(&param_38 + iVar3) = 6;
      puVar10 = *(undefined4 **)(&param_55 + iVar3);
      *(undefined4 *)(&param_37 + iVar3) = uVar4;
      if (puVar10 == *(undefined4 **)(&param_56 + iVar3)) {
        uVar26 = func_0x009fc1ae();
        puVar10 = extraout_r3_14;
      }
      iVar15 = 0;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = (intptr_t)uVar26;
        puVar10[1] = *(undefined4 *)((intptr_t)((ulonglong)uVar26 >> 0x20) + 4);
        iVar15 = *(int *)(&param_55 + iVar3);
      }
      *(int *)(&param_55 + iVar3) = iVar15 + 8;
      if ((iVar11 != 0) || ((&param_62)[iVar3] != '\0')) {
code_r0x009fb776:
        uVar4 = func_0x00688140(puVar1,iVar11);
        *(undefined4 *)(&param_39 + iVar3) = uVar4;
        *(undefined2 *)(&param_40 + iVar3) = 4;
        puVar10 = *(undefined4 **)(&param_55 + iVar3);
        if (puVar10 == *(undefined4 **)(&param_56 + iVar3)) {
          uVar4 = func_0x009fc1b8();
          puVar10 = extraout_r3_15;
        }
        iVar15 = 0;
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = uVar4;
          puVar10[1] = *(undefined4 *)(&param_40 + iVar3);
          iVar15 = *(int *)(&param_55 + iVar3);
        }
        *(int *)(&param_55 + iVar3) = iVar15 + 8;
      }
    }
    uVar4 = func_0x006881b4(puVar1,iVar13 + (iVar17 - iVar12),2);
    if (puVar24 == puVar18) {
      iVar15 = *(int *)(&param_12 + iVar3);
      uVar22 = (intptr_t)puVar24 - iVar15 >> 2;
      if (uVar22 == 0) {
        *(undefined4 *)(&param_6 + iVar3) = 4;
code_r0x009fbee8:
        puVar9 = (undefined4 *)func_0x01843798(*(undefined4 *)(&param_6 + iVar3));
        puVar10 = puVar9 + 1;
      }
      else {
        uVar14 = uVar22 * 2;
        if ((uVar14 < uVar22) || (uRam009fc438 < uVar14)) {
          *(undefined4 *)(&param_6 + iVar3) = 0xfffffffc;
          goto code_r0x009fbee8;
        }
        *(uint *)(&param_6 + iVar3) = uVar22 << 3;
        puVar10 = (undefined4 *)&UndefinedInstruction;
        puVar9 = (undefined4 *)0x0;
        if (uVar14 != 0) goto code_r0x009fbee8;
      }
      puVar18 = (undefined4 *)(((intptr_t)puVar24 - iVar15) + (intptr_t)puVar9);
      if (puVar18 != (undefined4 *)0x0) {
        *puVar18 = uVar4;
      }
      puVar18 = *(undefined4 **)(&param_12 + iVar3);
      if (puVar24 != puVar18) {
        puVar10 = puVar9;
        do {
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = *puVar18;
          }
          puVar18 = puVar18 + 1;
          puVar10 = puVar10 + 1;
        } while (puVar24 != puVar18);
        puVar10 = (undefined4 *)
                  (((intptr_t)puVar24 - (*(int *)(&param_12 + iVar3) + 4) & 0xfffffffcU) + 8 +
                  (intptr_t)puVar9);
      }
      if (*(int *)(&param_12 + iVar3) != 0) {
        func_0x018414b4(*(int *)(&param_12 + iVar3));
      }
      puVar18 = (undefined4 *)(*(int *)(&param_6 + iVar3) + (intptr_t)puVar9);
      *(undefined4 **)(&param_12 + iVar3) = puVar9;
    }
    else {
      if (puVar24 != (undefined4 *)0x0) {
        *puVar24 = uVar4;
      }
      puVar10 = puVar24 + 1;
    }
    iVar15 = param_1[0xc];
    uVar25 = uVar25 + 1;
    puVar24 = puVar10;
  } while (uVar25 < (uintptr_t)(param_1[0xd] - iVar15 >> 3));
  puVar24 = *(undefined4 **)(&param_12 + iVar3);
  puVar18 = puVar24;
  if (puVar24 == puVar10) {
    func_0x009fc2c4();
    puVar24 = extraout_r2_09;
    puVar18 = extraout_r3_16;
  }
  *(int *)(&param_6 + iVar3) = (intptr_t)puVar10 - (intptr_t)puVar24 >> 2;
  iVar15 = *(int *)(&param_6 + iVar3);
  func_0x00680b34(puVar1,iVar15,4);
  if (iVar15 != 0) {
    iVar15 = *(int *)(&param_6 + iVar3);
    piVar16 = (int *)(uintptr_t)(puVar18 + iVar15 + iRam009fb93c);
    do {
      iVar11 = *piVar16;
      iVar15 = iVar15 + -1;
      if (*(uint *)(&param_61 + iVar3) < 4) {
        *(undefined4 *)(&param_61 + iVar3) = 4;
      }
      iVar12 = *(int *)(&param_52 + iVar3);
      uVar25 = (iVar12 - *(int *)(&param_51 + iVar3)) - *(int *)(&param_50 + iVar3) & 3;
      if ((uintptr_t)(iVar12 - *(int *)(&param_51 + iVar3)) < uVar25) {
        func_0x009fc13a();
        iVar12 = extraout_r3_17;
      }
      puVar19 = (undefined1 *)(iVar12 - uVar25);
      *(undefined1 **)(&param_52 + iVar3) = puVar19;
      if (uVar25 != 0) {
        *puVar19 = 0;
        if ((uVar25 != 1) && (puVar19[1] = 0, uVar25 == 3)) {
          puVar19[2] = 0;
        }
        puVar19 = *(undefined1 **)(&param_52 + iVar3);
      }
      func_0x0068842c(puVar1,((*(int *)(&param_50 + iVar3) + 4) - iVar11) +
                             (*(int *)(&param_51 + iVar3) - (intptr_t)puVar19));
      piVar16 = piVar16 + -1;
    } while (iVar15 != 0);
  }
  (&param_57)[iVar3] = 0;
  uVar4 = func_0x0068842c(puVar1,*(undefined4 *)(&param_6 + iVar3));
  iVar15 = param_1[0xf];
  iVar11 = param_1[0x10];
  *(undefined4 *)(&param_21 + iVar3) = uVar4;
  if (iVar11 - iVar15 >> 3 == 0) {
    func_0x009fc2ee();
    iVar15 = extraout_r2_10;
  }
  *(undefined4 *)(&param_6 + iVar3) = 0;
  *(undefined4 *)(&param_11 + iVar3) = 0;
  uVar25 = 0;
  puVar24 = (undefined4 *)0x0;
  do {
    psVar21 = (short *)(iVar15 + uVar25 * 8);
    sVar2 = *psVar21;
    iVar11 = *(int *)(psVar21 + 2);
    (&param_57)[iVar3] = 1;
    iVar15 = *(int *)(&param_51 + iVar3);
    iVar12 = *(int *)(&param_52 + iVar3);
    iVar13 = *(int *)(&param_50 + iVar3) + (iVar15 - iVar12);
    if ((iVar11 == 0) && ((&param_62)[iVar3] == '\0')) {
      if (sVar2 != 0) {
        iVar11 = iVar13;
        if (*(uint *)(&param_61 + iVar3) < 2) goto code_r0x009fbe0c;
code_r0x009fb914:
        uVar22 = -iVar11 & 1;
        if (uVar22 <= (uintptr_t)(iVar12 - iVar15)) goto code_r0x009fb922;
code_r0x009fbe1e:
        func_0x00680ab4(&param_50 + iVar3);
        puVar19 = (undefined1 *)(*(int *)(&param_52 + iVar3) - uVar22);
        *(undefined1 **)(&param_52 + iVar3) = puVar19;
code_r0x009fb92a:
        *puVar19 = 0;
        puVar19 = *(undefined1 **)(&param_52 + iVar3);
        goto code_r0x009fb930;
      }
    }
    else {
      uVar4 = func_0x00688140(puVar1);
      uVar26 = CONCAT44(&param_41 + iVar3,uVar4);
      *(undefined2 *)(&param_42 + iVar3) = 6;
      puVar18 = *(undefined4 **)(&param_55 + iVar3);
      *(undefined4 *)(&param_41 + iVar3) = uVar4;
      if (puVar18 == *(undefined4 **)(&param_56 + iVar3)) {
        uVar26 = func_0x009fc1e2();
        puVar18 = extraout_r3_18;
      }
      iVar15 = 0;
      if (puVar18 != (undefined4 *)0x0) {
        *puVar18 = (intptr_t)uVar26;
        puVar18[1] = *(undefined4 *)((intptr_t)((ulonglong)uVar26 >> 0x20) + 4);
        iVar15 = *(int *)(&param_55 + iVar3);
      }
      *(int *)(&param_55 + iVar3) = iVar15 + 8;
      if ((sVar2 != 0) || ((&param_62)[iVar3] != '\0')) {
        iVar12 = *(int *)(&param_52 + iVar3);
        iVar15 = *(int *)(&param_51 + iVar3);
        iVar11 = (iVar15 - iVar12) + *(int *)(&param_50 + iVar3);
        if (1 < *(uint *)(&param_61 + iVar3)) goto code_r0x009fb914;
code_r0x009fbe0c:
        *(undefined4 *)(&param_61 + iVar3) = 2;
        uVar22 = -iVar11 & 1;
        if ((uintptr_t)(iVar12 - iVar15) < uVar22) goto code_r0x009fbe1e;
code_r0x009fb922:
        puVar19 = (undefined1 *)(iVar12 - uVar22);
        *(undefined1 **)(&param_52 + iVar3) = puVar19;
        if (uVar22 != 0) goto code_r0x009fb92a;
code_r0x009fb930:
        if ((uintptr_t)((intptr_t)puVar19 - *(int *)(&param_51 + iVar3)) < 2) {
          func_0x00680ab4(&param_50 + iVar3,2);
          puVar19 = *(undefined1 **)(&param_52 + iVar3);
        }
        *(undefined1 **)(&param_52 + iVar3) = puVar19 + -2;
        *(short *)(puVar19 + -2) = sVar2;
        iVar15 = (*(int *)(&param_51 + iVar3) - *(int *)(&param_52 + iVar3)) +
                 *(int *)(&param_50 + iVar3);
        *(int *)(&param_43 + iVar3) = iVar15;
        *(undefined2 *)(&param_44 + iVar3) = 4;
        piVar16 = *(int **)(&param_55 + iVar3);
        if (piVar16 == *(int **)(&param_56 + iVar3)) {
          func_0x009fc1c4();
          iVar15 = extraout_r2_11;
          piVar16 = extraout_r3_19;
        }
        iVar11 = 0;
        if (piVar16 != (int *)0x0) {
          *piVar16 = iVar15;
          piVar16[1] = *(int *)(&param_44 + iVar3);
          iVar11 = *(int *)(&param_55 + iVar3);
        }
        *(int *)(&param_55 + iVar3) = iVar11 + 8;
      }
    }
    uVar4 = func_0x006881b4(puVar1,iVar13,2);
    if (puVar24 == *(undefined4 **)(&param_6 + iVar3)) {
      iVar15 = *(int *)(&param_11 + iVar3);
      uVar22 = (intptr_t)puVar24 - iVar15 >> 2;
      if (uVar22 == 0) {
        *(undefined4 *)(&param_6 + iVar3) = 4;
code_r0x009fbf58:
        puVar10 = (undefined4 *)func_0x01843798(*(undefined4 *)(&param_6 + iVar3));
        puVar18 = puVar10 + 1;
      }
      else {
        uVar14 = uVar22 * 2;
        if ((uVar14 < uVar22) || (uRam009fc438 < uVar14)) {
          *(undefined4 *)(&param_6 + iVar3) = 0xfffffffc;
          goto code_r0x009fbf58;
        }
        *(uint *)(&param_6 + iVar3) = uVar22 << 3;
        puVar18 = (undefined4 *)&UndefinedInstruction;
        puVar10 = (undefined4 *)0x0;
        if (uVar14 != 0) goto code_r0x009fbf58;
      }
      puVar9 = (undefined4 *)(((intptr_t)puVar24 - iVar15) + (intptr_t)puVar10);
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = uVar4;
      }
      puVar9 = *(undefined4 **)(&param_11 + iVar3);
      if (puVar24 != puVar9) {
        puVar18 = puVar10;
        do {
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = *puVar9;
          }
          puVar9 = puVar9 + 1;
          puVar18 = puVar18 + 1;
        } while (puVar24 != puVar9);
        puVar18 = (undefined4 *)
                  (((intptr_t)puVar24 - (*(int *)(&param_11 + iVar3) + 4) & 0xfffffffcU) + 8 +
                  (intptr_t)puVar10);
      }
      if (*(int *)(&param_11 + iVar3) != 0) {
        func_0x018414b4(*(int *)(&param_11 + iVar3));
      }
      *(int *)(&param_6 + iVar3) = *(int *)(&param_6 + iVar3) + (intptr_t)puVar10;
      *(undefined4 **)(&param_11 + iVar3) = puVar10;
    }
    else {
      if (puVar24 != (undefined4 *)0x0) {
        *puVar24 = uVar4;
      }
      puVar18 = puVar24 + 1;
    }
    iVar15 = param_1[0xf];
    uVar25 = uVar25 + 1;
    puVar24 = puVar18;
  } while (uVar25 < (uintptr_t)(param_1[0x10] - iVar15 >> 3));
  puVar24 = *(undefined4 **)(&param_11 + iVar3);
  puVar10 = puVar24;
  if (puVar24 == puVar18) {
    func_0x009fc2ce();
    puVar24 = extraout_r2_12;
    puVar10 = extraout_r3_20;
  }
  *(int *)(&param_6 + iVar3) = (intptr_t)puVar18 - (intptr_t)puVar24 >> 2;
  iVar15 = *(int *)(&param_6 + iVar3);
  func_0x00680b34(puVar1,iVar15,4);
  if (iVar15 != 0) {
    iVar15 = *(int *)(&param_6 + iVar3);
    piVar16 = (int *)(uintptr_t)(puVar10 + iVar15 + iRam009fbd0c);
    do {
      iVar11 = *piVar16;
      iVar15 = iVar15 + -1;
      if (*(uint *)(&param_61 + iVar3) < 4) {
        *(undefined4 *)(&param_61 + iVar3) = 4;
      }
      iVar12 = *(int *)(&param_52 + iVar3);
      uVar25 = (iVar12 - *(int *)(&param_51 + iVar3)) - *(int *)(&param_50 + iVar3) & 3;
      if ((uintptr_t)(iVar12 - *(int *)(&param_51 + iVar3)) < uVar25) {
        func_0x00680ab4(&param_50 + iVar3,uVar25);
        puVar19 = (undefined1 *)(*(int *)(&param_52 + iVar3) - uVar25);
        *(undefined1 **)(&param_52 + iVar3) = puVar19;
code_r0x009fba1c:
        *puVar19 = 0;
        if ((uVar25 != 1) && (puVar19[1] = 0, uVar25 == 3)) {
          puVar19[2] = 0;
        }
        puVar19 = *(undefined1 **)(&param_52 + iVar3);
      }
      else {
        puVar19 = (undefined1 *)(iVar12 - uVar25);
        *(undefined1 **)(&param_52 + iVar3) = puVar19;
        if (uVar25 != 0) goto code_r0x009fba1c;
      }
      func_0x0068842c(puVar1,((*(int *)(&param_50 + iVar3) + 4) - iVar11) +
                             (*(int *)(&param_51 + iVar3) - (intptr_t)puVar19));
      piVar16 = piVar16 + -1;
    } while (iVar15 != 0);
  }
  (&param_57)[iVar3] = 0;
  uVar4 = func_0x0068842c(puVar1,*(undefined4 *)(&param_6 + iVar3));
  iVar15 = param_1[0x12];
  iVar11 = param_1[0x13];
  *(undefined4 *)(&param_22 + iVar3) = uVar4;
  if (iVar11 - iVar15 >> 4 == 0) {
    func_0x009fc2d8();
    iVar15 = extraout_r2_13;
  }
  *(undefined4 *)(&param_8 + iVar3) = 0;
  *(undefined4 *)(&param_10 + iVar3) = 0;
  uVar25 = 0;
  puVar24 = (undefined4 *)0x0;
  do {
    piVar16 = (int *)(iVar15 + uVar25 * 0x10);
    iVar11 = *piVar16;
    iVar15 = piVar16[2];
    *(int *)(&param_7 + iVar3) = iVar11;
    *(int *)(&param_6 + iVar3) = piVar16[1];
    iVar15 = func_0x0188556c(iVar15);
    (&param_57)[iVar3] = 1;
    iVar12 = *(int *)(&param_52 + iVar3);
    iVar13 = *(int *)(&param_50 + iVar3) + (*(int *)(&param_51 + iVar3) - iVar12);
    if ((iVar11 == 0 && *(int *)(&param_6 + iVar3) == 0) && ((&param_62)[iVar3] == '\0')) {
      if (iVar15 != 0) goto code_r0x009fbb50;
    }
    else {
      if (*(uint *)(&param_61 + iVar3) < 8) {
        *(undefined4 *)(&param_61 + iVar3) = 8;
      }
      uVar22 = -iVar13 & 7;
      if ((uintptr_t)(iVar12 - *(int *)(&param_51 + iVar3)) < uVar22) {
        func_0x00680ab4(&param_50 + iVar3,uVar22);
        puVar19 = (undefined1 *)(*(int *)(&param_52 + iVar3) - uVar22);
        *(undefined1 **)(&param_52 + iVar3) = puVar19;
code_r0x009fbad4:
        *puVar19 = 0;
        if (((((uVar22 != 1) && (puVar19[1] = 0, uVar22 != 2)) && (puVar19[2] = 0, uVar22 != 3)) &&
            ((puVar19[3] = 0, uVar22 != 4 && (puVar19[4] = 0, uVar22 != 5)))) &&
           (puVar19[5] = 0, uVar22 == 7)) {
          puVar19[6] = 0;
        }
        puVar19 = *(undefined1 **)(&param_52 + iVar3);
      }
      else {
        puVar19 = (undefined1 *)(iVar12 - uVar22);
        *(undefined1 **)(&param_52 + iVar3) = puVar19;
        if (uVar22 != 0) goto code_r0x009fbad4;
      }
      if ((uintptr_t)((intptr_t)puVar19 - *(int *)(&param_51 + iVar3)) < 8) {
        func_0x00680ab4(&param_50 + iVar3,8);
        puVar19 = *(undefined1 **)(&param_52 + iVar3);
      }
      *(undefined1 **)(&param_52 + iVar3) = puVar19 + -8;
      *(undefined4 *)(puVar19 + -8) = *(undefined4 *)(&param_7 + iVar3);
      *(undefined4 *)(puVar19 + -4) = *(undefined4 *)(&param_6 + iVar3);
      *(undefined2 *)(&param_46 + iVar3) = 4;
      piVar16 = *(int **)(&param_55 + iVar3);
      iVar11 = (*(int *)(&param_51 + iVar3) - *(int *)(&param_52 + iVar3)) +
               *(int *)(&param_50 + iVar3);
      *(int *)(&param_45 + iVar3) = iVar11;
      if (piVar16 == *(int **)(&param_56 + iVar3)) {
        func_0x00688924(&param_54 + iVar3);
      }
      else {
        iVar12 = 0;
        if (piVar16 != (int *)0x0) {
          *piVar16 = iVar11;
          piVar16[1] = *(int *)(&param_46 + iVar3);
          iVar12 = *(int *)(&param_55 + iVar3);
        }
        *(int *)(&param_55 + iVar3) = iVar12 + 8;
      }
      if ((iVar15 != 0) || ((&param_62)[iVar3] != '\0')) {
code_r0x009fbb50:
        uVar4 = func_0x00688140(puVar1,iVar15);
        *(undefined4 *)(&param_47 + iVar3) = uVar4;
        *(undefined2 *)(&param_48 + iVar3) = 6;
        puVar18 = *(undefined4 **)(&param_55 + iVar3);
        if (puVar18 == *(undefined4 **)(&param_56 + iVar3)) {
          func_0x00688924(&param_54 + iVar3,&param_47 + iVar3);
        }
        else {
          iVar15 = 0;
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = uVar4;
            puVar18[1] = *(undefined4 *)(&param_48 + iVar3);
            iVar15 = *(int *)(&param_55 + iVar3);
          }
          *(int *)(&param_55 + iVar3) = iVar15 + 8;
        }
      }
    }
    uVar4 = func_0x006881b4(puVar1,iVar13,2);
    if (puVar24 == *(undefined4 **)(&param_8 + iVar3)) {
      iVar15 = *(int *)(&param_10 + iVar3);
      uVar22 = (intptr_t)puVar24 - iVar15 >> 2;
      if (uVar22 == 0) {
        *(undefined4 *)(&param_6 + iVar3) = 4;
code_r0x009fc0b0:
        puVar10 = (undefined4 *)func_0x01843798(*(undefined4 *)(&param_6 + iVar3));
        puVar18 = puVar10 + 1;
      }
      else {
        uVar14 = uVar22 * 2;
        if ((uVar14 < uVar22) || (uRam009fc438 < uVar14)) {
          *(undefined4 *)(&param_6 + iVar3) = 0xfffffffc;
          goto code_r0x009fc0b0;
        }
        *(uint *)(&param_6 + iVar3) = uVar22 << 3;
        puVar18 = (undefined4 *)&UndefinedInstruction;
        puVar10 = (undefined4 *)0x0;
        if (uVar14 != 0) goto code_r0x009fc0b0;
      }
      puVar9 = (undefined4 *)(((intptr_t)puVar24 - iVar15) + (intptr_t)puVar10);
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = uVar4;
      }
      puVar9 = *(undefined4 **)(&param_10 + iVar3);
      if (puVar24 != puVar9) {
        puVar18 = puVar10;
        do {
          if (puVar18 != (undefined4 *)0x0) {
            *puVar18 = *puVar9;
          }
          puVar9 = puVar9 + 1;
          puVar18 = puVar18 + 1;
        } while (puVar24 != puVar9);
        puVar18 = (undefined4 *)
                  (((intptr_t)puVar24 - (*(int *)(&param_10 + iVar3) + 4) & 0xfffffffcU) + 8 +
                  (intptr_t)puVar10);
      }
      if (*(int *)(&param_10 + iVar3) != 0) {
        func_0x018414b4(*(int *)(&param_10 + iVar3));
      }
      *(int *)(&param_8 + iVar3) = *(int *)(&param_6 + iVar3) + (intptr_t)puVar10;
      *(undefined4 **)(&param_10 + iVar3) = puVar10;
    }
    else {
      if (puVar24 != (undefined4 *)0x0) {
        *puVar24 = uVar4;
      }
      puVar18 = puVar24 + 1;
    }
    iVar15 = param_1[0x12];
    uVar25 = uVar25 + 1;
    puVar24 = puVar18;
  } while (uVar25 < (uintptr_t)(param_1[0x13] - iVar15 >> 4));
  puVar24 = *(undefined4 **)(&param_10 + iVar3);
  if (puVar24 == puVar18) {
    puVar24 = (undefined4 *)0x0;
    *(undefined4 *)(&param_6 + iVar3) = 0;
  }
  else {
    *(int *)(&param_6 + iVar3) = (intptr_t)puVar18 - (intptr_t)puVar24 >> 2;
  }
  iVar15 = *(int *)(&param_6 + iVar3);
  func_0x00680b34(puVar1,iVar15,4);
  if (iVar15 != 0) {
    iVar15 = *(int *)(&param_6 + iVar3);
    piVar16 = (int *)(uintptr_t)(puVar24 + iVar15 + iRam009fbd0c);
    do {
      iVar11 = *piVar16;
      iVar15 = iVar15 + -1;
      if (*(uint *)(&param_61 + iVar3) < 4) {
        *(undefined4 *)(&param_61 + iVar3) = 4;
      }
      iVar12 = *(int *)(&param_52 + iVar3);
      uVar25 = (iVar12 - *(int *)(&param_51 + iVar3)) - *(int *)(&param_50 + iVar3) & 3;
      if ((uintptr_t)(iVar12 - *(int *)(&param_51 + iVar3)) < uVar25) {
        func_0x00680ab4(&param_50 + iVar3,uVar25);
        puVar19 = (undefined1 *)(*(int *)(&param_52 + iVar3) - uVar25);
        *(undefined1 **)(&param_52 + iVar3) = puVar19;
code_r0x009fbc1c:
        *puVar19 = 0;
        if ((uVar25 != 1) && (puVar19[1] = 0, uVar25 == 3)) {
          puVar19[2] = 0;
        }
        puVar19 = *(undefined1 **)(&param_52 + iVar3);
      }
      else {
        puVar19 = (undefined1 *)(iVar12 - uVar25);
        *(undefined1 **)(&param_52 + iVar3) = puVar19;
        if (uVar25 != 0) goto code_r0x009fbc1c;
      }
      func_0x0068842c(puVar1,((*(int *)(&param_50 + iVar3) + 4) - iVar11) +
                             (*(int *)(&param_51 + iVar3) - (intptr_t)puVar19));
      piVar16 = piVar16 + -1;
    } while (iVar15 != 0);
  }
  (&param_57)[iVar3] = 0;
  uVar4 = func_0x0068842c(puVar1,*(undefined4 *)(&param_6 + iVar3));
  uVar5 = func_0x009fa8b0(puVar1,param_1[0x20],param_1[0x21],param_1[0x22]);
  uVar6 = func_0x009f9bc0(param_1);
  iVar15 = param_1[0x1d];
  uVar7 = func_0x009f9bd0(param_1);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar8) = *(undefined4 *)(&param_21 + iVar3);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x204) = uVar6;
  uVar6 = *(undefined4 *)(&param_22 + iVar3);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x218) = uVar7;
  *(int *)((intptr_t)aiStack_224 + iVar3 + 0x208) = (intptr_t)(char)iVar15;
  *(undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x20c) = uVar6;
  *(undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x210) = uVar4;
  uVar4 = *(undefined4 *)(&param_17 + iVar3);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x214) = uVar5;
  *(undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x21c) = uVar4;
  uVar4 = *(undefined4 *)(&param_15 + iVar3);
  uVar5 = *(undefined4 *)(&param_16 + iVar3);
  *(undefined4 *)((intptr_t)aiStack_224 + iVar3 + 0x220) = *(undefined4 *)(&param_19 + iVar3);
  *(undefined4 *)(&param_5 + iVar3) = *(undefined4 *)(&param_20 + iVar3);
  iVar8 = func_0x009fa9c8(puVar1,uVar4,uVar5,*(undefined4 *)(&param_18 + iVar3));
  iVar15 = *(int *)(&param_52 + iVar3);
  uVar25 = *(int *)(&param_61 + iVar3) - 1U &
           (iVar15 - *(int *)(&param_51 + iVar3)) - (*(int *)(&param_50 + iVar3) + 4);
  if ((uintptr_t)(iVar15 - *(int *)(&param_51 + iVar3)) < uVar25) {
    func_0x00680ab4(&param_50 + iVar3,uVar25);
    puVar19 = (undefined1 *)(*(int *)(&param_52 + iVar3) - uVar25);
    *(undefined1 **)(&param_52 + iVar3) = puVar19;
code_r0x009fbcd6:
    puVar23 = puVar19 + uVar25;
    do {
      *puVar19 = 0;
      puVar19 = puVar19 + 1;
    } while (puVar19 != puVar23);
    puVar19 = *(undefined1 **)(&param_52 + iVar3);
  }
  else {
    puVar19 = (undefined1 *)(iVar15 - uVar25);
    *(undefined1 **)(&param_52 + iVar3) = puVar19;
    if (uVar25 != 0) goto code_r0x009fbcd6;
  }
  if (*(uint *)(&param_61 + iVar3) < 4) {
    *(undefined4 *)(&param_61 + iVar3) = 4;
  }
  uVar25 = (uintptr_t)(puVar19 + (-*(int *)(&param_50 + iVar3) - *(int *)(&param_51 + iVar3))) & 3;
  if ((uintptr_t)((intptr_t)puVar19 - *(int *)(&param_51 + iVar3)) < uVar25) {
    func_0x00680ab4(&param_50 + iVar3,uVar25);
    puVar19 = (undefined1 *)(*(int *)(&param_52 + iVar3) - uVar25);
    *(undefined1 **)(&param_52 + iVar3) = puVar19;
  }
  else {
    puVar19 = puVar19 + -uVar25;
    *(undefined1 **)(&param_52 + iVar3) = puVar19;
    if (uVar25 == 0) goto code_r0x009fbd22;
  }
  *puVar19 = 0;
  if ((uVar25 != 1) && (puVar19[1] = 0, uVar25 == 3)) {
    puVar19[2] = 0;
  }
  puVar19 = *(undefined1 **)(&param_52 + iVar3);
code_r0x009fbd22:
  func_0x0068842c(puVar1,((*(int *)(&param_50 + iVar3) + 4) - iVar8) +
                         (*(int *)(&param_51 + iVar3) - (intptr_t)puVar19));
  (&uStack000000d1)[iVar3] = 1;
  func_0x00642448(&param_64 + iVar3,iRam009fc020 + 0x9fbd42,*(undefined4 *)(&param_23 + iVar3));
  uVar4 = func_0x00998850(&param_64 + iVar3,*(undefined4 *)(&param_52 + iVar3),
                          (*(int *)(&param_51 + iVar3) - *(int *)(&param_52 + iVar3)) +
                          *(int *)(&param_50 + iVar3),1);
  if (*(int *)(&param_10 + iVar3) != 0) {
    func_0x018414b4(*(int *)(&param_10 + iVar3));
  }
  if (*(int *)(&param_11 + iVar3) != 0) {
    func_0x018414b4(*(int *)(&param_11 + iVar3));
  }
  if (*(int *)(&param_12 + iVar3) != 0) {
    func_0x018414b4(*(int *)(&param_12 + iVar3));
  }
  if (*(int *)(&param_13 + iVar3) != 0) {
    func_0x018414b4(*(int *)(&param_13 + iVar3));
  }
  if (*(int *)(&param_14 + iVar3) != 0) {
    func_0x018414b4(*(int *)(&param_14 + iVar3));
  }
  if (*(int *)(&param_9 + iVar3) != 0) {
    func_0x018414b4(*(int *)(&param_9 + iVar3));
  }
  func_0x007302a4(puVar1);
  return uVar4;
}



