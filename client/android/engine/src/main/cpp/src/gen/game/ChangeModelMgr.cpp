/* class: ChangeModelMgr */
#include "gen/game/ChangeModelMgr.h"
#include "gen/game/ActorBody.h"
#include "gen/game/AccountData.h"
#include "gen/net/netrt_globals.h"
#include "game/phys_globals.h"
#include "game/WorldManager.h"
#include "game/ClientAccountMgr.h"
#include "gen/th_abi.h"
#include <cstdlib>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a68e60(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x006423b8(...);
extern "C" int func_0x009ac924(...);
static uintptr_t iRam00a69084 = 0;
static uintptr_t iRam00a69088 = 0;
static uintptr_t iRam00a6908c = 0;
static uintptr_t iRam00a69090 = 0;
static uintptr_t iRam00a69094 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a69bc0(undefined4 param_1 = 0, int *param_2 = 0, int *param_3 = 0);
extern "C" int func_0x00a69270(...);
extern "C" int func_0x00a696b4(...);
extern "C" int func_0x00a69724(...);
extern "C" int func_0x00a69834(...);
extern "C" int func_0x00cd56cc(...);
extern "C" int func_0x01841a40(...);
extern "C" int func_0x018702cc(...);
extern "C" int func_0x01870a48(...);
extern "C" int func_0x01870b58(...);
extern "C" int func_0x01871f40(...);
extern "C" int FUN_00cd77c8(...);
static uintptr_t iRam00a69f0c = 0;
static uintptr_t iRam00a69f10 = 0;
static uintptr_t iRam00a69f14 = 0;
static uintptr_t iRam00a69f18 = 0;
static uintptr_t iRam00a69f1c = 0;
static uintptr_t iRam00a69f20 = 0;
static uintptr_t iRam00a69f24 = 0;
static uintptr_t iRam00a69f28 = 0;
static uintptr_t iRam00a69f2c = 0;
static uintptr_t iRam00a69f30 = 0;
static uintptr_t iRam00a69f34 = 0;
static uintptr_t iRam00a69f38 = 0;
static uintptr_t iRam00a69f3c = 0;
static uintptr_t iRam00a69f40 = 0;
static uintptr_t iRam00a69f44 = 0;
static uintptr_t iRam00a69ffc = 0;
static uintptr_t iRam00a6a000 = 0;
static uintptr_t iRam00a6a004 = 0;
static uintptr_t iRam00a6a008 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a6a00c(int param_1 = 0, int *param_2 = 0);
extern "C" int func_0x00a69bc0(...);
extern "C" int func_0x00d5328c(...);
static uintptr_t iRam00a6a100 = 0;
static uintptr_t iRam00a6a104 = 0;
static uintptr_t iRam00a6a108 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a6a9e0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x0090fcd4(...);
extern "C" int func_0x0090fd50(...);
extern "C" int func_0x01665760(...);
extern "C" int func_0x016657d0(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x0185ead8(...);
static uintptr_t uRam00a6ab08 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a69270(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x0064243c(...);
extern "C" int func_0x006424d8(...);
extern "C" int func_0x00ad6298(...);
extern "C" int func_0x00cd5d04(...);
extern "C" int func_0x00cd85ac(...);
extern "C" int func_0x00ce23fc(...);
extern "C" int func_0x00ce2794(...);
extern "C" int func_0x00ea5ac8(...);
extern "C" int func_0x01870f5c(...);
extern "C" int func_0x018854d0(...);
extern "C" int FUN_00cd783c(...);
extern "C" int FUN_00cdbe74(...);
extern "C" int FUN_00cdcf94(...);
extern "C" int FUN_00ce0998(...);
extern "C" int FUN_00ce3378(...);
static uintptr_t iRam00a695a0 = 0;
static uintptr_t iRam00a695a4 = 0;
static uintptr_t iRam00a695a8 = 0;
static uintptr_t iRam00a695ac = 0;
static uintptr_t iRam00a695b0 = 0;
static uintptr_t iRam00a695b4 = 0;
static uintptr_t iRam00a695b8 = 0;
static uintptr_t iRam00a695bc = 0;
static uintptr_t iRam00a695c0 = 0;
static uintptr_t iRam00a695c4 = 0;
static uintptr_t iRam00a695c8 = 0;
static uintptr_t iRam00a695cc = 0;
static uintptr_t iRam00a695d0 = 0;
static uintptr_t iRam00a695d4 = 0;
static uintptr_t iRam00a695d8 = 0;
static uintptr_t iRam00a695dc = 0;
static uintptr_t iRam00a695e0 = 0;
static uintptr_t iRam00a695e4 = 0;
static uintptr_t iRam00a695e8 = 0;
static uintptr_t iRam00a695f0 = 0;
static uintptr_t iRam00a695f4 = 0;
static uintptr_t iRam00a695f8 = 0;
static uintptr_t iRam00a695fc = 0;
static uintptr_t iRam00a69600 = 0;
static uintptr_t iRam00a69604 = 0;
static uintptr_t iRam00a69608 = 0;
static uintptr_t iRam00a6960c = 0;
static uintptr_t iRam00a69610 = 0;
static uintptr_t iRam00a696ac = 0;
static uintptr_t uRam00a695ec = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a69834(undefined4 param_1 = 0, int param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x007363b0(...);
extern "C" int func_0x0073cfa8(...);
extern "C" int func_0x0075ac3c(...);
extern "C" int func_0x00a68dd8(...);
extern "C" int func_0x00a6909c(...);
extern "C" int func_0x00a69110(...);
extern "C" int func_0x00a69188(...);
extern "C" int func_0x00a691fc(...);
extern "C" int func_0x00add6c8(...);
extern "C" int func_0x00d779e0(...);
extern "C" int FUN_00cdd01c(...);
extern "C" int FUN_00cdd338(...);
static uintptr_t iRam00a69b74 = 0;
static uintptr_t iRam00a69b78 = 0;
static uintptr_t iRam00a69b7c = 0;
static uintptr_t iRam00a69b80 = 0;
static uintptr_t iRam00a69b84 = 0;
static uintptr_t iRam00a69b88 = 0;
static uintptr_t iRam00a69b8c = 0;
static uintptr_t iRam00a69b90 = 0;
static uintptr_t iRam00a69b94 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a69798(undefined4 param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x009ac230(...);
extern "C" int func_0x009f9a88(...);
extern "C" int func_0x00cd5d20(...);
extern "C" int FUN_00ce3d50(...);
static uintptr_t iRam00a69824 = 0;
static uintptr_t iRam00a69828 = 0;
static uintptr_t iRam00a6982c = 0;
static uintptr_t iRam00a69830 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a6a594(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00a6a37c(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x01871e10(...);
static uintptr_t iRam00a6a6ac = 0;
static uintptr_t iRam00a6a6b0 = 0;
static uintptr_t iRam00a6a6b4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a6a950(int param_1 = 0, undefined4 param_2 = 0, uint param_3 = 0, int param_4 = 0, int *param_5 = 0);
extern "C" int func_0x00a6a7fc(...);
extern "C" int func_0x01871e84(...);
static uintptr_t iRam00a6a9dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a6a280(int param_1 = 0);
extern "C" int func_0x00a6a114(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00a6a374 = 0;
static uintptr_t iRam00a6a378 = 0;

// ---- ChangeModelMgr @ 0x00a68df8 ----
ChangeModelMgr::ChangeModelMgr()
{
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x4) = 0x0;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x8) = 0x0;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x14) = 0x0;
  *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(this) + 0xC) = ((uintptr_t)this + 0x4);
  *reinterpret_cast<int32_t*>(reinterpret_cast<char*>(this) + 0x10) = ((uintptr_t)this + 0x4);
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x18) = 0x0;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x1C) = 0x0;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x20) = 0x0;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x24) = 0x0;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x28) = 0x0;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x2C) = 0x0;
  return;
}

ChangeModelMgr::~ChangeModelMgr()
{
}

void ChangeModelMgr::ActorEnterWorld(ClientActor* arg0)
{
  auto_00a6a00c((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void ChangeModelMgr::Clear()
{
  auto_00a6a280((int)((uintptr_t)this));
}

int ChangeModelMgr::GetInstancePtr()
{
  return (int)0;
}

void ChangeModelMgr::addChangeActor(long long arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00a6a950((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (uint)((uintptr_t)&arg1));
}

void ChangeModelMgr::addModelData(int arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2)
{
  auto_00a6a594((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2));
}

void ChangeModelMgr::changeActorModel(ClientActor* arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  auto_00a69bc0((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (int *)((uintptr_t)&arg1));
}

void ChangeModelMgr::changeAvatarModelActor(ClientActor* arg0, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1, float arg2)
{
  auto_00a69798((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1));
}

// ---- changeCoustomModelActor @ 0x00a691fc ----
void ChangeModelMgr::changeCoustomModelActor(ActorBody* p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, float p4)
{
  // 反解: p2 非空时先以 0x01871e10 将 p3 拷入局部槽, 再调 initCustomModel, 末尾 0x018858cc(-1)/0x01871148 释放.
  // 宿主 p3 为 24B std::string 按值, 直接按值转发, 不做 COW 槽 reinterpret.
  if (p2 != 0) {
    p2->initCustomModel(p3, p4, -1);
  }
  return;
}

// ---- changeCustomActor @ 0x00a6909c ----
void ChangeModelMgr::changeCustomActor(ActorBody* p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, float p4)
{
  // 反解: p2 非空时 0x01871e10 拷 p3 入局部槽, 调 initCustomActor(-1, slot, p4, -1), 末尾释放局部槽.
  // 宿主 p3 为 24B std::string 按值, 按值转发即完成"拷入局部-末尾释放"语义.
  if (p2 != 0) {
    p2->initCustomActor(static_cast<ACTOR_MODEL_TYPE>(-1), p3, p4, -1);
  }
  return;
}

// ---- changeFullyCustomActor @ 0x00a69110 ----
void ChangeModelMgr::changeFullyCustomActor(ActorBody* p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, float p4)
{
  // 反解: p2 非空时 0x01871e10 拷 p3 入局部槽, 调 initFullyCustomActor(0, 0, slot, 0, p4), 末尾释放局部槽.
  if (p2 != 0) {
    p2->initFullyCustomActor(0, 0, p3, false, p4);
  }
  return;
}

void ChangeModelMgr::changeItemModelActor(ActorBody* arg0, int arg1, float arg2)
{
  auto_00a69834((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

void ChangeModelMgr::changeMobModelActor(ActorBody* arg0, int arg1, float arg2)
{
  auto_00a69270((undefined4)((uintptr_t)this), (int)((uintptr_t)arg0), (undefined4)((uintptr_t)(arg1)));
}

// ---- changeOffcialModelActor @ 0x00a69188 ----
void ChangeModelMgr::changeOffcialModelActor(ActorBody* p2, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3, float p4)
{
  // 反解: p2 非空时 0x01871e10 拷 p3 入局部槽, 调 initOffcialModel(slot, p4, -1), 末尾释放局部槽.
  if (p2 != 0) {
    p2->initOffcialModel(p3, p4, -1);
  }
  return;
}

// ---- changeRoleModelActor @ 0x00a696b4 ----
void ChangeModelMgr::changeRoleModelActor(ActorBody* arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, float)
{
  if (arg1 == 0) {
    return;
  }
  ClientAccountMgr *const mgr = netrt::accountMgr();
  if (mgr == 0) {
    return;
  }
  AccountData *const data = reinterpret_cast<AccountData *>(static_cast<uintptr_t>(mgr->fld_0xac_u32()));
  int8_t const genre = *reinterpret_cast<int8_t const *>(
      static_cast<uintptr_t>(mgr->fld_0x10_u32()) + 0x40);
  int32_t genius = static_cast<int32_t>(data->getGenuisLv(static_cast<char>(genre)));
  if (genius < 0) {
    genius = 0;
  }
  int32_t const id = std::atoi(arg2.c_str());
  uint32_t const model = (static_cast<uint32_t>(id - 1) <= 0xeu) ? static_cast<uint32_t>(id) : 1u;
  uint32_t const lv = (genius <= 0xf) ? static_cast<uint32_t>(genius) << 4 : 0u;
  arg1->initPlayer(static_cast<int>(model | lv), 0, nullptr, 0);
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(arg1) + 0x110) = 1;
  arg1->setScale(1.0f);
  return;
}

// ---- changeSkinModelActor @ 0x00a69724 ----
void ChangeModelMgr::changeSkinModelActor(ActorBody* arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg2, float)
{
  if (arg1 == 0) {
    return;
  }
  ClientAccountMgr *const mgr = netrt::accountMgr();
  if (mgr == 0) {
    return;
  }
  AccountData *const data = reinterpret_cast<AccountData *>(static_cast<uintptr_t>(mgr->fld_0xac_u32()));
  int32_t const genre = static_cast<int8_t>(*reinterpret_cast<int8_t const *>(
      static_cast<uintptr_t>(mgr->fld_0x10_u32()) + 0x40));
  data->getGenuisLv(static_cast<char>(genre));
  int32_t const id = std::atoi(arg2.c_str());
  int32_t skin = genre;
  if (genre == 0 || static_cast<uint32_t>(genre - 1) > 0xeu) {
    skin = 1;
  }
  uint32_t const high = (static_cast<uint32_t>(id) <= 0xffu) ? static_cast<uint32_t>(id) << 8 : 0u;
  arg1->initPlayer(static_cast<int>(high | static_cast<uint32_t>(skin)), 0, nullptr, 0);
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(arg1) + 0x110) = 1;
  arg1->setScale(1.0f);
  return;
}

// ---- checkDownModel @ 00a69098
void ChangeModelMgr::checkDownModel()
{
  return;
  return;
}


// ---- load @ 0x00a6a10c ----
void ChangeModelMgr::load(long long arg1)
{
  return;
  return;
}

// ---- notifiyModel @ 0x00a68e48 ----
void ChangeModelMgr::notifiyModel(int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  /* 原库取 g_WorldMgr 非空时调 WorldManager::isRemote, 返回值丢弃. */
  if (g_WorldMgr != 0) {
    reinterpret_cast<WorldManager *>(g_WorldMgr)->isRemote();
  }
  return;
}


// ---- requestModel @ 0x00a68e44 ----
void ChangeModelMgr::requestModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  return;
  return;
}

// ---- save @ 00a6a110
void ChangeModelMgr::save()
{
  return;
  return;
}

void ChangeModelMgr::saveAvatorDataInMap(long long, int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  return;
}

void ChangeModelMgr::updateAllActor2Client(int arg0)
{
  auto_00a6a9e0((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void ChangeModelMgr::updateBodyByFullyCustomModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_00a68e60((int)((uintptr_t)this), (int *)((uintptr_t)&arg0));
}

unsigned int ChangeModelMgr::m_pInstance = 0;

static_assert(sizeof(ChangeModelMgr_layout32) == 48, "sizeof mismatch for ChangeModelMgr");
static_assert(offsetof(ChangeModelMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ChangeModelMgr_layout32, _pad_0000) == 0, "offset mismatch");


static void auto_00a6a280(int param_1){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_24 [4];
  
  iVar2 = *(int *)(param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar2 != iVar3) {
    iVar5 = *(int *)(iRam00a6a374 + 0xa6a2a4);
    iVar4 = iVar2;
    do {
      while( true ) {
        iVar6 = *(int *)(iVar4 + 8) + -0xc;
        if ((iVar6 == iVar5) ||
           (iVar1 = func_0x018858cc(*(int *)(iVar4 + 8) + -4,0xffffffff), 0 < iVar1)) {
          iVar6 = *(int *)(iVar4 + 4);
        }
        else {
          func_0x01871148(iVar6,auStack_24);
          iVar6 = *(int *)(iVar4 + 4);
        }
        if ((iVar6 + -0xc != iVar5) && (iVar1 = func_0x018858cc(iVar6 + -4,0xffffffff), iVar1 < 1))
        break;
        iVar4 = iVar4 + 0xc;
        if (iVar3 == iVar4) goto code_r0x00a6a2fe;
      }
      iVar4 = iVar4 + 0xc;
      func_0x01871148(iVar6 + -0xc,auStack_24);
    } while (iVar3 != iVar4);
  }
code_r0x00a6a2fe:
  *(int *)(param_1 + 0x28) = iVar2;
  if (*(int *)(param_1 + 8) != 0) {
    iVar3 = *(int *)(iRam00a6a378 + 0xa6a312);
    iVar2 = *(int *)(param_1 + 8);
    do {
      while( true ) {
        func_0x00a6a114(param_1,*(undefined4 *)(iVar2 + 0xc));
        iVar4 = *(int *)(iVar2 + 8);
        iVar5 = *(int *)(iVar2 + 0x18) + -0xc;
        if ((iVar5 == iVar3) ||
           (iVar6 = func_0x018858cc(*(int *)(iVar2 + 0x18) + -4,0xffffffff), 0 < iVar6)) break;
        func_0x01871148(iVar5,auStack_24);
        func_0x018414b4(iVar2);
        iVar2 = iVar4;
        if (iVar4 == 0) goto code_r0x00a6a358;
      }
      func_0x018414b4(iVar2);
      iVar2 = iVar4;
    } while (iVar4 != 0);
  }
code_r0x00a6a358:
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0xc) = param_1 + 4;
  *(int *)(param_1 + 0x10) = param_1 + 4;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
  return;
}





static void auto_00a6a950(int param_1, undefined4 param_2, uint param_3, int param_4, int *param_5){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  uint *apuStack_1c [2];
  
  if (*(int *)(*param_5 + -0xc) == 0) {
    return;
  }
  if (param_4 < 1) {
    if (param_4 != 0) {
      return;
    }
    if (param_3 == 0) {
      return;
    }
  }
  iVar5 = param_1 + 4;
  iVar2 = *(int *)(param_1 + 8);
  iVar4 = iVar5;
  uStack_28 = param_3;
  iStack_24 = param_4;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      while ((iVar3 = iVar2, *(int *)(iVar3 + 0x14) < param_4 ||
             ((*(int *)(iVar3 + 0x14) == param_4 && (*(uint *)(iVar3 + 0x10) < param_3))))) {
        piVar1 = (int *)(iVar3 + 0xc);
        iVar2 = *piVar1;
        iVar3 = iVar4;
        if (*piVar1 == 0) goto code_r0x00a6a996;
      }
      iVar2 = *(int *)(iVar3 + 8);
      iVar4 = iVar3;
    } while (*(int *)(iVar3 + 8) != 0);
code_r0x00a6a996:
    bVar6 = iVar5 != iVar3;
    iVar5 = iVar3;
    if (((bVar6) && (*(int *)(iVar3 + 0x14) <= param_4)) &&
       ((*(int *)(iVar3 + 0x14) != param_4 || (*(uint *)(iVar3 + 0x10) <= param_3))))
    goto code_r0x00a6a9b6;
  }
  apuStack_1c[0] = &uStack_28;
  iVar3 = func_0x00a6a7fc(param_1,iVar5,iRam00a6a9dc + 0xa6a9b0,apuStack_1c,auStack_20);
code_r0x00a6a9b6:
  func_0x01871e84(iVar3 + 0x18,param_5);
  return;
}





static void auto_00a6a594(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar2 = *(int *)(iRam00a6a6ac + 0xa6a5a8);
  iStack_30 = iVar2 + 0xc;
  uStack_34 = 0;
  aiStack_2c[0] = iStack_30;
  func_0x0187157c(&iStack_30,iRam00a6a6b0 + 0xa6a5c8,0);
  func_0x0187157c(aiStack_2c,iRam00a6a6b4 + 0xa6a5d8,0);
  func_0x01871e84(&iStack_30,param_3);
  func_0x01871e84(aiStack_2c,param_4);
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  uStack_34 = param_2;
  if (puVar3 == *(undefined4 **)(param_1 + 0x2c)) {
    func_0x00a6a37c(param_1 + 0x24,&uStack_34);
  }
  else {
    iVar4 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_2;
      func_0x01871e10(puVar3 + 1,&iStack_30);
      func_0x01871e10(puVar3 + 2,aiStack_2c);
      iVar4 = *(int *)(param_1 + 0x28);
    }
    *(int *)(param_1 + 0x28) = iVar4 + 0xc;
  }
  iVar4 = aiStack_2c[0] + -0xc;
  if ((iVar4 != iVar2) && (iVar1 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
    func_0x01871148(iVar4,auStack_38);
  }
  iVar4 = iStack_30 + -0xc;
  if ((iVar4 != iVar2) && (iVar2 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar2 < 1)) {
    func_0x01871148(iVar4,auStack_38);
  }
  return;
}





static void auto_00a69798(undefined4 param_1, int param_2, undefined4 *param_3){
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar4 = iRam00a69824 + 0xa697a4;
  uVar6 = *(undefined4 *)(param_2 + 0x70);
  if ((**(int **)(iVar4 + iRam00a69828) == 0) || (iVar1 = func_0x009ac230(), iVar1 != 0)) {
    func_0x009f9a88(*(undefined4 *)(**(int **)(iVar4 + iRam00a6982c) + 0xac),
                    (intptr_t)*(char *)(*(int *)(**(int **)(iVar4 + iRam00a6982c) + 0x10) + 0x40));
  }
  else {
    uVar5 = (uintptr_t)*(char *)(*(int *)(**(int **)(iVar4 + iRam00a6982c) + 0x10) + 0x40);
    uVar2 = func_0x009f9a88(*(undefined4 *)(**(int **)(iVar4 + iRam00a6982c) + 0xac),uVar5);
    uVar2 = uVar2 & (intptr_t)~uVar2 >> 0x1f;
    if ((uVar5 == 0) || (0xe < uVar5 - 1)) {
      uVar5 = 1;
    }
    uVar3 = 0;
    if ((intptr_t)uVar2 < 0x10) {
      uVar3 = uVar2 << 4;
    }
    FUN_00ce3d50(uVar6,uVar3 | uVar5,0,iRam00a69830 + 0xa69808,*param_3);
    func_0x00cd5d20(uVar6,0x3f800000);
  }
  return;
}





static void auto_00a69834(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 uStack000000f4;
  int aiStack_224 [128];
  
  iVar1 = iRam00a69b74;
  iVar7 = iRam00a69b74 + 0x200;
  iVar8 = iRam00a69b74 + 0x200;
  uVar2 = func_0x00d779e0(param_3);
  iVar10 = iRam00a69b78 + 0xa6985a;
  iVar3 = func_0x00add6c8(**(undefined4 **)(iVar10 + iRam00a69b7c),uVar2,0);
  if (iVar3 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  iVar6 = *(int *)(iVar3 + 0xec);
  if (*(int *)(iVar6 + -0xc) == 0) {
code_r0x00a6989c:
    puVar11 = &uStack000000f4 + iVar1;
  }
  else {
    iVar5 = *(int *)(iVar3 + 0x18);
    if ((1 < iVar5 - 6U) && (iVar5 != 4)) goto code_r0x00a6989c;
    if (iVar5 == 6) {
      puVar11 = &uStack000000f4 + iVar1;
      iVar3 = iVar3 + 0xec;
      uVar2 = **(undefined4 **)(iVar10 + iRam00a69b90);
      func_0x01871e10(puVar11,iVar3);
      iVar7 = func_0x0075ac3c(uVar2,2,puVar11,1);
      iVar10 = *(int *)(iVar10 + iRam00a69b88);
      iVar6 = *(int *)(&uStack000000f4 + iVar1) + -0xc;
      if ((iVar6 != iVar10) &&
         (iVar5 = func_0x018858cc(*(int *)(&uStack000000f4 + iVar1) + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(iVar6,(intptr_t)aiStack_224 + iVar1 + 0x218);
      }
      if (iVar7 == 0) {
        func_0x01871e10(puVar11,iVar3);
        func_0x00a69110(param_1,param_2,puVar11,0x3f800000);
        if (*(int *)(&uStack000000f4 + iVar1) + -0xc != iVar10) {
          func_0x00a68dd8(*(int *)(&uStack000000f4 + iVar1) + -0xc,(intptr_t)aiStack_224 + iVar1 + 0x218)
          ;
        }
        goto code_r0x00a698dc;
      }
      func_0x01871e10(puVar11,iVar3);
      *(undefined4 *)((intptr_t)aiStack_224 + iVar8) = 0;
      *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x204) = param_4;
      FUN_00cdd338(param_2,2,iVar7,puVar11);
code_r0x00a699b0:
      iVar8 = *(int *)(&uStack000000f4 + iVar1);
      iVar3 = iVar8 + -0xc;
      if (iVar3 == iVar10) goto code_r0x00a698dc;
code_r0x00a69930:
      iVar7 = func_0x018858cc(iVar8 + -4,0xffffffff);
      if (iVar7 < 1) {
        func_0x01871148(iVar3,(intptr_t)aiStack_224 + iVar1 + 0x218);
      }
      goto code_r0x00a698dc;
    }
    if (iVar5 == 4) {
      puVar11 = &uStack000000f4 + iVar1;
      puVar9 = *(undefined4 **)(iVar10 + iRam00a69b94);
      *(undefined4 **)((intptr_t)aiStack_224 + iVar1 + 0x210) = puVar9;
      uVar2 = *puVar9;
      iVar6 = iVar3 + 0xec;
      func_0x01871e10(puVar11,iVar6);
      iVar8 = func_0x0073cfa8(uVar2,0,puVar11);
      iVar10 = *(int *)(iVar10 + iRam00a69b88);
      iVar5 = *(int *)(&uStack000000f4 + iVar1) + -0xc;
      if ((iVar5 != iVar10) &&
         (iVar4 = func_0x018858cc(*(int *)(&uStack000000f4 + iVar1) + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar5,(intptr_t)aiStack_224 + iVar1 + 0x218);
      }
      if (iVar8 == 0) {
        uVar2 = **(undefined4 **)((intptr_t)aiStack_224 + iVar1 + 0x210);
        func_0x01871e10(puVar11,iVar6);
        iVar8 = func_0x0073cfa8(uVar2,1,puVar11);
        if (*(int *)(&uStack000000f4 + iVar1) + -0xc != iVar10) {
          func_0x00a68dd8(*(int *)(&uStack000000f4 + iVar1) + -0xc,(intptr_t)aiStack_224 + iVar1 + 0x218)
          ;
        }
        if (iVar8 != 0) goto code_r0x00a699fe;
        uVar2 = 0;
      }
      else {
code_r0x00a699fe:
        func_0x01871e10(puVar11,iVar6);
        func_0x00a6909c(param_1,param_2,puVar11,0x3f800000);
        iVar8 = *(int *)(&uStack000000f4 + iVar1) + -0xc;
        if ((iVar8 != iVar10) &&
           (iVar5 = func_0x018858cc(*(int *)(&uStack000000f4 + iVar1) + -4,0xffffffff), iVar5 < 1))
        {
          func_0x01871148(iVar8,(intptr_t)aiStack_224 + iVar1 + 0x218);
        }
        uVar2 = 1;
      }
      *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x214) = uVar2;
      uVar2 = **(undefined4 **)((intptr_t)aiStack_224 + iVar1 + 0x210);
      func_0x01871e10(puVar11,iVar6);
      iVar8 = func_0x007363b0(uVar2,0,puVar11);
      iVar5 = *(int *)(&uStack000000f4 + iVar1) + -0xc;
      if ((iVar5 != iVar10) &&
         (iVar4 = func_0x018858cc(*(int *)(&uStack000000f4 + iVar1) + -4,0xffffffff), iVar4 < 1)) {
        func_0x01871148(iVar5,(intptr_t)aiStack_224 + iVar1 + 0x218);
      }
      if (iVar8 == 0) {
        uVar2 = **(undefined4 **)((intptr_t)aiStack_224 + iVar1 + 0x210);
        func_0x01871e10(puVar11,iVar6);
        iVar8 = func_0x007363b0(uVar2,1,puVar11);
        if (*(int *)(&uStack000000f4 + iVar1) + -0xc != iVar10) {
          func_0x00a68dd8(*(int *)(&uStack000000f4 + iVar1) + -0xc,(intptr_t)aiStack_224 + iVar1 + 0x218)
          ;
        }
        if (iVar8 == 0) {
          if (*(int *)((intptr_t)aiStack_224 + iVar1 + 0x214) != 0) goto code_r0x00a698dc;
          iVar6 = *(int *)(iVar3 + 0xec);
          goto code_r0x00a6989e;
        }
      }
      func_0x01871e10(puVar11,iVar6);
      func_0x00a691fc(param_1,param_2,puVar11,0x3f800000);
      goto code_r0x00a699b0;
    }
    puVar11 = &uStack000000f4 + iVar1;
    if (iVar5 == 7) {
      func_0x01871e10(puVar11,iVar3 + 0xec);
      func_0x00a69188(param_1,param_2,puVar11,0x3f800000);
      iVar8 = *(int *)(&uStack000000f4 + iVar1);
      iVar7 = *(int *)(iVar10 + iRam00a69b88);
      iVar3 = iVar8 + -0xc;
      *(int *)((intptr_t)aiStack_224 + iVar1 + 0x210) = iVar7;
      if (iVar3 == iVar7) goto code_r0x00a698dc;
      goto code_r0x00a69930;
    }
  }
code_r0x00a6989e:
  iVar8 = (intptr_t)aiStack_224 + iVar1 + 0x218;
  func_0x00642448(iVar8,iRam00a69b80 + 0xa698a8,iVar6);
  if (*(int *)(iVar3 + 0xe8) == 0) {
    func_0x00642448(puVar11,iRam00a69b8c + 0xa69954,*(undefined4 *)(iVar3 + 0xec));
  }
  else {
    func_0x00642448(puVar11,iRam00a69b84 + 0xa698be,*(undefined4 *)(iVar3 + 0xec));
  }
  *(undefined4 *)((intptr_t)aiStack_224 + iVar7) = 0;
  *(undefined1 **)((intptr_t)aiStack_224 + iVar1 + 0x204) = puVar11;
  *(undefined4 *)((intptr_t)aiStack_224 + iVar1 + 0x208) = 1;
  FUN_00cdd01c(param_2,iVar8,0x3f800000);
  *(undefined1 *)(param_2 + 0x1c3) = 1;
code_r0x00a698dc:
  func_0x00cd5d20(param_2,0x3f800000);
  return;
}





static void auto_00a69270(undefined4 param_1, int param_2, undefined4 param_3){
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  char *pcVar14;
  undefined1 uVar15;
  undefined1 uStack000000f8;
  int aiStack_220 [128];
  
  iVar3 = iRam00a695a0;
  iVar6 = iRam00a695a0 + 0x200;
  iVar8 = iRam00a695a0 + 0x200;
  iVar10 = iRam00a695a0 + 0x200;
  iVar11 = iRam00a695a0 + 0x200;
  iVar2 = iRam00a695a0 + 0x200;
  iVar13 = iRam00a695a4 + 0xa69284;
  if ((param_2 != 0) &&
     (piVar4 = (int *)func_0x00ad6298(**(undefined4 **)(iVar13 + iRam00a695a8),param_3,0),
     piVar4 != (int *)0x0)) {
    iVar7 = piVar4[7];
    if (iVar7 == iRam00a695ac) {
      func_0x01871e10(&uStack000000f8 + iVar3,piVar4 + 6);
      uVar9 = *(undefined4 *)((intptr_t)piVar4 + iRam00a695e4);
      *(undefined4 *)((intptr_t)aiStack_220 + iVar10) = 0xffffffff;
      FUN_00ce0998(param_2,0xffffffff,&uStack000000f8 + iVar3,uVar9);
    }
    else if (iVar7 == iRam00a695b0) {
      func_0x01871e10(&uStack000000f8 + iVar3,piVar4 + 6);
      *(undefined4 *)((intptr_t)aiStack_220 + iVar11) = 0;
      *(undefined4 *)((intptr_t)aiStack_220 + iVar3 + 0x204) =
           *(undefined4 *)((intptr_t)piVar4 + iRam00a695e4);
      FUN_00cdd338(param_2,0,0,&uStack000000f8 + iVar3);
    }
    else {
      if (iVar7 != iRam00a695b4) {
        uVar15 = *(undefined1 *)((intptr_t)piVar4 + 0x1cd);
        iVar10 = func_0x01870f5c(piVar4 + 6,iRam00a695b8 + 0xa692ca);
        if ((iVar10 == 0) ||
           (iVar10 = func_0x01870f5c(piVar4 + 6,iRam00a69604 + 0xa694d6), iVar10 == 0)) {
          uVar15 = 1;
        }
        iVar10 = *piVar4;
        if ((iVar10 + iRam00a695bc == 0) || (iVar10 + iRam00a695c0 == 0)) {
          FUN_00cd783c(param_2,1);
          iVar10 = *piVar4;
        }
        if ((iVar10 + iRam00a695c8 == 0 || iVar10 + iRam00a695c4 == 0) ||
           ((uintptr_t)(iVar10 + iRam00a695cc) < 2)) {
          *(undefined1 *)(param_2 + 0x240) = 1;
          iVar10 = *piVar4;
        }
        if ((uintptr_t)(iVar10 + iRam00a695d0) < 5) {
          iVar11 = 0;
          iVar10 = iRam00a695d4 + 0xa6932a;
          do {
            iVar11 = iVar11 + 1;
            func_0x00642448(&uStack000000f8 + iVar3,iVar10,iVar11);
            FUN_00cdbe74(param_2,&uStack000000f8 + iVar3,(*piVar4 - iVar11) + iRam00a695d8 == 0);
          } while (iVar11 != 5);
        }
        if ((char)piVar4[8] == '\0') {
          piVar12 = (int *)0x0;
          if (0 < piVar4[3]) {
            piVar12 = (int *)((intptr_t)aiStack_220 + iVar3 + 0x218);
            func_0x00642448(piVar12,iRam00a695dc + 0xa6936c,piVar4[6]);
          }
        }
        else {
          piVar12 = piVar4 + 8;
          if (((char)piVar4[8] == '$') && (piVar4[0x118] != 0)) {
            piVar12 = (int *)((intptr_t)aiStack_220 + iVar3 + 0x218);
            func_0x00642448(piVar12,iRam00a695f0 + 0xa69432,*(undefined4 *)(piVar4[0x118] + 0x34),
                            (intptr_t)piVar4 + 0x21);
            iVar10 = func_0x00ea5ac8(**(undefined4 **)(iVar13 + iRam00a695f4),piVar12);
            if (iVar10 == 0) {
              func_0x00642448(piVar12,iRam00a695f8 + 0xa69458,*(undefined4 *)(piVar4[0x118] + 0x34),
                              (intptr_t)piVar4 + 0x21);
            }
          }
        }
        pcVar14 = (char *)piVar4[6];
        if ((pcVar14 == (char *)0x0) || (cVar1 = *pcVar14, cVar1 == '\0')) {
          uVar9 = *(undefined4 *)((intptr_t)piVar4 + iRam00a695e4);
          iVar6 = piVar4[0x108];
          *(int **)((intptr_t)aiStack_220 + iVar3 + 0x204) = piVar12;
          *(int *)((intptr_t)aiStack_220 + iVar8) = iVar6;
          *(undefined4 *)((intptr_t)aiStack_220 + iVar3 + 0x208) = 0;
          FUN_00cdd01c(param_2,iRam00a69600 + 0xa694c0,uVar9,uVar15);
        }
        else {
          if (cVar1 == '$') {
            puVar5 = &uStack000000f8 + iVar3;
            func_0x00642448(puVar5,iRam00a6960c + 0xa69540,*(undefined4 *)(piVar4[0x118] + 0x34),
                            pcVar14 + 1);
          }
          else if (cVar1 == '@') {
            puVar5 = &uStack000000f8 + iVar3;
            func_0x00642448(puVar5,iRam00a69610 + 0xa69554,pcVar14 + 1);
          }
          else {
            if (cVar1 == 'p') {
              func_0x006424d8(&uStack000000f8 + iVar3,pcVar14 + 1);
              iVar6 = func_0x0064243c(&uStack000000f8 + iVar3);
              if (0xe < iVar6 - 1U) {
                iVar6 = 1;
              }
              *(undefined4 *)((intptr_t)aiStack_220 + iVar2) = 0;
              func_0x00ce2794(param_2,iVar6,0);
              uVar9 = *(undefined4 *)((intptr_t)piVar4 + iRam00a695e4);
              iVar6 = func_0x018854d0(uVar9,0x3f800000);
              if (iVar6 == 0) {
                func_0x00cd5d04(param_2,uVar9);
                return;
              }
              return;
            }
            if (cVar1 == 'a') {
              puVar5 = (undefined1 *)(iRam00a69608 + 0xa6952a);
            }
            else {
              puVar5 = &uStack000000f8 + iVar3;
              func_0x00642448(puVar5,iRam00a695e0 + 0xa693a8,pcVar14);
            }
          }
          uVar9 = *(undefined4 *)((intptr_t)piVar4 + iRam00a695e4);
          iVar8 = piVar4[0x108];
          *(int **)((intptr_t)aiStack_220 + iVar3 + 0x204) = piVar12;
          *(int *)((intptr_t)aiStack_220 + iVar6) = iVar8;
          *(undefined4 *)((intptr_t)aiStack_220 + iVar3 + 0x208) = 0;
          FUN_00cdd01c(param_2,puVar5,uVar9,uVar15);
          if (*pcVar14 == 'a') {
            *(undefined4 *)(param_2 + 0x1b8) = 3;
            func_0x00ce23fc(param_2,2,1);
            func_0x00ce23fc(param_2,3,4);
            func_0x00ce23fc(param_2,4,6);
            FUN_00cdcf94(param_2,2);
            iVar6 = piVar4[0x118];
            if (iVar6 != 0) {
              if (*(int *)(iVar6 + iRam00a696ac) != 0) {
                iVar8 = iVar6 + 0x460;
                iVar10 = *(int *)(iVar6 + iRam00a696ac);
                do {
                  iVar11 = iVar10;
                  if (*(int *)(iVar11 + 0x10) < *piVar4) {
                    iVar10 = *(int *)(iVar11 + 0xc);
                    iVar11 = iVar8;
                  }
                  else {
                    iVar10 = *(int *)(iVar11 + 8);
                  }
                  iVar8 = iVar11;
                } while (iVar10 != 0);
                if ((iVar11 != iVar6 + 0x460) && (*(int *)(iVar11 + 0x10) <= *piVar4)) {
                  FUN_00ce3378(param_2,iVar11 + 0x14);
                }
              }
            }
          }
          if ((uintptr_t)(piVar4[7] + iRam00a695e8) <= uRam00a695ec) {
            *(undefined1 *)(param_2 + 0x1c3) = 1;
          }
        }
        func_0x00cd5d20(param_2,0x3f800000);
        return;
      }
      func_0x01871e10(&uStack000000f8 + iVar3,piVar4 + 6);
      func_0x00cd85ac(param_2,&uStack000000f8 + iVar3,*(undefined4 *)((intptr_t)piVar4 + iRam00a695e4),
                      0xffffffff);
    }
    iVar8 = *(int *)(&uStack000000f8 + iVar3);
    iVar6 = *(int *)(iVar13 + iRam00a695fc);
    iVar10 = iVar8 + -0xc;
    *(int *)((intptr_t)aiStack_220 + iVar3 + 0x214) = iVar6;
    if ((iVar10 != iVar6) && (iVar6 = func_0x018858cc(iVar8 + -4,0xffffffff), iVar6 < 1)) {
      func_0x01871148(iVar10,(intptr_t)aiStack_220 + iVar3 + 0x218);
    }
  }
  return;
}





static void auto_00a6a9e0(int param_1, int param_2){
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_54 [16];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if ((*(int *)(param_1 + 0x14) != 0) || (0 < param_2)) {
    func_0x0090fcd4(auStack_54);
    iVar4 = *(int *)(param_1 + 0xc);
    iVar2 = iStack_44;
    while (iStack_44 = iVar2, iVar4 != param_1 + 4) {
      uVar5 = *(undefined4 *)(iVar4 + 0x10);
      uVar6 = *(undefined4 *)(iVar4 + 0x14);
      if (iStack_40 == iStack_3c) {
        iStack_3c = iStack_40 * 2;
        if (iStack_40 * 2 < iStack_40 + 1) {
          iStack_3c = iStack_40 + 1;
        }
        if (iStack_3c < 5) {
          iVar1 = 0x20;
          iStack_3c = 4;
        }
        else {
          iVar1 = iStack_3c << 3;
          if (0xfe00000 < iStack_3c) {
            iVar1 = -1;
          }
        }
        iStack_44 = func_0x01843874(iVar1);
        if (iVar2 != 0) {
          func_0x0064237c(iStack_44,iVar2,iStack_40 << 3);
          func_0x018414bc(iVar2);
        }
      }
      iVar2 = iStack_40 + 1;
      puVar3 = (undefined4 *)(iStack_44 + iStack_40 * 8);
      *puVar3 = uVar5;
      puVar3[1] = uVar6;
      iStack_40 = iVar2;
      if (iStack_34 < iStack_30) {
        uVar5 = *(undefined4 *)(iStack_34 * 4 + iStack_38);
      }
      else {
        if (iStack_30 == iStack_2c) {
          func_0x01665760(&iStack_38,iStack_30 + 1);
        }
        uVar5 = func_0x016657d0();
        iStack_30 = iStack_30 + 1;
        *(undefined4 *)(iStack_34 * 4 + iStack_38) = uVar5;
      }
      iStack_34 = iStack_34 + 1;
      func_0x01871e84(uVar5,iVar4 + 0x18);
      iVar4 = func_0x0185ead8(iVar4);
      iVar2 = iStack_44;
    }
    uVar5 = func_0x00846d38();
    func_0x00849634(uVar5,param_2,uRam00a6ab08,auStack_54,0,1,3,1,0);
    func_0x0090fd50(auStack_54);
  }
  return;
}





static void auto_00a6a00c(int param_1, int *param_2){
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  iVar6 = iRam00a6a100 + 0xa6a01c;
  if (((**(int **)(iVar6 + iRam00a6a104) == 0) || (iVar2 = func_0x009ac230(), iVar2 != 0)) &&
     (param_2 != (int *)0x0)) {
    iVar2 = param_2[0x39];
    if (*(int *)(param_1 + 8) != 0) {
      iVar3 = *(int *)(param_1 + 8);
      iVar4 = param_1 + 4;
      do {
        while ((iVar5 = iVar3, iVar2 <= *(int *)(iVar5 + 0x14) &&
               ((*(int *)(iVar5 + 0x14) != iVar2 || ((uintptr_t)param_2[0x38] <= *(uint *)(iVar5 + 0x10))
                )))) {
          iVar3 = *(int *)(iVar5 + 8);
          iVar4 = iVar5;
          if (*(int *)(iVar5 + 8) == 0) goto code_r0x00a6a070;
        }
        piVar1 = (int *)(iVar5 + 0xc);
        iVar3 = *piVar1;
        iVar5 = iVar4;
      } while (*piVar1 != 0);
code_r0x00a6a070:
      if (((iVar5 != param_1 + 4) &&
          (iVar3 = *(int *)(iVar5 + 0x14), iVar3 == iVar2 || iVar3 < iVar2)) &&
         ((iVar3 != iVar2 || (*(uint *)(iVar5 + 0x10) <= (uintptr_t)param_2[0x38])))) {
        (**(code **)(*param_2 + 0x140))(param_2);
        iVar2 = func_0x00d5328c();
        if (iVar2 == 0) {
          func_0x01871e10(&iStack_1c,iVar5 + 0x18);
          func_0x00a69bc0(param_1,param_2,&iStack_1c);
          if ((iStack_1c + -0xc != *(int *)(iVar6 + iRam00a6a108)) &&
             (iVar6 = func_0x018858cc(iStack_1c + -4,0xffffffff), iVar6 < 1)) {
            func_0x01871148(iStack_1c + -0xc,auStack_20);
          }
        }
        else {
          (**(code **)(*param_2 + 0x1dc))(param_2,*(undefined4 *)(iVar5 + 0x18));
        }
      }
    }
  }
  return;
}





static void auto_00a69bc0(undefined4 param_1, int *param_2, int *param_3){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar6;
  uint uVar5;
  uint uVar7;
  int iVar8;
  undefined1 auStack_cc [4];
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int aiStack_a8 [33];
  
  if (param_2 == (int *)0x0) {
    return;
  }
  iVar4 = *(int *)(iRam00a69f0c + 0xa69bda);
  iStack_c8 = iVar4 + 0xc;
  iStack_c4 = iStack_c8;
  iVar1 = func_0x01870b58(param_3,0x5f,0);
  if ((0 < iVar1) && (iVar1 < *(int *)(*param_3 + -0xc))) {
    func_0x01871f40(&iStack_c0,param_3,0,iVar1);
    func_0x01870a48(&iStack_c8,&iStack_c0);
    iVar8 = iStack_c0 + -0xc;
    if ((iVar8 != iVar4) && (iVar3 = func_0x018858cc(iStack_c0 + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar8,aiStack_a8);
    }
    if (*(uint *)(*param_3 + -0xc) < iVar1 + 1U) {
      func_0x018702cc(iRam00a6a004 + 0xa69f86,iRam00a6a008 + 0xa69f88);
      do {
        if (iStack_c4 + -0xc != iVar4) {
          func_0x00a68dd8(iStack_c4 + -0xc,auStack_cc);
        }
        if (iStack_c8 + -0xc != iVar4) {
          func_0x00a68dd8(iStack_c8 + -0xc,&iStack_c4);
        }
        func_0x01841a40();
        if (iStack_c0 + -0xc != iVar4) {
          func_0x00a68dd8(iStack_c0 + -0xc,aiStack_a8);
        }
      } while( true );
    }
    func_0x01871f40(&iStack_bc,param_3,iVar1 + 1U,0xffffffff);
    func_0x01870a48(&iStack_c4,&iStack_bc);
    if ((iStack_bc + -0xc != iVar4) &&
       (iVar1 = func_0x018858cc(iStack_bc + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iStack_bc + -0xc,aiStack_a8);
    }
    iVar1 = param_2[0x1c];
    if (iVar1 != 0) {
      iVar8 = func_0x01870f5c(&iStack_c8,iRam00a69f10 + 0xa69c6c);
      if (iVar8 == 0) {
        func_0x01871e10(&iStack_b8,&iStack_c4);
        uVar2 = (**(code **)(*param_2 + 0x130))(param_2);
        func_0x00a6909c(param_1,iVar1,&iStack_b8,uVar2);
        iStack_b4 = iStack_b8;
      }
      else {
        iVar8 = func_0x01870f5c(&iStack_c8,iRam00a69f14 + 0xa69cc8);
        if (iVar8 != 0) {
          iVar8 = func_0x01870f5c(&iStack_c8,iRam00a69f18 + 0xa69cd6);
          if (iVar8 == 0) {
            func_0x01871e10(&iStack_b0,&iStack_c4);
            uVar2 = (**(code **)(*param_2 + 0x130))(param_2);
            func_0x00a69188(param_1,iVar1,&iStack_b0,uVar2);
            iStack_ac = iStack_b0;
          }
          else {
            iVar8 = func_0x01870f5c(&iStack_c8,iRam00a69f1c + 0xa69dc2);
            if (iVar8 == 0) {
              iVar8 = func_0x0064243c(iStack_c4);
              uVar2 = (**(code **)(*param_2 + 0x130))(param_2);
              func_0x00a69270(param_1,iVar1,iVar8,uVar2);
              uVar7 = iRam00a69f20 + iVar8;
              if (uVar7 < 5) {
                iVar3 = iRam00a69f24 + 0xa69dfc;
                uVar6 = 0;
                do {
                  uVar5 = uVar6 + 1;
                  func_0x00642448(aiStack_a8,iVar3,uVar5);
                  FUN_00cdbe74(iVar1,aiStack_a8,uVar6 == uVar7);
                  uVar6 = uVar5;
                } while (uVar5 != 5);
              }
              if (((uintptr_t)(iRam00a69f28 + iVar8) < 4) || (iRam00a69f2c + iVar8 == 0)) {
                FUN_00cd783c(iVar1,0);
                func_0x00cd56cc(*(undefined4 *)(iVar1 + 0x48));
                FUN_00cd77c8(iVar1,0);
              }
              else if ((((iRam00a69f30 + iVar8 == 0) || ((uintptr_t)(iRam00a69f34 + iVar8) < 2)) ||
                       (iRam00a69f38 + iVar8 == 0)) || (iRam00a69f3c + iVar8 == 0)) {
                FUN_00cd783c(iVar1,0);
                func_0x00cd56cc(*(undefined4 *)(iVar1 + 0x48));
                FUN_00cd77c8(iVar1,1);
              }
              goto code_r0x00a69c9e;
            }
            iVar8 = func_0x01870f5c(&iStack_c8,iRam00a69f40 + 0xa69e7a);
            if (iVar8 != 0) {
              iVar8 = func_0x01870f5c(&iStack_c8,iRam00a69f44 + 0xa69eb6);
              if (iVar8 == 0) {
                func_0x01871e10(aiStack_a8,&iStack_c4);
                uVar2 = (**(code **)(*param_2 + 0x130))(param_2);
                func_0x00a69724(param_1,iVar1,aiStack_a8,uVar2);
                if (aiStack_a8[0] + -0xc != iVar4) {
                  func_0x00a68dd8(aiStack_a8[0] + -0xc,&iStack_ac);
                }
              }
              else {
                iVar8 = func_0x01870f5c(&iStack_c8,iRam00a69ffc + 0xa69f50);
                if ((iVar8 != 0) &&
                   (iVar8 = func_0x01870f5c(&iStack_c8,iRam00a6a000 + 0xa69f60), iVar8 == 0)) {
                  uVar2 = func_0x0064243c(iStack_c4);
                  func_0x00a69834(param_1,iVar1,uVar2,0x3f800000);
                }
              }
              goto code_r0x00a69c9e;
            }
            func_0x01871e10(&iStack_ac,&iStack_c4);
            uVar2 = (**(code **)(*param_2 + 0x130))(param_2);
            func_0x00a696b4(param_1,iVar1,&iStack_ac,uVar2);
          }
          if (iStack_ac + -0xc != iVar4) {
            func_0x00a68dd8(iStack_ac + -0xc,aiStack_a8);
          }
          goto code_r0x00a69c9e;
        }
        func_0x01871e10(&iStack_b4,&iStack_c4);
        uVar2 = (**(code **)(*param_2 + 0x130))(param_2);
        func_0x00a69110(param_1,iVar1,&iStack_b4,uVar2);
      }
      if ((iStack_b4 + -0xc != iVar4) &&
         (iVar1 = func_0x018858cc(iStack_b4 + -4,0xffffffff), iVar1 < 1)) {
        func_0x01871148(iStack_b4 + -0xc,aiStack_a8);
      }
    }
  }
code_r0x00a69c9e:
  iVar1 = iStack_c4 + -0xc;
  if ((iVar1 != iVar4) && (iVar8 = func_0x018858cc(iStack_c4 + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iVar1,aiStack_a8);
  }
  iVar1 = iStack_c8 + -0xc;
  if ((iVar1 != iVar4) && (iVar4 = func_0x018858cc(iStack_c8 + -4,0xffffffff), iVar4 < 1)) {
    func_0x01871148(iVar1,aiStack_a8);
  }
  return;
}





static void auto_00a68e60(int param_1, int *param_2){
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  piVar4 = *(int **)(iRam00a69084 + 0xa68e72);
  if (*piVar4 != 0) {
    iVar6 = *(int *)(param_1 + 0xc);
    param_1 = param_1 + 4;
    iVar5 = *(int *)(iRam00a69088 + 0xa68e8e);
    iStack_3c = iVar5 + 0xc;
    iStack_38 = iStack_3c;
    iStack_34 = iStack_3c;
    if (iVar6 != param_1) {
      do {
        while( true ) {
          func_0x01871e84(&iStack_34,iVar6 + 0x18);
          iVar1 = func_0x01870b58(&iStack_34,0x5f,0);
          if ((0 < iVar1) && (iVar1 < *(int *)(iStack_34 + -0xc))) {
            func_0x01871f40(&iStack_30,&iStack_34,0,iVar1);
            func_0x01870a48(&iStack_3c,&iStack_30);
            iVar7 = iStack_30 + -0xc;
            if ((iVar7 != iVar5) && (iVar3 = func_0x018858cc(iStack_30 + -4,0xffffffff), iVar3 < 1))
            {
              func_0x01871148(iVar7,aiStack_2c);
            }
            if (*(uint *)(iStack_34 + -0xc) < iVar1 + 1U) {
              func_0x018702cc(iRam00a69090 + 0xa69032,iRam00a69094 + 0xa69034);
              do {
                if (iStack_34 + -0xc != iVar5) {
                  func_0x00a68dd8(iStack_34 + -0xc,auStack_40);
                }
                if (iStack_38 + -0xc != iVar5) {
                  func_0x00a68dd8(iStack_38 + -0xc,&iStack_34);
                }
                if (iStack_3c + -0xc != iVar5) {
                  func_0x00a68dd8(iStack_3c + -0xc,&iStack_34);
                }
                func_0x01841a40();
                if (aiStack_2c[0] + -0xc != iVar5) {
                  func_0x00a68dd8(aiStack_2c[0] + -0xc,&iStack_30);
                }
              } while( true );
            }
            func_0x01871f40(aiStack_2c,&iStack_34,iVar1 + 1U,0xffffffff);
            func_0x01870a48(&iStack_38,aiStack_2c);
            iVar1 = aiStack_2c[0] + -0xc;
            if ((iVar1 != iVar5) &&
               (iVar7 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar7 < 1)) {
              func_0x01871148(iVar1,&iStack_30);
            }
          }
          iVar1 = func_0x01870f5c(&iStack_3c,iRam00a6908c + 0xa68f38);
          if ((iVar1 == 0) && (*(int *)(*param_2 + -0xc) == *(int *)(iStack_38 + -0xc))) break;
code_r0x00a68eac:
          iVar6 = func_0x0185ead8(iVar6);
          if (iVar6 == param_1) goto code_r0x00a68f88;
        }
        uVar8 = func_0x006423b8();
        if (((intptr_t)uVar8 != 0) ||
           (piVar2 = (int *)func_0x009ac924(*piVar4,(intptr_t)((ulonglong)uVar8 >> 0x20),
                                            *(undefined4 *)(iVar6 + 0x10),
                                            *(undefined4 *)(iVar6 + 0x14)), piVar2 == (int *)0x0))
        goto code_r0x00a68eac;
        (**(code **)(*piVar2 + 0x1dc))(piVar2,*(undefined4 *)(iVar6 + 0x18));
        iVar6 = func_0x0185ead8(iVar6);
      } while (iVar6 != param_1);
    }
code_r0x00a68f88:
    iVar6 = iStack_34 + -0xc;
    if ((iVar6 != iVar5) && (iVar1 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iVar6,aiStack_2c);
    }
    iVar6 = iStack_38 + -0xc;
    if ((iVar6 != iVar5) && (iVar1 = func_0x018858cc(iStack_38 + -4,0xffffffff), iVar1 < 1)) {
      func_0x01871148(iVar6,aiStack_2c);
    }
    iVar6 = iStack_3c + -0xc;
    if ((iVar6 != iVar5) && (iVar5 = func_0x018858cc(iStack_3c + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(iVar6,aiStack_2c);
    }
  }
  return;
}



