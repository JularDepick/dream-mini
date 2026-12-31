/* class: StringLoaderManager */
#include "gen/game/StringLoaderManager.h"
#include "gen/game/WorldStringLoader.h"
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
static undefined4 auto_00e2a168(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined4 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0);
extern "C" int func_0x00ea57b8(...);
extern "C" int func_0x00ea5ac8(...);
extern "C" int func_0x018432a0(...);
extern "C" int func_0x01843530(...);
static uintptr_t iRam00e2a48c = 0;
static uintptr_t iRam00e2a490 = 0;
static uintptr_t iRam00e2a494 = 0;
static uintptr_t iRam00e2a498 = 0;
static uintptr_t iRam00e2a49c = 0;
static uintptr_t iRam00e2a4a0 = 0;
static uintptr_t iRam00e2a4a4 = 0;
static uintptr_t iRam00e2a4a8 = 0;
static uintptr_t iRam00e2a4ac = 0;
static uintptr_t iRam00e2a4b0 = 0;
static uintptr_t iRam00e2a4b4 = 0;
static uintptr_t iRam00e2a4b8 = 0;
static uintptr_t iRam00e2a4bc = 0;
static uintptr_t iRam00e2a4c0 = 0;
static uintptr_t iRam00e2a4c4 = 0;
static uintptr_t iRam00e2a4c8 = 0;
static uintptr_t iRam00e2a4cc = 0;
static uintptr_t iRam00e2a4d0 = 0;
static uintptr_t iRam00e2a4d4 = 0;
static uintptr_t iRam00e2a4d8 = 0;
static uintptr_t iRam00e2a4dc = 0;
static uintptr_t iRam00e2a4e0 = 0;
static uintptr_t iRam00e2a4e8 = 0;
static uintptr_t iRam00e2a4ec = 0;
static uintptr_t iRam00e2a4f0 = 0;
static uintptr_t iRam00e2a4f4 = 0;
static uintptr_t iRam00e2a4f8 = 0;
static uintptr_t iRam00e2a640 = 0;
static uintptr_t iRam00e2a644 = 0;
static uintptr_t iRam00e2a648 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e29cc8(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined1 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0);
extern "C" int func_0x0064240c(...);
extern "C" int func_0x0084f750(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00a0cba8(...);
extern "C" int func_0x00e9ecb8(...);
extern "C" int func_0x00ee677c(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x0188476c(...);
extern "C" int FUN_00e29034(...);
static uintptr_t iRam00e2a00c = 0;
static uintptr_t iRam00e2a010 = 0;
static uintptr_t iRam00e2a014 = 0;
static uintptr_t iRam00e2a018 = 0;
static uintptr_t iRam00e2a01c = 0;
static uintptr_t iRam00e2a020 = 0;
static uintptr_t iRam00e2a024 = 0;
static uintptr_t iRam00e2a028 = 0;
static uintptr_t iRam00e2a02c = 0;
static uintptr_t iRam00e2a034 = 0;
static uintptr_t iRam00e2a038 = 0;
static uintptr_t iRam00e2a03c = 0;
static uintptr_t iRam00e2a040 = 0;
static uintptr_t iRam00e2a044 = 0;
static uintptr_t iRam00e2a048 = 0;
static uintptr_t iRam00e2a04c = 0;
static uintptr_t iRam00e2a050 = 0;
static uintptr_t iRam00e2a054 = 0;
static uintptr_t iRam00e2a058 = 0;
static uintptr_t iRam00e2a05c = 0;
static uintptr_t iRam00e2a060 = 0;
static uintptr_t iRam00e2a064 = 0;
static intptr_t register0x00000054 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e2a704(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00727ed8(...);
extern "C" int func_0x00d29fb4(...);
extern "C" int func_0x00e2871c(...);
extern "C" int func_0x00e28ef4(...);
extern "C" int func_0x00e29034(...);
extern "C" int func_0x00e292b8(...);
extern "C" int func_0x0185eda4(...);
extern "C" int FUN_00e2a64c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00e2859c(undefined4 *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00642430(...);
extern "C" int func_0x00645930(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x018702cc(...);
extern "C" int func_0x01870a7c(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x01871f40(...);
static uintptr_t iRam00e28704 = 0;
static uintptr_t iRam00e28708 = 0;
static uintptr_t iRam00e2870c = 0;
static uintptr_t iRam00e28710 = 0;
static uintptr_t iRam00e28714 = 0;
static uintptr_t iRam00e28718 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e29034(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
static uintptr_t iRam00e2929c = 0;
static uintptr_t iRam00e292a0 = 0;
static uintptr_t iRam00e292a4 = 0;
static uintptr_t iRam00e292a8 = 0;
static uintptr_t iRam00e292ac = 0;
static uintptr_t iRam00e292b0 = 0;
static uintptr_t iRam00e292b4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e292b8(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0, char param_6 = 0);
extern "C" int func_0x00973948(...);
extern "C" int func_0x00998850(...);
extern "C" int func_0x00ea5800(...);
extern "C" int func_0x00ea5a2c(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9f4(...);
extern "C" int func_0x0163eb98(...);
static uintptr_t iRam00e2961c = 0;
static uintptr_t iRam00e29620 = 0;
static uintptr_t iRam00e29624 = 0;
static uintptr_t iRam00e29628 = 0;
static uintptr_t iRam00e2962c = 0;
static uintptr_t iRam00e29630 = 0;
static uintptr_t iRam00e29634 = 0;
static uintptr_t iRam00e29638 = 0;
static uintptr_t iRam00e2963c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e2871c(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x00e9edd8(...);
extern "C" int func_0x00ea59c8(...);
extern "C" int func_0x01843798(...);
extern "C" int func_0x01871b44(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x018722e4(...);
static uintptr_t iRam00e28948 = 0;
static uintptr_t iRam00e2894c = 0;
static uintptr_t iRam00e28950 = 0;
static uintptr_t iRam00e28954 = 0;
static uintptr_t iRam00e28958 = 0;
static uintptr_t iRam00e2895c = 0;
static uintptr_t iRam00e28960 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e28bc8(int param_1 = 0);
extern "C" int func_0x00973928(...);
extern "C" int func_0x00e289a8(...);
static uintptr_t iRam00e28d5c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e2973c(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0);
extern "C" int func_0x0064243c(...);
extern "C" int func_0x006424a8(...);
extern "C" int func_0x00642640(...);
extern "C" int func_0x007b0358(...);
extern "C" int func_0x007b1c20(...);
extern "C" int func_0x00998a68(...);
extern "C" int func_0x00e28f40(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x01639e7c(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0185ead8(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x01871e84(...);
extern "C" int func_0x018720b8(...);
extern "C" int func_0x018858cc(...);
extern "C" int FUN_01639514(...);
static uintptr_t iRam00e29a68 = 0;
static uintptr_t iRam00e29a6c = 0;
static uintptr_t iRam00e29a70 = 0;
static uintptr_t iRam00e29a74 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e2a108(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00d691b8(...);
static uintptr_t iRam00e2a164 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e2a64c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
static uintptr_t iRam00e2a6b8 = 0;
static uintptr_t iRam00e2a6bc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00e2ab1c(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00e28bc8(...);
extern "C" int func_0x00e2973c(...);
extern "C" int func_0x00e2a168(...);
extern "C" int func_0x00e2a860(...);
extern "C" int FUN_006424e4(...);
static uintptr_t iRam00e2ab8c = 0;
static uintptr_t iRam00e2ab90 = 0;

StringLoaderManager::StringLoaderManager()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x7c) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x94) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
}

StringLoaderManager::~StringLoaderManager()
{
}

void StringLoaderManager::CompressAndUpLoad(long long arg0, int arg1)
{
  auto_00e29cc8((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void StringLoaderManager::DownloadMap(long long arg0)
{
  auto_00e2a168((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void StringLoaderManager::InitComletedList(char const* arg0, _cg_tmpl_std_map_long_long_int_std_less_long_long_std_allocator_std_pair_long_long_const_int const& arg1)
{
  auto_00e2973c((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (int)((uintptr_t)&arg1));
}

int StringLoaderManager::LoadListFile(char const*)
{
  return (int)0;
}

// ---- LoadWorldString @ 00e28964
int StringLoaderManager::LoadWorldString(long long a1, int a2)
{
  /* 临时 new 一个 WorldStringLoader 走 LoadByWorldId(worldId, type), 无论结果都析构并释放, 返回其结果. */
  void *const mem = ::operator new(0x18);
  WorldStringLoader *const loader = new (mem) WorldStringLoader();
  int const result = loader->LoadByWorldId(a1, a2);
  loader->~WorldStringLoader();
  ::operator delete(mem);
  return result;
}

void StringLoaderManager::Release()
{
  auto_00e28bc8((int)((uintptr_t)this));
}

void StringLoaderManager::StartLoading()
{
  auto_00e2ab1c((int)((uintptr_t)this));
}

void StringLoaderManager::UncompressZip(long long arg0, int arg1)
{
  auto_00e2871c((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

void StringLoaderManager::UpdateLoadFailFile(long long arg0, int arg1, bool arg2)
{
  auto_00e292b8((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void StringLoaderManager::UpdateLoadSuccFile(long long arg0, int arg1)
{
  auto_00e29034((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

// ---- execFinalCommand @ 00e289a4
void StringLoaderManager::execFinalCommand()
{
  return;
  return;
}

void StringLoaderManager::getDownloadServer(char const* arg0, int arg1)
{
  auto_00e2859c((undefined4 *)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)));
}

void StringLoaderManager::nextDownloadMap(long long arg0)
{
  auto_00e2a64c((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void StringLoaderManager::onGameEvent(GameEvent* arg0)
{
  auto_00e2a704((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- updateFailedList @ 00e296f0
void StringLoaderManager::updateFailedList(long long a1, bool a2)
{
  /* id 非 0 时在 +0x10 的 map<long long, FMapInfo*> 找该项: 命中则项内 +0x1c 计数加一并取首字段作值,
     未命中值取 0, 最后都转交 UpdateLoadFailFile(id, 值, bool). */
  if (a1 == 0) {
    return;
  }
  uintptr_t const header = reinterpret_cast<uintptr_t>(this) + 0x14;
  uintptr_t x = *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18);
  uintptr_t y = header;
  while (x != 0) {
    int64_t const nk = *reinterpret_cast<int64_t *>(x + 0x10);
    if (nk < a1) {
      x = *reinterpret_cast<uintptr_t *>(x + 0xc);
    } else {
      y = x;
      x = *reinterpret_cast<uintptr_t *>(x + 8);
    }
  }
  int val = 0;
  if (y != header && !(a1 < *reinterpret_cast<int64_t *>(y + 0x10))) {
    uintptr_t const info = *reinterpret_cast<uintptr_t *>(y + 0x18);
    int32_t const count = *reinterpret_cast<int32_t *>(info + 0x1c) + 1;
    *reinterpret_cast<int32_t *>(info + 0x1c) = count;
    val = *reinterpret_cast<int32_t *>(info);
  }
  UpdateLoadFailFile(a1, val, a2);
}

void StringLoaderManager::updateLoadedList(int arg0, long long arg1)
{
  auto_00e2a108((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1));
}

static_assert(sizeof(StringLoaderManager_layout32) == 172, "sizeof mismatch for StringLoaderManager");
static_assert(offsetof(StringLoaderManager_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(StringLoaderManager_layout32, f00a8_u32) == 168, "offset mismatch");


static void auto_00e2ab1c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  undefined4 *puVar1;
  undefined4 *extraout_r1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  func_0x00e28bc8();
  if ((*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) ||
     (func_0x00e2a860(param_1,iRam00e2ab90 + 0xe2ab80,*(int *)(param_1 + 8),*(int *)(param_1 + 4),
                      param_4), *(int *)(param_1 + 4) != *(int *)(param_1 + 8))) {
    func_0x00e2973c(param_1,*(undefined4 *)(param_1 + 0x70),param_1 + 0x58);
    func_0x00e2973c(param_1,*(undefined4 *)(param_1 + 0xa8),param_1 + 0x90);
    puVar1 = *(undefined4 **)(param_1 + 4);
    *(undefined4 *)(iRam00e2ab8c + 0xe2ab52) = 0;
    puVar2 = *(undefined4 **)(param_1 + 8);
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    puVar1 = puVar1 + 2;
    if ((puVar1 != puVar2) && ((intptr_t)puVar2 - (intptr_t)puVar1 >> 3 != 0)) {
      FUN_006424e4();
      puVar2 = *(undefined4 **)(param_1 + 8);
      puVar1 = extraout_r1;
    }
    *(undefined4 **)(param_1 + 8) = puVar2 + -2;
    func_0x00e2a168(param_1,puVar1,uVar3,uVar4);
  }
  return;
}





static void auto_00e2a64c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*(uint *)(param_1 + 0x54) < 10) {
    uVar4 = *(uint *)(iRam00e2a6b8 + 0xe2a65a) + 1;
    *(uint *)(iRam00e2a6b8 + 0xe2a65a) = uVar4;
    uVar1 = *(uint *)(iRam00e2a6bc + 0xe2a666);
    if ((((((intptr_t)uVar4 >> 0x1f) - ((intptr_t)uVar1 >> 0x1f)) + (uintptr_t)(uVar1 <= uVar4) & 0xff) == 0) ||
       ((intptr_t)uVar1 < 1)) {
      puVar6 = *(undefined4 **)(param_1 + 4);
      puVar5 = *(undefined4 **)(param_1 + 8);
      if (puVar6 != puVar5) {
        uVar7 = *puVar6;
        uVar8 = puVar6[1];
        puVar2 = puVar6 + 2;
        if (puVar5 != puVar2) {
          if ((intptr_t)puVar5 - (intptr_t)puVar2 >> 3 != 0) {
            FUN_006424e4(puVar6);
            iVar3 = *(int *)(param_1 + 8) + -8;
            *(int *)(param_1 + 8) = iVar3;
            func_0x00e2a168(param_1,iVar3,uVar7,uVar8,param_4);
            return;
          }
          puVar2 = puVar5;
        }
        *(undefined4 **)(param_1 + 8) = puVar2 + -2;
        func_0x00e2a168(param_1,puVar2 + -2,uVar7,uVar8,param_4);
      }
    }
  }
  return;
}





static void auto_00e2a108(int param_1, int param_2, undefined4 param_3, undefined4 param_4){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iStack_24;
  undefined1 auStack_20 [4];
  int *apiStack_1c [2];
  
  iVar5 = param_1 + 0x44;
  if (*(int *)(param_1 + 0x48) != 0) {
    iVar4 = iVar5;
    iVar2 = *(int *)(param_1 + 0x48);
    do {
      while (iVar3 = iVar2, param_2 <= *(int *)(iVar3 + 0x10)) {
        iVar4 = iVar3;
        iVar2 = *(int *)(iVar3 + 8);
        if (*(int *)(iVar3 + 8) == 0) goto code_r0x00e2a136;
      }
      piVar1 = (int *)(iVar3 + 0xc);
      iVar3 = iVar4;
      iVar2 = *piVar1;
    } while (*piVar1 != 0);
code_r0x00e2a136:
    bVar6 = iVar5 != iVar3;
    iVar5 = iVar3;
    if ((bVar6) && (*(int *)(iVar3 + 0x10) <= param_2)) goto code_r0x00e2a156;
  }
  apiStack_1c[0] = &iStack_24;
  iStack_24 = param_2;
  iVar3 = func_0x00d691b8(param_1 + 0x40,iVar5,iRam00e2a164 + 0xe2a150,apiStack_1c,auStack_20);
code_r0x00e2a156:
  *(undefined4 *)(iVar3 + 0x18) = param_3;
  *(undefined4 *)(iVar3 + 0x1c) = param_4;
  return;
}





static void auto_00e2973c(int param_1, undefined4 param_2, int param_3){
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [32];
  
  uStack_84 = 0;
  iVar2 = func_0x00998a68(param_2,&uStack_84);
  iVar10 = iRam00e29a68 + 0xe29762;
  if (iVar2 == 0) {
    return;
  }
  func_0x018720b8(&iStack_80,iVar2,uStack_84);
  func_0x006424a8(iVar2);
  func_0x01639e3c(auStack_44);
  iVar2 = func_0x0163e324(auStack_44,&iStack_80);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar10 + iRam00e29a6c);
    goto code_r0x00e29796;
  }
  iVar2 = func_0x01639e7c(auStack_44);
  uStack_58 = 0;
  puStack_54 = (undefined4 *)0x0;
  uStack_48 = 0;
  puStack_50 = &uStack_58;
  puStack_4c = &uStack_58;
  if (*(int *)(iVar2 + 8) == 0) {
code_r0x00e299dc:
    iVar2 = *(int *)(iVar10 + iRam00e29a6c);
  }
  else {
    puStack_54 = (undefined4 *)func_0x007b1c20(auStack_5c,*(int *)(iVar2 + 8),&uStack_58);
    puVar6 = puStack_54;
    while( true ) {
      puStack_4c = puStack_54;
      if ((undefined4 *)puVar6[2] == (undefined4 *)0x0) break;
      puVar6 = (undefined4 *)puVar6[2];
    }
    for (; (undefined4 *)puStack_4c[3] != (undefined4 *)0x0;
        puStack_4c = (undefined4 *)puStack_4c[3]) {
    }
    uStack_48 = *(undefined4 *)(iVar2 + 0x14);
    puStack_50 = puVar6;
    if (puVar6 == &uStack_58) goto code_r0x00e299dc;
    iVar2 = *(int *)(iVar10 + iRam00e29a6c);
    do {
      piVar7 = (int *)puVar6[5];
      iStack_7c = iVar2 + 0xc;
      if (*piVar7 == 1) {
        FUN_01639514(iRam00e29a70 + 0xe29960,0x1b8,iRam00e29a74 + 0xe29962);
        func_0x01871e84(&iStack_7c,piVar7[2]);
      }
      uVar5 = func_0x0064243c(iStack_7c);
      uVar13 = func_0x00642640(puVar6[4]);
      uStack_68 = uVar5;
      uStack_70 = uVar13;
      func_0x00e28f40(auStack_78,param_3,&uStack_70);
      iVar10 = iStack_7c + -0xc;
      if (iVar10 != iVar2) {
        iVar3 = func_0x018858cc(iStack_7c + -4,0xffffffff);
        if (iVar3 < 1) {
          func_0x01871148(iVar10,&uStack_70);
        }
      }
      puVar6 = (undefined4 *)func_0x0185ead8(puVar6);
    } while (puVar6 != &uStack_58);
  }
  puVar6 = puStack_54;
  if (puStack_54 != (undefined4 *)0x0) {
    do {
      func_0x007b0358(auStack_5c,puVar6[3]);
      puVar12 = (undefined4 *)puVar6[2];
      iVar10 = puVar6[4] + -0xc;
      if (iVar10 != iVar2) {
        iVar3 = func_0x018858cc(puVar6[4] + -4,0xffffffff);
        if (iVar3 < 1) {
          func_0x01871148(iVar10,&uStack_70);
        }
      }
      func_0x018414b4(puVar6);
      puVar6 = puVar12;
    } while (puVar12 != (undefined4 *)0x0);
  }
code_r0x00e29796:
  iVar10 = *(int *)(param_3 + 0xc);
  do {
    while( true ) {
      if (iVar10 == param_3 + 4) {
        func_0x0163c89c(auStack_44);
        if (iStack_80 + -0xc != iVar2) {
          iVar2 = func_0x018858cc(iStack_80 + -4,0xffffffff);
          if (iVar2 < 1) {
            func_0x01871148(iStack_80 + -0xc,auStack_5c);
          }
        }
        return;
      }
      iVar9 = *(int *)(iVar10 + 0x14);
      iVar8 = *(int *)(iVar10 + 0x10);
      piVar7 = *(int **)(param_1 + 4);
      piVar11 = *(int **)(param_1 + 8);
      iVar3 = (intptr_t)piVar11 - (intptr_t)piVar7;
      if (iVar3 >> 5 < 1) break;
      if ((*piVar7 != iVar8) || (piVar7[1] != iVar9)) {
        if ((piVar7[2] == iVar8) && (piVar7[3] == iVar9)) {
          piVar7 = piVar7 + 2;
        }
        else if ((piVar7[4] == iVar8) && (piVar7[5] == iVar9)) {
          piVar7 = piVar7 + 4;
        }
        else if ((piVar7[6] == iVar8) && (piVar7[7] == iVar9)) {
          piVar7 = piVar7 + 6;
        }
        else {
          piVar4 = piVar7 + (iVar3 >> 5) * 8;
          do {
            piVar1 = piVar7;
            piVar7 = piVar1 + 8;
            if (piVar7 == piVar4) {
              iVar3 = (intptr_t)piVar11 - (intptr_t)piVar4;
              goto code_r0x00e2981c;
            }
            if (piVar1[8] == iVar8) {
              if (piVar1[9] == iVar9) goto code_r0x00e2986e;
              iVar3 = piVar1[10];
            }
            else {
              iVar3 = piVar1[10];
            }
            if ((iVar3 == iVar8) && (piVar1[0xb] == iVar9)) {
              piVar7 = piVar1 + 10;
              goto code_r0x00e2986e;
            }
            if ((piVar1[0xc] == iVar8) && (piVar1[0xd] == iVar9)) {
              piVar7 = piVar1 + 0xc;
              goto code_r0x00e2986e;
            }
          } while ((iVar8 != piVar1[0xe]) || (iVar9 != piVar1[0xf]));
          piVar7 = piVar1 + 0xe;
        }
      }
code_r0x00e2986e:
      if (piVar11 != piVar7) {
        if ((piVar11 != piVar7 + 2) && ((intptr_t)piVar11 - (intptr_t)(piVar7 + 2) >> 3 != 0)) {
          FUN_006424e4(piVar7);
          piVar11 = *(int **)(param_1 + 8);
        }
        *(int **)(param_1 + 8) = piVar11 + -2;
      }
code_r0x00e29890:
      iVar10 = func_0x0185ead8(iVar10);
    }
code_r0x00e2981c:
    iVar3 = iVar3 >> 3;
    if (iVar3 != 2) {
      if (iVar3 == 3) {
        if ((*piVar7 == iVar8) && (piVar7[1] == iVar9)) goto code_r0x00e2986e;
        piVar7 = piVar7 + 2;
        goto code_r0x00e299ac;
      }
      if (iVar3 == 1) goto code_r0x00e2982e;
      goto code_r0x00e29890;
    }
code_r0x00e299ac:
    if (*piVar7 == iVar8) {
      if (piVar7[1] == iVar9) goto code_r0x00e2986e;
      piVar7 = piVar7 + 2;
    }
    else {
      piVar7 = piVar7 + 2;
    }
code_r0x00e2982e:
    if (*piVar7 != iVar8) goto code_r0x00e29890;
    if (piVar7[1] == iVar9) goto code_r0x00e2986e;
    iVar10 = func_0x0185ead8(iVar10);
  } while( true );
}





static void auto_00e28bc8(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_2c [8];
  
  iVar5 = param_1 + 0x14;
  for (iVar2 = *(int *)(param_1 + 0x1c); iVar2 != iVar5; iVar2 = func_0x0185ead8(iVar2)) {
    iVar4 = *(int *)(iVar2 + 0x18);
    if (iVar4 != 0) {
      iVar3 = *(int *)(iRam00e28d5c + 0xe28c00);
      iVar6 = *(int *)(iVar4 + 0x18) + -0xc;
      if ((iVar6 != iVar3) &&
         (iVar1 = func_0x018858cc(*(int *)(iVar4 + 0x18) + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iVar6,auStack_2c);
      }
      iVar6 = *(int *)(iVar4 + 0x14) + -0xc;
      if ((iVar6 != iVar3) &&
         (iVar1 = func_0x018858cc(*(int *)(iVar4 + 0x14) + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iVar6,auStack_2c);
      }
      iVar6 = *(int *)(iVar4 + 0x10) + -0xc;
      if ((iVar6 != iVar3) &&
         (iVar3 = func_0x018858cc(*(int *)(iVar4 + 0x10) + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148(iVar6,auStack_2c);
      }
      func_0x018414b4(iVar4);
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x18);
  while (iVar2 != 0) {
    func_0x00e289a8(param_1 + 0x10,*(undefined4 *)(iVar2 + 0xc));
    iVar4 = *(int *)(iVar2 + 8);
    func_0x018414b4(iVar2);
    iVar2 = iVar4;
  }
  *(int *)(param_1 + 0x1c) = iVar5;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x20) = iVar5;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x60);
  while (iVar2 != 0) {
    func_0x00973928(param_1 + 0x58,*(undefined4 *)(iVar2 + 0xc));
    iVar5 = *(int *)(iVar2 + 8);
    func_0x018414b4(iVar2);
    iVar2 = iVar5;
  }
  *(int *)(param_1 + 100) = param_1 + 0x5c;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(int *)(param_1 + 0x68) = param_1 + 0x5c;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar2 = *(int *)(param_1 + 0x7c);
  while (iVar2 != 0) {
    func_0x00973928(param_1 + 0x74,*(undefined4 *)(iVar2 + 0xc));
    iVar5 = *(int *)(iVar2 + 8);
    func_0x018414b4(iVar2);
    iVar2 = iVar5;
  }
  *(int *)(param_1 + 0x80) = param_1 + 0x78;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(int *)(param_1 + 0x84) = param_1 + 0x78;
  *(undefined4 *)(param_1 + 0x88) = 0;
  iVar2 = *(int *)(param_1 + 0x98);
  while (iVar2 != 0) {
    func_0x00973928(param_1 + 0x90,*(undefined4 *)(iVar2 + 0xc));
    iVar5 = *(int *)(iVar2 + 8);
    func_0x018414b4(iVar2);
    iVar2 = iVar5;
  }
  *(int *)(param_1 + 0x9c) = param_1 + 0x94;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(int *)(param_1 + 0xa0) = param_1 + 0x94;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}





static void auto_00e2871c(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  int aiStack_150 [2];
  code *pcStack_148;
  int iStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [260];
  
  iVar3 = iRam00e28948 + 0xe28734;
  func_0x00642448(auStack_128,iRam00e2894c + 0xe2873c,param_3,param_4);
  func_0x018722e4(&iStack_160,auStack_128,&iStack_140);
  func_0x01871e10(&iStack_15c,&iStack_160);
  func_0x01871b44(&iStack_15c,iRam00e28950 + 0xe28768,0xd);
  iVar5 = *(int *)(iVar3 + iRam00e28954);
  iStack_158 = iVar5 + 0xc;
  puVar4 = *(undefined4 **)(iVar3 + iRam00e28958);
  iStack_154 = iStack_158;
  func_0x00ea59c8(*puVar4,&iStack_158,iStack_160);
  func_0x00ea59c8(*puVar4,&iStack_154,iStack_15c);
  iVar2 = iStack_154;
  iVar3 = iStack_158;
  func_0x01871e10(&iStack_140,&iStack_154);
  uStack_130 = param_5;
  iStack_144 = iRam00e2895c + 0xe287c0;
  pcStack_148 = (code *)(iRam00e28960 + 0xe287c6);
  uStack_13c = param_1;
  uStack_138 = param_3;
  uStack_134 = param_4;
  iVar1 = func_0x01843798(0x18);
  func_0x01871e10(iVar1,&iStack_140);
  *(undefined4 *)(iVar1 + 4) = uStack_13c;
  *(undefined4 *)(iVar1 + 8) = uStack_138;
  *(undefined4 *)(iVar1 + 0xc) = uStack_134;
  *(undefined4 *)(iVar1 + 0x10) = uStack_130;
  aiStack_150[0] = iVar1;
  func_0x00e9edd8(iVar2,iVar3,0,aiStack_150);
  if (pcStack_148 != (code *)0x0) {
    (*pcStack_148)(aiStack_150,aiStack_150,3);
  }
  if ((iStack_140 + -0xc != iVar5) &&
     (iVar3 = func_0x018858cc(iStack_140 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iStack_140 + -0xc,aiStack_150);
  }
  iVar3 = iStack_154 + -0xc;
  if ((iVar3 != iVar5) && (iVar2 = func_0x018858cc(iStack_154 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar3,&iStack_140);
  }
  iVar3 = iStack_158 + -0xc;
  if ((iVar3 != iVar5) && (iVar2 = func_0x018858cc(iStack_158 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar3,&iStack_140);
  }
  if ((iStack_15c + -0xc != iVar5) &&
     (iVar3 = func_0x018858cc(iStack_15c + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iStack_15c + -0xc,&iStack_140);
  }
  if ((iStack_160 + -0xc != iVar5) &&
     (iVar3 = func_0x018858cc(iStack_160 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iStack_160 + -0xc,&iStack_140);
  }
  return;
}





static void auto_00e292b8(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, char param_6){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *puStack_21c;
  int iStack_208;
  undefined4 uStack_204;
  int iStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int iStack_1f0;
  int iStack_1ec;
  undefined4 auStack_1e8 [2];
  int *piStack_1e0;
  undefined4 auStack_1d8 [2];
  int *piStack_1d0;
  undefined1 auStack_1c4 [28];
  undefined1 auStack_1a8 [64];
  int iStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined1 auStack_128 [260];
  
  piVar6 = (int *)(iRam00e2961c + 0xe292dc);
  iStack_208 = param_3;
  uStack_204 = param_4;
  func_0x00642448(auStack_128,iRam00e29620 + 0xe292e6,param_3,param_4);
  iVar7 = *piVar6;
  puVar8 = *(undefined4 **)(iRam00e29624 + 0xe292f4);
  iStack_1fc = iVar7 + 0xc;
  func_0x00ea59c8(*puVar8,&iStack_1fc,auStack_128);
  iVar1 = func_0x00ea5a2c(*puVar8,iStack_1fc);
  if (iVar1 != 0) {
    func_0x00ed0994(iRam00e29638 + 0xe295ec,0x200,2);
    func_0x00ed09b4(iRam00e2963c + 0xe295f6,iStack_1fc);
    func_0x00ea5800(*puVar8,iStack_1fc);
  }
  if (param_6 == '\0') {
    iVar1 = func_0x00973948(param_1 + 0x74,&iStack_208);
    iVar3 = param_1 + 0x78;
    if (iVar3 == iVar1) {
      iStack_168 = iStack_208;
      uStack_164 = uStack_204;
      uStack_160 = param_5;
      func_0x00e28f40(auStack_1a8,param_1 + 0x74,&iStack_168);
    }
    func_0x01639e3c(auStack_1c4);
    iVar1 = *(int *)(param_1 + 0x80);
    if (iVar3 != iVar1) {
      iVar4 = iRam00e29630 + 0xe294bc;
      iVar5 = iRam00e29634 + 0xe294c2;
      do {
        while( true ) {
          func_0x00642448(auStack_1a8,iVar4,*(undefined4 *)(iVar1 + 0x10),
                          *(undefined4 *)(iVar1 + 0x14));
          func_0x00642448(&iStack_168,iVar5,*(undefined4 *)(iVar1 + 0x18));
          func_0x018722e4(&iStack_1ec,auStack_1a8,&iStack_1f4);
          func_0x018722e4(&iStack_1f0,&iStack_168,&iStack_1f8);
          auStack_1d8[0] = 6;
          func_0x0163c934(auStack_1d8);
          auStack_1d8[0] = 1;
          piStack_1d0 = (int *)func_0x01843798(4);
          *piStack_1d0 = iVar7 + 0xc;
          func_0x01871e84(piStack_1d0,&iStack_1f0);
          func_0x0163eb98(auStack_1c4,&iStack_1ec,auStack_1d8);
          func_0x0163c934(auStack_1d8);
          iVar9 = iStack_1f0 + -0xc;
          if ((iVar9 != iVar7) && (iVar2 = func_0x018858cc(iStack_1f0 + -4,0xffffffff), iVar2 < 1))
          {
            func_0x01871148(iVar9,auStack_1d8);
          }
          iVar9 = iStack_1ec + -0xc;
          if ((iVar9 != iVar7) && (iVar2 = func_0x018858cc(iStack_1ec + -4,0xffffffff), iVar2 < 1))
          break;
          iVar1 = func_0x0185ead8(iVar1);
          if (iVar3 == iVar1) goto code_r0x00e2959e;
        }
        func_0x01871148(iVar9,auStack_1d8);
        iVar1 = func_0x0185ead8(iVar1);
      } while (iVar3 != iVar1);
    }
code_r0x00e2959e:
    func_0x0163c9f4(&iStack_168,auStack_1c4);
    func_0x00998850(*(undefined4 *)(param_1 + 0x8c),iStack_168,*(undefined4 *)(iStack_168 + -0xc),1)
    ;
  }
  else {
    iVar1 = func_0x00973948(param_1 + 0x90,&iStack_208);
    iVar3 = param_1 + 0x94;
    if (iVar3 == iVar1) {
      iStack_168 = iStack_208;
      uStack_164 = uStack_204;
      uStack_160 = param_5;
      func_0x00e28f40(auStack_1c4,param_1 + 0x90,&iStack_168);
    }
    func_0x01639e3c(auStack_1c4);
    iVar1 = *(int *)(param_1 + 0x9c);
    if (iVar3 != iVar1) {
      iVar4 = iRam00e29628 + 0xe2935a;
      iVar5 = iRam00e2962c + 0xe29360;
      do {
        while( true ) {
          func_0x00642448(auStack_1a8,iVar4,*(undefined4 *)(iVar1 + 0x10),
                          *(undefined4 *)(iVar1 + 0x14));
          func_0x00642448(&iStack_168,iVar5,*(undefined4 *)(iVar1 + 0x18));
          func_0x018722e4(&iStack_1f4,auStack_1a8,&iStack_1ec);
          func_0x018722e4(&iStack_1f8,&iStack_168,&iStack_1f0);
          auStack_1e8[0] = 6;
          func_0x0163c934(auStack_1e8);
          auStack_1e8[0] = 1;
          piStack_1e0 = (int *)func_0x01843798(4);
          *piStack_1e0 = iVar7 + 0xc;
          func_0x01871e84(piStack_1e0,&iStack_1f8);
          func_0x0163eb98(auStack_1c4,&iStack_1f4,auStack_1e8);
          func_0x0163c934(auStack_1e8);
          iVar9 = iStack_1f8 + -0xc;
          if ((iVar9 != iVar7) && (iVar2 = func_0x018858cc(iStack_1f8 + -4,0xffffffff), iVar2 < 1))
          {
            func_0x01871148(iVar9,auStack_1d8);
          }
          iVar9 = iStack_1f4 + -0xc;
          if ((iVar9 != iVar7) && (iVar2 = func_0x018858cc(iStack_1f4 + -4,0xffffffff), iVar2 < 1))
          break;
          iVar1 = func_0x0185ead8(iVar1);
          if (iVar3 == iVar1) goto code_r0x00e29430;
        }
        func_0x01871148(iVar9,auStack_1d8);
        iVar1 = func_0x0185ead8(iVar1);
      } while (iVar3 != iVar1);
    }
code_r0x00e29430:
    func_0x0163c9f4(&iStack_168,auStack_1c4);
    func_0x00998850(*(undefined4 *)(param_1 + 0xa8),iStack_168,*(undefined4 *)(iStack_168 + -0xc),1)
    ;
  }
  iVar1 = iStack_168 + -0xc;
  if ((iVar1 != iVar7) && (iVar3 = func_0x018858cc(iStack_168 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar1,auStack_1a8);
  }
  puStack_21c = auStack_1c4;
  func_0x0163c89c(puStack_21c);
  iVar1 = iStack_1fc + -0xc;
  if ((iVar1 != iVar7) && (iVar7 = func_0x018858cc(iStack_1fc + -4,0xffffffff), iVar7 < 1)) {
    func_0x01871148(iVar1,&iStack_168);
  }
  return;
}





static void auto_00e29034(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [8];
  int iStack_1e4;
  int iStack_1e0;
  int iStack_1dc;
  undefined4 auStack_1d8 [2];
  int *piStack_1d0;
  undefined1 auStack_1c4 [28];
  undefined1 auStack_1a8 [64];
  int aiStack_168 [16];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  
  uStack_1f8 = param_3;
  uStack_1f4 = param_4;
  iVar1 = func_0x00973948(param_1 + 0x58,&uStack_1f8);
  iVar3 = param_1 + 0x5c;
  if (iVar3 == iVar1) {
    uStack_128 = uStack_1f8;
    uStack_124 = uStack_1f4;
    uStack_120 = param_5;
    func_0x00e28f40(aiStack_168,param_1 + 0x58,&uStack_128);
  }
  piVar8 = (int *)(iRam00e292a0 + 0xe29074);
  func_0x00642448(&uStack_128,iRam00e2929c + 0xe29072,uStack_1f8,uStack_1f4);
  iVar9 = *piVar8;
  puVar6 = *(undefined4 **)(iRam00e292a4 + 0xe29082);
  iStack_1e4 = iVar9 + 0xc;
  func_0x00ea59c8(*puVar6,&iStack_1e4,&uStack_128);
  iVar1 = func_0x00ea5a2c(*puVar6,iStack_1e4);
  if (iVar1 != 0) {
    func_0x00ed0994(iRam00e292a8 + 0xe290a6,0x1e5,2);
    func_0x00ed09b4(iRam00e292ac + 0xe290b0,iStack_1e4);
    func_0x00ea5800(*puVar6,iStack_1e4);
  }
  func_0x01639e3c(auStack_1c4);
  iVar1 = *(int *)(param_1 + 100);
  if (iVar3 != iVar1) {
    iVar4 = iRam00e292b0 + 0xe290e6;
    iVar5 = iRam00e292b4 + 0xe290ec;
    do {
      while( true ) {
        func_0x00642448(auStack_1a8,iVar4,*(undefined4 *)(iVar1 + 0x10),
                        *(undefined4 *)(iVar1 + 0x14));
        func_0x00642448(aiStack_168,iVar5,*(undefined4 *)(iVar1 + 0x18));
        func_0x018722e4(&iStack_1dc,auStack_1a8,auStack_1ec);
        func_0x018722e4(&iStack_1e0,aiStack_168,auStack_1f0);
        auStack_1d8[0] = 6;
        func_0x0163c934(auStack_1d8);
        auStack_1d8[0] = 1;
        piStack_1d0 = (int *)func_0x01843798(4);
        *piStack_1d0 = iVar9 + 0xc;
        func_0x01871e84(piStack_1d0,&iStack_1e0);
        func_0x0163eb98(auStack_1c4,&iStack_1dc,auStack_1d8);
        func_0x0163c934(auStack_1d8);
        iVar7 = iStack_1e0 + -0xc;
        if ((iVar7 != iVar9) && (iVar2 = func_0x018858cc(iStack_1e0 + -4,0xffffffff), iVar2 < 1)) {
          func_0x01871148(iVar7,auStack_1d8);
        }
        iVar7 = iStack_1dc + -0xc;
        if ((iVar7 != iVar9) && (iVar2 = func_0x018858cc(iStack_1dc + -4,0xffffffff), iVar2 < 1))
        break;
        iVar1 = func_0x0185ead8(iVar1);
        if (iVar3 == iVar1) goto code_r0x00e291b8;
      }
      func_0x01871148(iVar7,auStack_1d8);
      iVar1 = func_0x0185ead8(iVar1);
    } while (iVar3 != iVar1);
  }
code_r0x00e291b8:
  func_0x0163c9f4(aiStack_168,auStack_1c4);
  func_0x00998850(*(undefined4 *)(param_1 + 0x70),aiStack_168[0],
                  *(undefined4 *)(aiStack_168[0] + -0xc),1);
  if ((aiStack_168[0] + -0xc != iVar9) &&
     (iVar1 = func_0x018858cc(aiStack_168[0] + -4,0xffffffff), iVar1 < 1)) {
    func_0x01871148(aiStack_168[0] + -0xc,auStack_1a8);
  }
  func_0x0163c89c(auStack_1c4);
  iVar1 = iStack_1e4 + -0xc;
  if ((iVar1 != iVar9) && (iVar3 = func_0x018858cc(iStack_1e4 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar1,aiStack_168);
  }
  return;
}





static undefined4 auto_00e2859c(undefined4 *param_1, undefined4 param_2, undefined4 param_3){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_130 [4];
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  undefined1 auStack_120 [256];
  
  func_0x018722e4(&iStack_12c,param_2,auStack_120);
  iVar3 = iRam00e28708 + 0xe285ca;
  iVar1 = func_0x01870a7c(&iStack_12c,iRam00e28704 + 0xe285c4,0,2);
  if (iVar1 == -1) {
    uVar2 = func_0x00642430(param_2);
    func_0x0187157c(param_1,param_2,uVar2);
    uVar2 = *param_1;
    iVar1 = iStack_12c + -0xc;
    if (iVar1 == *(int *)(iVar3 + iRam00e28710)) {
      return uVar2;
    }
  }
  else {
    func_0x01871f40(&iStack_128,&iStack_12c,0,iVar1);
    if (*(uint *)(iStack_12c + -0xc) < iVar1 + 2U) {
      func_0x018702cc(iRam00e28714 + 0xe286c2,iRam00e28718 + 0xe286c4);
      iVar1 = *(int *)(iVar3 + iRam00e28710);
      if (iStack_128 + -0xc != iVar1) {
        func_0x00645930(iStack_128 + -0xc,auStack_130);
      }
      do {
        if (iStack_12c + -0xc != iVar1) {
          func_0x00645930(iStack_12c + -0xc,auStack_120);
        }
        func_0x01841a40();
        iVar1 = *(int *)(iVar3 + iRam00e28710);
      } while( true );
    }
    func_0x01871f40(&iStack_124,&iStack_12c,iVar1 + 2U,0xffffffff);
    func_0x00642448(auStack_120,iRam00e2870c + 0xe28606,iStack_128,param_3,iStack_124);
    uVar2 = func_0x00642430(auStack_120);
    func_0x0187157c(param_1,auStack_120,uVar2);
    iVar3 = *(int *)(iVar3 + iRam00e28710);
    if ((iStack_124 + -0xc != iVar3) &&
       (iVar1 = func_0x018858cc(iStack_124 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_124 + -0xc,auStack_130);
    }
    if ((iStack_128 + -0xc != iVar3) &&
       (iVar1 = func_0x018858cc(iStack_128 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_128 + -0xc,&iStack_124);
    }
    uVar2 = *param_1;
    iVar1 = iStack_12c + -0xc;
    if (iVar1 == iVar3) {
      return uVar2;
    }
  }
  iVar3 = func_0x018858cc(iStack_12c + -4,0xffffffff);
  if (iVar3 < 1) {
    func_0x01871148(iVar1,auStack_120);
  }
  return uVar2;
}





static void auto_00e2a704(int param_1, int *param_2){
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((((*(int *)(param_1 + 0x54) != 0) || (*(int *)(param_1 + 0x3c) != 0)) &&
      ((*param_2 == 0x4d || (*param_2 == 2)))) &&
     ((bVar1 = 99 < param_2[3], param_2[3] == -3 || (bVar1)))) {
    iStack_24 = param_2[2];
    iVar2 = func_0x00d29fb4(param_1 + 0x40,&iStack_24);
    if (param_1 + 0x44 == iVar2) {
      iVar2 = func_0x00d29fb4(param_1 + 0x28,&iStack_24);
      if (param_1 + 0x2c != iVar2) {
        uStack_20 = *(undefined4 *)(iVar2 + 0x18);
        uStack_1c = *(undefined4 *)(iVar2 + 0x1c);
        if (bVar1) {
          uVar7 = func_0x00e28ef4(param_1 + 0x10,&uStack_20);
          if ((intptr_t)uVar7 != param_1 + 0x14) {
            func_0x00e29034(param_1,(intptr_t)((ulonglong)uVar7 >> 0x20),uStack_20,uStack_1c,
                            **(undefined4 **)((intptr_t)uVar7 + 0x18));
          }
        }
        func_0x0185eda4(iVar2,param_1 + 0x2c);
        func_0x018414b4();
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
        if (*(int *)(param_1 + 0x54) == 0) {
          FUN_00e2a64c(param_1,extraout_r1_00,0,0);
        }
      }
    }
    else {
      uStack_20 = *(undefined4 *)(iVar2 + 0x18);
      uStack_1c = *(undefined4 *)(iVar2 + 0x1c);
      uVar7 = func_0x00e28ef4(param_1 + 0x10,&uStack_20);
      uVar3 = (uintptr_t)((ulonglong)uVar7 >> 0x20);
      iVar6 = (intptr_t)uVar7;
      if (iVar6 != param_1 + 0x14) {
        *(int *)(*(int *)(iVar6 + 0x18) + 0x1c) = *(int *)(*(int *)(iVar6 + 0x18) + 0x1c) + 1;
        uVar4 = **(undefined4 **)(iVar6 + 0x18);
        if (bVar1) {
          func_0x00e2871c(param_1,uVar3,uStack_20,uStack_1c,uVar4);
        }
        else if ((intptr_t)(*(undefined4 **)(iVar6 + 0x18))[7] < 2) {
          puVar5 = *(undefined4 **)(param_1 + 8);
          if (puVar5 == *(undefined4 **)(param_1 + 0xc)) {
            func_0x00727ed8(param_1 + 4,&uStack_20);
          }
          else {
            iVar6 = 0;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = uStack_20;
              puVar5[1] = uStack_1c;
              iVar6 = *(int *)(param_1 + 8);
            }
            *(int *)(param_1 + 8) = iVar6 + 8;
          }
        }
        else {
          func_0x00e292b8(param_1,uVar3,uStack_20,uStack_1c,uVar4,0);
        }
      }
      func_0x0185eda4(iVar2,param_1 + 0x44);
      func_0x018414b4();
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
      FUN_00e2a64c(param_1,extraout_r1,0,0);
    }
  }
  return;
}





static void auto_00e29cc8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18){
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 uStack00000000;
  undefined1 uStack00000134;
  undefined1 auStack_7ffffffe [2];
  undefined4 auStack_7ffffffc [536870902];
  
  iVar3 = iRam00e2a00c;
  iVar8 = iRam00e2a00c + 0x7fffffd8;
  iVar6 = iRam00e2a00c + 0x7fffffd8;
  iVar5 = iRam00e2a00c + 0x7fffffd8;
  iVar9 = iRam00e2a00c + 0x7fffffd8;
  iVar2 = iRam00e2a00c + 0x7fffffd8;
  puVar1 = &param_18 + iRam00e2a00c;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00e2a00c + 0x7ffffff0) = param_3;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00e2a00c + 0x7ffffff4) = param_4;
  func_0x00642448(puVar1,iRam00e2a010 + 0xe29ce2);
  func_0x00642448(&uStack00000134 + iVar3,iRam00e2a014 + 0xe29cf8,puVar1);
  iVar11 = iRam00e2a01c;
  uVar10 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar8) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffdc) = uVar10;
  func_0x00642448((intptr_t)register0x00000054 + iVar3 + 0x234,iRam00e2a018 + 0xe29d0a,puVar1);
  iVar11 = iVar11 + 0xe29d18;
  iVar8 = *(int *)(iVar11 + iRam00e2a020);
  *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8) = iVar8;
  iVar8 = iVar8 + 0xc;
  *(int *)(&param_8 + iVar3) = iVar8;
  *(int *)(&param_9 + iVar3) = iVar8;
  puVar12 = *(undefined4 **)(iVar11 + iRam00e2a024);
  func_0x00ea59c8(*puVar12,&param_9 + iVar3,(intptr_t)register0x00000054 + iVar3 + 0x234);
  func_0x00ea59c8(*puVar12,&param_8 + iVar3,&uStack00000134 + iVar3);
  iVar8 = func_0x00ea5a2c(*puVar12,*(undefined4 *)(&param_8 + iVar3));
  if (iVar8 == 0) {
    func_0x00ed0994(iRam00e2a028 + 0xe29d54,0x16b,2);
    func_0x00ed09b4(iRam00e2a02c + 0xe29d5e,puVar1);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar6) =
         *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x75c);
    FUN_00e29034(param_1,extraout_r1,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff0),
                 *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4));
code_r0x00e29d78:
    iVar8 = *(int *)(&param_9 + iVar3) + -0xc;
    if ((iVar8 != *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8)) &&
       (iVar6 = func_0x018858cc(*(int *)(&param_9 + iVar3) + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(iVar8,(intptr_t)register0x00000054 + iVar3 + 0x334);
    }
    iVar8 = *(int *)(&param_8 + iVar3) + -0xc;
    if ((iVar8 != *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8)) &&
       (iVar6 = func_0x018858cc(*(int *)(&param_8 + iVar3) + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(iVar8,(intptr_t)register0x00000054 + iVar3 + 0x334);
    }
    return;
  }
  iVar8 = func_0x00e9ecb8(*(undefined4 *)(&param_8 + iVar3),*(undefined4 *)(&param_9 + iVar3),1,0);
  if (iVar8 != 0) {
    func_0x00ed0994(iRam00e2a034 + 0xe29dc0,0x173,2);
    func_0x00ed09b4(iRam00e2a038 + 0xe29dcc,*(undefined4 *)(&param_9 + iVar3),
                    *(undefined4 *)(&param_8 + iVar3));
    goto code_r0x00e29d78;
  }
  *(undefined4 *)(&param_10 + iVar3) = 0;
  iVar8 = func_0x00998a68(*(undefined4 *)(&param_9 + iVar3),&param_10 + iVar3);
  if (iVar8 == 0) goto code_r0x00e29d78;
  iVar6 = (intptr_t)register0x00000054 + iVar3 + 0x334;
  *(undefined1 **)(&param_5 + iVar3) = &param_11 + iVar3;
  func_0x018720b8(&param_11 + iVar3,iVar8,*(undefined4 *)(&param_10 + iVar3),iVar6);
  func_0x006424a8(iVar8);
  func_0x00a0cba8(&param_12 + iVar3,**(undefined4 **)(iVar11 + iRam00e2a03c));
  iVar8 = *(int *)(&param_12 + iVar3);
  if ((iVar8 + -0xc != *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8)) &&
     (iVar7 = func_0x018858cc(iVar8 + -4,0xffffffff), iVar7 < 1)) {
    func_0x01871148(iVar8 + -0xc,iVar6);
  }
  func_0x0064240c(iVar6,0,0x400);
  uVar10 = func_0x009ff194(**(undefined4 **)(iVar11 + iRam00e2a040));
  uVar4 = func_0x00ee6be8();
  uVar14 = func_0x0188476c(*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff0),
                           *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4));
  *(int *)((intptr_t)auStack_7ffffffc + iVar5) = (intptr_t)uVar14;
  *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffdc) = (intptr_t)((ulonglong)uVar14 >> 0x20);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe0) = uVar10;
  *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = iVar8;
  *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8) = iVar6;
  func_0x00ee677c(uVar4,iRam00e2a048 + 0xe29e50,iRam00e2a044 + 0xe29e52);
  func_0x00ed0994(iRam00e2a04c + 0xe29e60,0x18e,2);
  func_0x00ed09b4(iRam00e2a054 + 0xe29e70,*(undefined4 *)(iRam00e2a050 + 0xe29e6c),iVar6);
  uVar10 = **(undefined4 **)(iVar11 + iRam00e2a058);
  func_0x018722e4(&param_14 + iVar3,iVar6,&param_6 + iVar3);
  func_0x018722e4(&param_15 + iVar3,iRam00e2a05c + 0xe29e90,&param_7 + iVar3);
  func_0x018722e4(&param_16 + iVar3,iRam00e2a060 + 0xe29ea0,&param_12 + iVar3);
  *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffdc) = &param_16 + iVar3;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar9) = 0;
  uVar10 = func_0x0084f750(uVar10,&param_14 + iVar3,*(undefined4 *)(&param_5 + iVar3),
                           &param_15 + iVar3);
  iVar8 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8);
  *(undefined4 *)(&param_13 + iVar3) = uVar10;
  iVar6 = *(int *)(&param_16 + iVar3) + -0xc;
  if ((iVar6 != iVar8) &&
     (iVar8 = func_0x018858cc(*(int *)(&param_16 + iVar3) + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iVar6,&param_17 + iVar3);
  }
  iVar8 = *(int *)(&param_15 + iVar3) + -0xc;
  if ((iVar8 != *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8)) &&
     (iVar6 = func_0x018858cc(*(int *)(&param_15 + iVar3) + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iVar8,&param_17 + iVar3);
  }
  iVar8 = *(int *)(&param_14 + iVar3) + -0xc;
  if ((iVar8 != *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8)) &&
     (iVar6 = func_0x018858cc(*(int *)(&param_14 + iVar3) + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iVar8,&param_17 + iVar3);
  }
  iVar8 = *(int *)(&param_13 + iVar3);
  if (iVar8 < 1) goto code_r0x00e29f30;
  iVar5 = param_1 + 0x2c;
  iVar6 = iVar5;
  iVar9 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x30) == 0) {
code_r0x00e29f12:
    *(undefined1 **)(&param_17 + iVar3) = &param_13 + iVar3;
    *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar2) = &param_7 + iVar3;
    iVar11 = func_0x00d691b8(param_1 + 0x28,iVar5,iRam00e2a064 + 0xe29f24,&param_17 + iVar3);
  }
  else {
    do {
      iVar11 = iVar9;
      if (*(int *)(iVar11 + 0x10) < iVar8) {
        iVar9 = *(int *)(iVar11 + 0xc);
        iVar11 = iVar6;
      }
      else {
        iVar9 = *(int *)(iVar11 + 8);
      }
      iVar6 = iVar11;
    } while (iVar9 != 0);
    bVar13 = iVar11 == iVar5;
    iVar5 = iVar11;
    if ((bVar13) || (iVar8 < *(int *)(iVar11 + 0x10))) goto code_r0x00e29f12;
  }
  uVar10 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
  *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff0);
  *(undefined4 *)(iVar11 + 0x1c) = uVar10;
code_r0x00e29f30:
  iVar8 = *(int *)(&param_11 + iVar3) + -0xc;
  if ((iVar8 != *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8)) &&
     (iVar6 = func_0x018858cc(*(int *)(&param_11 + iVar3) + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iVar8,&param_17 + iVar3);
  }
  iVar8 = *(int *)(&param_9 + iVar3) + -0xc;
  if ((iVar8 != *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8)) &&
     (iVar6 = func_0x018858cc(*(int *)(&param_9 + iVar3) + -4,0xffffffff), iVar6 < 1)) {
    func_0x01871148(iVar8,&param_17 + iVar3);
  }
  iVar8 = *(int *)(&param_8 + iVar3) + -0xc;
  if (iVar8 == *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8)) {
    return;
  }
  iVar6 = func_0x018858cc(*(int *)(&param_8 + iVar3) + -4,0xffffffff);
  if (iVar6 < 1) {
    func_0x01871148(iVar8,&param_17 + iVar3);
    return;
  }
  return;
}





static undefined4 auto_00e2a168(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined4 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined1 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20){
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined1 uStack00000000;
  undefined1 uStack0000013c;
  undefined1 auStack_7ffffffe [2];
  int aiStack_7ffffffc [536870902];
  
  iVar6 = iRam00e2a48c;
  iVar7 = iRam00e2a48c + 0x7fffffd8;
  iVar15 = iRam00e2a48c + 0x7fffffd8;
  iVar11 = iRam00e2a48c + 0x7fffffd8;
  iVar5 = iRam00e2a48c + 0x7fffffd8;
  iVar12 = iRam00e2a48c + 0x7fffffd8;
  puVar1 = &param_20 + iRam00e2a48c;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iRam00e2a48c + 0x7ffffff8) = param_1;
  func_0x00642448(puVar1,iRam00e2a490 + 0xe2a18a,param_3,param_4);
  iVar16 = iRam00e2a498;
  puVar2 = &param_12 + iVar6;
  iVar3 = (intptr_t)register0x00000054 + iVar6 + 0x23c;
  piVar14 = (int *)(iRam00e2a494 + 0xe2a1a0);
  func_0x018722e4(puVar2,puVar1,iVar3);
  iVar16 = iVar16 + 0xe2a1ac;
  if ((-1 < *piVar14 << 0x1f) && (iVar10 = func_0x018432a0(piVar14), iVar10 != 0)) {
    *(undefined4 *)(iRam00e2a4f8 + 0xe2a46a) = **(undefined4 **)(iVar16 + iRam00e2a4f4);
    func_0x01843530(piVar14);
  }
  puVar4 = &uStack0000013c + iVar6;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar7) = param_3;
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = param_4;
  func_0x00642448(puVar4,iRam00e2a49c + 0xe2a1bc,param_3,param_4);
  iVar7 = func_0x00ea5ac8(*(undefined4 *)(iRam00e2a4a0 + 0xe2a1ce),puVar4);
  *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = iVar7;
  if (iVar7 == 0) {
    iVar7 = func_0x00ea5a2c(*(undefined4 *)(iRam00e2a4d4 + 0xe2a37e),puVar1);
    iVar15 = *(int *)(iVar16 + iRam00e2a4a4);
    if (iVar7 == 0) {
      func_0x01871e10(iVar3,puVar2);
      func_0x01871b44(iVar3,iRam00e2a4e8 + 0xe2a404,1);
      func_0x00ea57b8(*(undefined4 *)(iRam00e2a4ec + 0xe2a410),
                      *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x23c));
      iVar7 = func_0x00ea5a2c(*(undefined4 *)(iRam00e2a4f0 + 0xe2a41c),puVar1);
      *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = iVar7;
      if (iVar7 == 0) {
        func_0x00ed0994(iRam00e2a640 + 0xe2a504,0x9d,2);
        func_0x00ed09b4(iRam00e2a644 + 0xe2a510,*(undefined4 *)(&param_12 + iVar6));
        iVar15 = *(int *)(iVar16 + iRam00e2a648);
        iVar7 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x23c) + -0xc;
        if ((iVar7 != iVar15) &&
           (iVar11 = func_0x018858cc(*(int *)((intptr_t)register0x00000054 + iVar6 + 0x23c) + -4,
                                     0xffffffff), iVar11 < 1)) {
          func_0x01871148(iVar7,&param_19 + iVar6);
        }
        goto code_r0x00e2a3d6;
      }
      iVar15 = *(int *)(iVar16 + iRam00e2a4a4);
      iVar7 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x23c) + -0xc;
      if ((iVar7 != iVar15) &&
         (iVar11 = func_0x018858cc(*(int *)((intptr_t)register0x00000054 + iVar6 + 0x23c) + -4,0xffffffff
                                  ), iVar11 < 1)) {
        func_0x01871148(iVar7,&param_19 + iVar6);
      }
    }
    func_0x01871e10(iVar3,puVar2);
    func_0x01871b44(iVar3,iRam00e2a4d8 + 0xe2a39e,0xd);
    uVar9 = func_0x00ee6be8();
    uVar18 = func_0x0188476c(param_3,param_4);
    uVar13 = *(undefined4 *)((intptr_t)register0x00000054 + iVar6 + 0x23c);
    *(int *)((intptr_t)aiStack_7ffffffc + iVar12) = (intptr_t)uVar18;
    *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = (intptr_t)((ulonglong)uVar18 >> 0x20);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = uVar13;
    func_0x00ee677c(uVar9,iRam00e2a4e0 + 0xe2a3c2,iRam00e2a4dc + 0xe2a3c4);
    iVar7 = *(int *)((intptr_t)register0x00000054 + iVar6 + 0x23c) + -0xc;
    if ((iVar7 != iVar15) &&
       (iVar11 = func_0x018858cc(*(int *)((intptr_t)register0x00000054 + iVar6 + 0x23c) + -4,0xffffffff),
       iVar11 < 1)) {
      func_0x01871148(iVar7,&param_19 + iVar6);
    }
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = 1;
    goto code_r0x00e2a3d6;
  }
  *(undefined4 *)(&param_13 + iVar6) = 0;
  uVar18 = func_0x00998a68(puVar4,&param_13 + iVar6);
  iVar7 = (intptr_t)uVar18;
  if (iVar7 == 0) {
    FUN_00e2a64c(*(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8),
                 (intptr_t)((ulonglong)uVar18 >> 0x20),0,0);
    *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4) = 0;
    iVar15 = *(int *)(iVar16 + iRam00e2a4a4);
    goto code_r0x00e2a3d6;
  }
  *(undefined1 **)(&param_6 + iVar6) = &param_14 + iVar6;
  func_0x018720b8(&param_14 + iVar6,iVar7,*(undefined4 *)(&param_13 + iVar6),iVar3);
  func_0x0064240c(iVar3,0,0x400);
  uVar9 = func_0x009ff194(**(undefined4 **)(iVar16 + iRam00e2a4a8));
  uVar13 = func_0x00ee6be8();
  uVar18 = func_0x0188476c(param_3,param_4);
  *(int *)((intptr_t)aiStack_7ffffffc + iVar15) = (intptr_t)uVar18;
  *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = (intptr_t)((ulonglong)uVar18 >> 0x20);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe0) = uVar9;
  *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe8) = iVar3;
  *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffe4) = iRam00e2a4ac + 0xe2a24e;
  func_0x00ee677c(uVar13,iRam00e2a4b4 + 0xe2a258,iRam00e2a4b0 + 0xe2a25a);
  func_0x00ed0994(iRam00e2a4b8 + 0xe2a268,0x8d,2);
  func_0x00ed09b4(iRam00e2a4c0 + 0xe2a27e,*(undefined4 *)(iRam00e2a4bc + 0xe2a278),iVar3);
  *(undefined4 *)(&param_5 + iVar6) = **(undefined4 **)(iVar16 + iRam00e2a4c4);
  func_0x018722e4(&param_16 + iVar6,iVar3,&param_9 + iVar6);
  func_0x018722e4(&param_17 + iVar6,iRam00e2a4c8 + 0xe2a2a6,&param_10 + iVar6);
  *(undefined1 **)(&param_7 + iVar6) = &param_11 + iVar6;
  func_0x018722e4(&param_18 + iVar6,iRam00e2a4cc + 0xe2a2b8,&param_11 + iVar6);
  *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar11) = 0;
  uVar9 = *(undefined4 *)(&param_5 + iVar6);
  *(undefined1 **)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7fffffdc) = &param_18 + iVar6;
  uVar9 = func_0x0084f750(uVar9,&param_16 + iVar6,*(undefined4 *)(&param_6 + iVar6),
                          &param_17 + iVar6);
  *(undefined4 *)(&param_15 + iVar6) = uVar9;
  iVar15 = *(int *)(iVar16 + iRam00e2a4a4);
  iVar11 = *(int *)(&param_18 + iVar6) + -0xc;
  if ((iVar11 != iVar15) &&
     (iVar12 = func_0x018858cc(*(int *)(&param_18 + iVar6) + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148(iVar11,&param_19 + iVar6);
  }
  iVar11 = *(int *)(&param_17 + iVar6) + -0xc;
  if ((iVar11 != iVar15) &&
     (iVar12 = func_0x018858cc(*(int *)(&param_17 + iVar6) + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148(iVar11,&param_19 + iVar6);
  }
  iVar11 = *(int *)(&param_16 + iVar6) + -0xc;
  if ((iVar11 != iVar15) &&
     (iVar12 = func_0x018858cc(*(int *)(&param_16 + iVar6) + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148(iVar11,&param_19 + iVar6);
  }
  iVar11 = *(int *)(&param_15 + iVar6);
  if (0 < iVar11) {
    iVar16 = *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8);
    iVar10 = *(int *)(iVar16 + 0x30);
    iVar16 = iVar16 + 0x2c;
    iVar12 = iVar16;
    if (iVar10 == 0) {
code_r0x00e2a334:
      *(undefined1 **)(&param_19 + iVar6) = &param_15 + iVar6;
      iVar11 = *(int *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff8);
      *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar5) = *(undefined4 *)(&param_7 + iVar6);
      iVar8 = func_0x00d691b8(iVar11 + 0x28,iVar16,iRam00e2a4d0 + 0xe2a346,&param_19 + iVar6);
    }
    else {
      do {
        while (iVar8 = iVar10, *(int *)(iVar8 + 0x10) < iVar11) {
          piVar14 = (int *)(iVar8 + 0xc);
          iVar8 = iVar12;
          iVar10 = *piVar14;
          if (*piVar14 == 0) goto code_r0x00e2a328;
        }
        iVar12 = iVar8;
        iVar10 = *(int *)(iVar8 + 8);
      } while (*(int *)(iVar8 + 8) != 0);
code_r0x00e2a328:
      bVar17 = iVar8 == iVar16;
      iVar16 = iVar8;
      if ((bVar17) || (iVar11 < *(int *)(iVar8 + 0x10))) goto code_r0x00e2a334;
    }
    *(undefined4 *)(iVar8 + 0x18) = param_3;
    *(undefined4 *)(iVar8 + 0x1c) = param_4;
  }
  func_0x006424a8(iVar7);
  iVar7 = *(int *)(&param_14 + iVar6) + -0xc;
  if ((iVar7 != iVar15) &&
     (iVar11 = func_0x018858cc(*(int *)(&param_14 + iVar6) + -4,0xffffffff), iVar11 < 1)) {
    func_0x01871148(iVar7,&param_19 + iVar6);
  }
code_r0x00e2a3d6:
  iVar7 = *(int *)(&param_12 + iVar6) + -0xc;
  if ((iVar7 != iVar15) &&
     (iVar15 = func_0x018858cc(*(int *)(&param_12 + iVar6) + -4,0xffffffff), iVar15 < 1)) {
    func_0x01871148(iVar7,iVar3);
  }
  return *(undefined4 *)((intptr_t)aiStack_7ffffffc + iVar6 + 0x7ffffff4);
}



