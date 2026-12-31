/* class: MpActorTrackerEntry */
#include "gen/game/MpActorTrackerEntry.h"
#include "game/WCoord.h"
#include "gen/th_abi.h"
#include "gen/net/GameNetManager.h"
#include "pb/generated/game_hc_pb.h"
#include "game/ClientActor.h"
#include "gen/render/Ogre_Quaternion.h"
#include <cstring>
#include <set>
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
static void auto_00a8dec0(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x008f7a28(...);
extern "C" int func_0x008f7a9c(...);
extern "C" int func_0x00925220(...);
extern "C" int func_0x009d4c28(...);
extern "C" int func_0x00a8e870(...);
extern "C" int func_0x00a8e886(...);
extern "C" int func_0x00a8e898(...);
extern "C" int func_0x00ab7e30(...);
extern "C" int func_0x00ab7edc(...);
extern "C" int func_0x00ab8af8(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c934(...);
extern "C" int func_0x0163c9f4(...);
extern "C" int func_0x0163eb98(...);
extern "C" int func_0x018846f0(...);
static uintptr_t iRam00a8e230 = 0;
static uintptr_t iRam00a8e234 = 0;
static uintptr_t iRam00a8e238 = 0;
static uintptr_t iRam00a8e23c = 0;
static uintptr_t iRam00a8e240 = 0;
static uintptr_t iRam00a8e438 = 0;
static uintptr_t iRam00a8e43c = 0;
static uintptr_t iRam00a8e440 = 0;
static uintptr_t iRam00a8e444 = 0;
static uintptr_t iRam00a8e448 = 0;
static uintptr_t iRam00a8e7c8 = 0;
static uintptr_t uRam00a8e430 = 0;
static uintptr_t uRam00a8e434 = 0;
static uintptr_t uRam00a8e7bc = 0;
static uintptr_t uRam00a8e7c0 = 0;
static uintptr_t uRam00a8e7c4 = 0;
static uintptr_t uRam00a8e7cc = 0;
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
static void auto_00a90a48(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x008ef98c(...);
extern "C" int func_0x008ef9e4(...);
extern "C" int func_0x00a8eea0(...);
extern "C" int func_0x00a8f388(...);
extern "C" int func_0x00d5194c(...);
extern "C" int func_0x00d51bb0(...);
extern "C" int FUN_00a8ea90(...);
static uintptr_t iRam00a90c40 = 0;
static uintptr_t iRam00a90c44 = 0;
static uintptr_t iRam00a90c48 = 0;
static uintptr_t iRam00a90c50 = 0;
static uintptr_t uRam00a90c4c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8d7c8(int param_1 = 0, undefined4 param_2 = 0, int *param_3 = 0);
extern "C" int func_0x008b3e74(...);
extern "C" int func_0x008b4110(...);
extern "C" int func_0x008b6348(...);
extern "C" int func_0x008b672c(...);
extern "C" int func_0x008b6bd4(...);
extern "C" int func_0x008b8258(...);
extern "C" int func_0x008b83d8(...);
extern "C" int func_0x008edd54(...);
extern "C" int func_0x008eddc8(...);
extern "C" int func_0x0093f8dc(...);
extern "C" int func_0x00940e34(...);
extern "C" int func_0x00a8d5bc(...);
extern "C" int func_0x00a8d710(...);
extern "C" int func_0x00d559ec(...);
static uintptr_t iRam00a8db18 = 0;
static uintptr_t iRam00a8db1c = 0;
static uintptr_t iRam00a8db20 = 0;
static uintptr_t iRam00a8db24 = 0;
static uintptr_t iRam00a8db28 = 0;
static uintptr_t iRam00a8deb0 = 0;
static uintptr_t iRam00a8deb8 = 0;
static uintptr_t iRam00a8debc = 0;
static uintptr_t uRam00a8deb4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8eea0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x0087a384(...);
extern "C" int func_0x0087a428(...);
extern "C" int func_0x008d50a8(...);
extern "C" int func_0x008f1804(...);
extern "C" int func_0x008f1870(...);
extern "C" int func_0x008f3c90(...);
extern "C" int func_0x008f3ce8(...);
extern "C" int func_0x0093dbb4(...);
extern "C" int func_0x009c1f38(...);
extern "C" int func_0x00afd8ac(...);
extern "C" int func_0x00cc31e8(...);
extern "C" int func_0x01665760(...);
extern "C" int func_0x0188434c(...);
extern "C" int FUN_009c1bb8(...);
extern "C" int FUN_00cc334c(...);
static uintptr_t iRam00a8f368 = 0;
static uintptr_t iRam00a8f374 = 0;
static uintptr_t iRam00a8f378 = 0;
static uintptr_t iRam00a8f37c = 0;
static uintptr_t iRam00a8f380 = 0;
static uintptr_t iRam00a8f384 = 0;
static uintptr_t uRam00a8f364 = 0;
static uintptr_t uRam00a8f36c = 0;
static uintptr_t uRam00a8f370 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8f388(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x008cbdd4(...);
extern "C" int func_0x008ef28c(...);
extern "C" int func_0x008ef300(...);
extern "C" int func_0x008f14d4(...);
extern "C" int func_0x008f152c(...);
extern "C" int func_0x008f34b4(...);
extern "C" int func_0x008f350c(...);
extern "C" int func_0x008f7760(...);
extern "C" int func_0x008f77b8(...);
extern "C" int func_0x00a8f53a(...);
extern "C" int func_0x00a8f54a(...);
extern "C" int func_0x00a8fcfc(...);
extern "C" int func_0x00a8fd1c(...);
extern "C" int func_0x00a8fff8(...);
extern "C" int func_0x00a901c8(...);
extern "C" int func_0x00a904ac(...);
extern "C" int func_0x00a904f8(...);
extern "C" int func_0x00a90518(...);
extern "C" int func_0x00a90550(...);
extern "C" int func_0x00a90564(...);
extern "C" int func_0x00a905b0(...);
extern "C" int func_0x00a906e4(...);
extern "C" int func_0x00a906f6(...);
extern "C" int func_0x00a90708(...);
extern "C" int func_0x00a907b2(...);
extern "C" int func_0x00a90886(...);
extern "C" int func_0x00d53058(...);
extern "C" int func_0x01884338(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884d54(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);
extern "C" int func_0x018856ec(...);
extern "C" int FUN_00a8d240(...);
static uintptr_t iRam00a8f65c = 0;
static uintptr_t iRam00a8f660 = 0;
static uintptr_t iRam00a8fe90 = 0;
static uintptr_t iRam00a8fe98 = 0;
static uintptr_t iRam00a8fe9c = 0;
static uintptr_t iRam00a8fea0 = 0;
static uintptr_t iRam00a8fea4 = 0;
static uintptr_t iRam00a8fea8 = 0;
static uintptr_t iRam00a8feac = 0;
static uintptr_t iRam00a90208 = 0;
static uintptr_t iRam00a9020c = 0;
static uintptr_t iRam00a90210 = 0;
static uintptr_t iRam00a90218 = 0;
static uintptr_t iRam00a9021c = 0;
static uintptr_t iRam00a90220 = 0;
static uintptr_t uRam00a8f664 = 0;
static uintptr_t uRam00a8f668 = 0;
static uintptr_t uRam00a8fa80 = 0;
static uintptr_t uRam00a8fa84 = 0;
static uintptr_t uRam00a8fa88 = 0;
static uintptr_t uRam00a8fa8c = 0;
static uintptr_t uRam00a8fa90 = 0;
static uintptr_t uRam00a8fe88 = 0;
static uintptr_t uRam00a8fe8c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8ec98(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, undefined4 param_5 = 0);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x008b6cd8(...);
extern "C" int func_0x008eef64(...);
extern "C" int func_0x008eefd8(...);
extern "C" int func_0x018843e8(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188556c(...);
static uintptr_t uRam00a8edd0 = 0;
static uintptr_t uRam00a8edd4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8ea90(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00785104(...);
extern "C" int func_0x007859a8(...);
extern "C" int func_0x007859d8(...);
extern "C" int func_0x00a8d17c(...);
extern "C" int func_0x00a8d4a0(...);
extern "C" int func_0x00a8d500(...);
extern "C" int func_0x00a8d7c8(...);
extern "C" int func_0x00a8dec0(...);
extern "C" int func_0x00d4fd6c(...);
static uintptr_t iRam00a8ec8c = 0;
static uintptr_t iRam00a8ec90 = 0;
static uintptr_t iRam00a8ec94 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8d240(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, int param_4 = 0, undefined1 param_5 = 0, undefined4 param_6 = 0);
static uintptr_t iRam00a8d304 = 0;
static uintptr_t iRam00a8d308 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8edd8(undefined4 param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x00849634(...);
extern "C" int func_0x008b70b8(...);
extern "C" int func_0x008f270c(...);
extern "C" int func_0x008f2780(...);
extern "C" int func_0x00ce5564(...);
extern "C" int func_0x018414c4(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00a8ee94 = 0;
static uintptr_t iRam00a8ee98 = 0;
static uintptr_t uRam00a8ee9c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a8ea24(int param_1 = 0);
extern "C" int func_0x0093eff8(...);
extern "C" int func_0x00a8c8a0(...);
extern "C" int func_0x00a8e9d0(...);
extern "C" int func_0x018414b4(...);

MpActorTrackerEntry::MpActorTrackerEntry()
{
  *(uint8_t *)((char *)this + 0x7) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x1c) = 0;
  *(uint8_t *)((char *)this + 0x1f) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x4c) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint32_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint8_t *)((char *)this + 0x7d) = 0;
  *(uint8_t *)((char *)this + 0x7e) = 0;
  *(uint8_t *)((char *)this + 0x7f) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint8_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint8_t *)((char *)this + 0xc0) = 0;
}

MpActorTrackerEntry::~MpActorTrackerEntry()
{
}

void MpActorTrackerEntry::broadAttribChanges(ClientPlayer* arg0)
{
  auto_00a8f388((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void MpActorTrackerEntry::checkPlayerChangeToSelf(ClientPlayer* arg0)
{
  auto_00a8eea0((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void MpActorTrackerEntry::checkTrackingPlayersChange(_cg_tmpl_std_set_ClientPlayer_std_less_ClientPlayer_std_allocator_ClientPlayer_const const& arg0)
{
  auto_00a8ea90((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void MpActorTrackerEntry::forceTrack(_cg_tmpl_std_set_ClientPlayer_std_less_ClientPlayer_std_allocator_ClientPlayer_const const& players)
{
  if (f0098_u8 == 0) {
    f0098_u8 = 1;
    uintptr_t const actor = static_cast<uintptr_t>(f0094_ptr);
    if (actor != 0) {
      ClientActor *const a = reinterpret_cast<ClientActor *>(actor);
      WCoord const *const p = reinterpret_cast<WCoord const *>(
          static_cast<uintptr_t>(a->getPosition()));
      if (p != nullptr) {
        f0024_u32 = static_cast<uint32_t>(p->x);
        f0028_u32 = static_cast<uint32_t>(p->y);
        f002c_u32 = static_cast<uint32_t>(p->z);
      }
    }
    ::memcpy(reinterpret_cast<char *>(this) + 0x3c, &Ogre::Quaternion::IDENTITY, 16);
  }
  updateTracker(players);
}

uint MpActorTrackerEntry::inTrackingDistance(WCoord const&, WCoord const&)
{
  return (uint)0;
}

void MpActorTrackerEntry::removeEntryNextUpdate()
{
  auto_00a8ea24((int)((uintptr_t)this));
}

void MpActorTrackerEntry::removeTrackingPlayer(ClientPlayer* player)
{
  std::set<ClientPlayer*>* const players = reinterpret_cast<std::set<ClientPlayer*>*>(reinterpret_cast<char*>(this) + 0x4);
  std::set<ClientPlayer*>::iterator const it = players->find(player);
  if (it != players->end()) {
    players->erase(it);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x18) -= 1;
  }
}

void MpActorTrackerEntry::sendActorEnterToClient(int arg0)
{
  auto_00a8dec0((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void MpActorTrackerEntry::sendActorEquipUpdateToClient(int arg0, ClientActor* arg1, int arg2, int arg3)
{
  auto_00a8edd8((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)));
}

// ---- sendActorLeaveToClient @ 0x00a8e9d0
void MpActorTrackerEntry::sendActorLeaveToClient(int uin, long long actorId)
{
  /* 组 ActorLeaveAOIHC(ObjID=64 位 actorId), 定向发给指定 uin; 可靠级 3, 优先级 1. */
  game::hc::PB_ActorLeaveAOIHC pb;
  pb.set_ObjID(static_cast<uint64_t>(actorId));
  GameNetManager::getInstance()->sendToClient(uin,
      static_cast<game::common::ePBMsgCode>(0x3f0),
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0, true,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
}

void MpActorTrackerEntry::sendActorMovementToClient(int arg0, ClientActor* arg1, float arg2, float arg3)
{
  auto_00a8ec98((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)arg1), (undefined4)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)));
}

void MpActorTrackerEntry::sendMsgToTrackingPlayers(game::common::ePBMsgCode arg0, google::protobuf::Message const& arg1, bool arg2, bool arg3, PacketReliability arg4)
{
  auto_00a8d240((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (int)((uintptr_t)(arg2)), (undefined1)((uintptr_t)(arg3)), (undefined4)((uintptr_t)&arg4));
}

void MpActorTrackerEntry::sendPlayerEnterToClient(int arg0, ClientPlayer* arg1)
{
  auto_00a8d7c8((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int *)((uintptr_t)arg1));
}

// ---- shouldRemoveEntry @ 00a8d178
undefined1 MpActorTrackerEntry::shouldRemoveEntry()
{
  return (*(unsigned char *)((char *)thAt<0x1c>(this)));
}

void MpActorTrackerEntry::updateTracker(_cg_tmpl_std_set_ClientPlayer_std_less_ClientPlayer_std_allocator_ClientPlayer_const const& arg0)
{
  auto_00a90a48((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

static_assert(sizeof(MpActorTrackerEntry_layout32) == 196, "sizeof mismatch for MpActorTrackerEntry");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0007_u8) == 7, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f001c_u8) == 28, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f001f_u8) == 31, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f007d_u8) == 125, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f007e_u8) == 126, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f007f_u8) == 127, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f0098_u8) == 152, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(MpActorTrackerEntry_layout32, f00c0_u8) == 192, "offset mismatch");


static void auto_00a8ea24(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + 8;
  for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != iVar4; iVar2 = func_0x0185eb44(iVar2)) {
    uVar1 = func_0x0093eff8(*(undefined4 *)(iVar2 + 0x10));
    func_0x00a8e9d0(param_1,uVar1,*(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe0),
                    *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe4));
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  while (iVar2 != 0) {
    func_0x00a8c8a0(param_1 + 4,*(undefined4 *)(iVar2 + 0xc));
    iVar3 = *(int *)(iVar2 + 8);
    func_0x018414b4(iVar2);
    iVar2 = iVar3;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(param_1 + 0x10) = iVar4;
  *(int *)(param_1 + 0x14) = iVar4;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  return;
}





static void auto_00a8edd8(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_38 [8];
  uint uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (((param_3 != 0) &&
      (iVar1 = func_0x018414c4(param_3,*(undefined4 *)(iRam00a8ee98 + 0xa8edf2),
                               *(undefined4 *)(iRam00a8ee94 + 0xa8edf4),0), iVar1 != 0)) &&
     (piVar3 = *(int **)(iVar1 + 0xb0), piVar3 != (int *)0x0)) {
    func_0x008f270c(auStack_38);
    uStack_24 = *(undefined4 *)(param_3 + 0xe4);
    uStack_28 = *(undefined4 *)(param_3 + 0xe0);
    uStack_30 = uStack_30 | 7;
    uStack_1c = param_4;
    if (iStack_20 == 0) {
      iVar1 = func_0x01843798(0x34);
      func_0x008b70b8();
      iStack_20 = iVar1;
    }
    iVar1 = iStack_20;
    uVar2 = (**(code **)(*piVar3 + 0x48))(piVar3,param_4);
    func_0x00ce5564(iVar1,uVar2,0xffffffff);
    uVar2 = func_0x00846d38();
    func_0x00849634(uVar2,param_2,uRam00a8ee9c,auStack_38,0,1,3,1,0);
    func_0x008f2780(auStack_38);
  }
  return;
}





static void auto_00a8d240(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined1 param_5, undefined4 param_6){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  for (iVar3 = *(int *)(param_1 + 0x10); iVar3 != param_1 + 8; iVar3 = func_0x0185eb44(iVar3)) {
    iVar4 = *(int *)(iVar3 + 0x10);
    if (iVar4 != 0) {
      uVar1 = func_0x00846d38();
      uVar2 = func_0x0093eff8(iVar4);
      func_0x00849634(uVar1,uVar2,param_2,param_3,0,param_5,param_6,1,0);
    }
  }
  if (((param_4 != 0) && (*(int *)(param_1 + 0x94) != 0)) &&
     (iVar3 = func_0x018414c4(*(int *)(param_1 + 0x94),*(undefined4 *)(iRam00a8d304 + 0xa8d2c0),
                              *(undefined4 *)(iRam00a8d308 + 0xa8d2c2),0), iVar3 != 0)) {
    uVar1 = func_0x00846d38();
    uVar2 = func_0x0093eff8(iVar3);
    func_0x00849634(uVar1,uVar2,param_2,param_3,0,param_5,param_6,1,0);
  }
  return;
}





static void auto_00a8ea90(int param_1, int param_2){
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_60;
  undefined1 auStack_5c [8];
  int aiStack_54 [2];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  iVar8 = iRam00a8ec8c + 0xa8eaa6;
  uStack_3c = 0;
  iStack_38 = 0;
  iVar6 = param_1 + 4;
  iVar7 = *(int *)(param_1 + 0xc);
  puStack_34 = &uStack_3c;
  puStack_30 = &uStack_3c;
  if (iVar7 != 0) {
    puStack_34 = *(undefined4 **)(param_1 + 0x10);
    puStack_30 = *(undefined4 **)(param_1 + 0x14);
    *(undefined4 **)(iVar7 + 4) = &uStack_3c;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 0x10) = param_1 + 8;
    *(int *)(param_1 + 0x14) = param_1 + 8;
    iStack_38 = iVar7;
  }
  uStack_2c = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar7 = *(int *)(param_2 + 0xc);
  param_2 = param_2 + 4;
  if (param_2 != iVar7) {
    do {
      while ((iStack_60 = *(int *)(iVar7 + 0x10), iStack_60 != 0 &&
             (iStack_60 != *(int *)(param_1 + 0x94)))) {
        puVar1 = (undefined4 *)func_0x00d4fd6c();
        uStack_4c = *puVar1;
        uStack_48 = puVar1[1];
        uStack_44 = puVar1[2];
        iVar2 = func_0x0093eff8(iStack_60);
        puVar1 = (undefined4 *)func_0x00a8d4a0(auStack_40,&iStack_60);
        if (&uStack_3c == puVar1) {
          iVar3 = func_0x00a8d17c(param_1,param_1 + 0x24,&uStack_4c);
          if (iVar3 == 0) break;
          if ((*(int *)(param_1 + 0x94) == 0) ||
             (iVar3 = func_0x018414c4(*(int *)(param_1 + 0x94),*(undefined4 *)(iVar8 + iRam00a8ec90)
                                      ,*(undefined4 *)(iVar8 + iRam00a8ec94),0), iVar3 == 0)) {
            func_0x00a8dec0(param_1,iVar2);
          }
          else {
            iVar4 = func_0x0093eff8();
            if (iVar2 != iVar4) {
              func_0x00a8d7c8(param_1,iVar2,iVar3);
            }
          }
          func_0x00a8d500(auStack_5c,iVar6,&iStack_60);
        }
        else {
          iVar3 = func_0x00a8d17c(param_1,param_1 + 0x24,&uStack_4c);
          if (iVar3 == 0) {
            func_0x00a8e9d0(param_1,iVar2,*(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe0),
                            *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe4));
            break;
          }
          func_0x00a8d500(aiStack_54,iVar6,&iStack_60);
        }
        *(undefined1 *)(param_1 + 0xc0) = 1;
        iVar7 = func_0x0185eb44(iVar7);
        if (param_2 == iVar7) goto code_r0x00a8eb7c;
      }
      iVar7 = func_0x0185eb44(iVar7);
    } while (param_2 != iVar7);
  }
code_r0x00a8eb7c:
  func_0x00785104();
  iVar2 = func_0x007859d8();
  iVar7 = iStack_38;
  if ((iVar2 != 0) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 0x94) + 0x140))(), iVar7 = iStack_38, iVar2 == 5)) {
    uVar5 = func_0x00785104();
    iVar2 = func_0x007859a8(uVar5,*(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe0));
    iVar7 = iStack_38;
    if ((iVar2 != 0) &&
       ((*(int *)(param_1 + 0x94) != 0 &&
        (aiStack_54[0] =
              func_0x018414c4(*(int *)(param_1 + 0x94),*(undefined4 *)(iVar8 + iRam00a8ec90),
                              *(undefined4 *)(iVar8 + iRam00a8ec94),0), iVar7 = iStack_38,
        aiStack_54[0] != 0)))) {
      func_0x00a8d500(&uStack_4c,iVar6,aiStack_54);
      iVar7 = iStack_38;
    }
  }
  while (iVar7 != 0) {
    func_0x00a8c8a0(auStack_40,*(undefined4 *)(iVar7 + 0xc));
    iVar6 = *(int *)(iVar7 + 8);
    func_0x018414b4(iVar7);
    iVar7 = iVar6;
  }
  return;
}





static void auto_00a8ec98(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5){
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  int iVar5;
  undefined1 auStack_40 [8];
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  func_0x008eef64(auStack_40);
  uStack_2c = *(undefined4 *)(param_3 + 0xe4);
  uStack_30 = *(undefined4 *)(param_3 + 0xe0);
  uStack_38 = uStack_38 | 3;
  if (iStack_28 == 0) {
    iVar3 = func_0x01843798(0x24);
    func_0x008b6cd8();
    iStack_28 = iVar3;
  }
  iVar3 = iStack_28;
  uVar1 = func_0x01885140(param_5,0x43800000);
  func_0x018852d8(uVar1,uRam00a8edd0);
  uVar1 = func_0x0188556c();
  func_0x018843e8(uVar1,0xff);
  *(uint *)(iVar3 + 0x18) = extraout_r1 & 0xff;
  uVar4 = *(uint *)(iVar3 + 8);
  *(uint *)(iVar3 + 8) = uVar4 | 6;
  uVar1 = func_0x01885140(param_4,0x43800000);
  func_0x018852d8(uVar1,uRam00a8edd0);
  uVar1 = func_0x0188556c();
  func_0x018843e8(uVar1,0xff);
  *(uint *)(iVar3 + 0x14) = extraout_r1_00 & 0xff;
  *(uint *)(iVar3 + 0x20) = (uintptr_t)(*(char *)(*(int *)(param_3 + 0xa8) + 0xa8) != '\0') * 8;
  iVar5 = *(int *)(iVar3 + 0x10);
  *(uint *)(iVar3 + 8) = uVar4 | 0x17;
  if (iVar5 == 0) {
    iVar5 = func_0x01843798(0x1c);
    func_0x008b0598();
    *(int *)(iVar3 + 0x10) = iVar5;
  }
  puVar2 = (undefined4 *)func_0x00d4fd6c(param_3);
  *(undefined4 *)(iVar5 + 0x10) = *puVar2;
  *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 1;
  iVar3 = func_0x00d4fd6c(param_3);
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar3 + 4);
  *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 2;
  iVar3 = func_0x00d4fd6c(param_3);
  *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar3 + 8);
  *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 4;
  uVar1 = func_0x00846d38();
  func_0x00849634(uVar1,param_2,uRam00a8edd4,auStack_40,0,1,1,1,0);
  func_0x008eefd8(auStack_40);
  return;
}





/* WARNING: Possible PIC construction at 0x00a8fd40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a8fd6a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a90026: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a901ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00a8f55a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00a8f672) */
/* WARNING: Removing unreachable block (ram,0x00a904a2) */
/* WARNING: Removing unreachable block (ram,0x00a8f534) */
/* WARNING: Removing unreachable block (ram,0x00a8fca6) */
/* WARNING: Removing unreachable block (ram,0x00a90494) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00a8f388(int param_1, int param_2){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar11;
  uint extraout_r2;
  int extraout_r3;
  int iVar12;
  int iVar13;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint *puVar28;
  int iVar29;
  char cVar30;
  bool bVar31;
  undefined8 uVar32;
  longlong lVar33;
  longlong lVar34;
  longlong lVar35;
  int iStack_108;
  int iStack_f4;
  undefined1 uStack_dc;
  uint uStack_b4;
  uint uStack_b0;
  int iStack_a4;
  int iStack_a0;
  uint uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  uint uStack_68;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  
  piVar22 = *(int **)(param_1 + 0x94);
  if ((piVar22 != (int *)0x0) &&
     (iVar1 = func_0x018414c4(piVar22,*(undefined4 *)(iRam00a8f65c + 0xa8f3ae),
                              *(undefined4 *)(iRam00a8f660 + 0xa8f3b0),0), iVar1 != 0)) {
    piVar22 = *(int **)(iVar1 + 0xb0);
    if (piVar22 == (int *)0x0) {
      return;
    }
    uVar27 = (**(code **)(*piVar22 + 0x38))(piVar22,0);
    func_0x00d53058(*(undefined4 *)(param_1 + 0x94));
    puVar28 = (uint *)(param_1 + 0xa8);
    bVar31 = false;
    iVar1 = 0;
    if (*puVar28 == uVar27) goto code_r0x00a8f4b8;
    do {
      func_0x008f270c(auStack_70);
      uVar27 = uStack_58;
      iStack_60 = *(int *)(*(int *)(param_1 + 0x94) + 0xe0);
      iStack_5c = *(int *)(*(int *)(param_1 + 0x94) + 0xe4);
      uStack_68 = uStack_68 | 7;
      iStack_54 = iVar1;
      if (uStack_58 == 0) {
        func_0x00a8fd1c();
      }
      uVar2 = (**(code **)(*piVar22 + 0x48))(piVar22,iVar1);
      func_0x00ce5564(uVar27,uVar2,0xffffffff);
      func_0x008cbdd4(auStack_70);
      if (param_2 == 0) {
        func_0x00a8fcfc();
      }
      uVar2 = func_0x00846d38();
      uVar3 = func_0x0093eff8(param_2);
      func_0x00849634(uVar2,uVar3,uRam00a8f664,auStack_70,0,1,3,1,0);
      *(undefined1 *)(param_1 + 0xc0) = 0;
      func_0x008f2780(auStack_70);
      iVar25 = iVar1;
      do {
        iVar1 = iVar25 + 1;
        if (iVar1 == 6) {
          piVar22 = *(int **)(param_1 + 0x94);
          goto code_r0x00a8f67a;
        }
        uVar27 = (**(code **)(*piVar22 + 0x38))(piVar22,iVar1);
        iVar12 = func_0x00d53058(*(undefined4 *)(param_1 + 0x94));
        bVar31 = iVar25 == 4;
        if (iVar12 != 0) {
          uVar27 = uVar27 & -(uintptr_t)!bVar31;
        }
        puVar28 = puVar28 + 1;
        if (*puVar28 != uVar27) break;
code_r0x00a8f4b8:
        iVar12 = func_0x00d53058(*(undefined4 *)(param_1 + 0x94));
        iVar25 = iVar1;
      } while (((!bVar31) || (iVar12 == 0)) || (*(char *)(param_1 + 0xc0) == '\0'));
    } while( true );
  }
code_r0x00a8f67a:
  if (piVar22[0x2c] != 0) {
    iVar25 = *(int *)(piVar22[0x2c] + 8);
    iVar1 = func_0x018854d0(iVar25,*(undefined4 *)(param_1 + 0x58));
    if (iVar1 == 0) {
      func_0x008f34b4(auStack_70);
      iVar1 = *(int *)(param_1 + 0x94);
      iStack_60 = *(int *)(iVar1 + 0xe0);
      iStack_5c = *(int *)(iVar1 + 0xe4);
      uStack_68 = uStack_68 | 7;
      uStack_58 = *(uint *)(iVar1 + 0x50);
      iStack_54 = *(int *)(iVar1 + 0x54);
      iStack_50 = iVar25;
      if (iStack_5c < 1) {
        if (param_2 == 0) {
          func_0x00a905b0();
        }
        uVar2 = func_0x00846d38();
        uVar3 = func_0x0093eff8(param_2);
        func_0x00849634(uVar2,uVar3,4000,auStack_70,0,1,3,1,0);
      }
      else {
        if (param_2 == 0) {
          func_0x00a90518();
        }
        uVar2 = func_0x00846d38();
        uVar3 = func_0x0093eff8(param_2);
        iVar1 = func_0x018854f8(iVar25,0);
        if (iVar1 == 0) {
code_r0x00a8fb8a:
          uVar14 = 1;
        }
        else {
          iVar1 = func_0x01885520(*(undefined4 *)(param_1 + 0x58),0);
          uVar14 = 3;
          if (iVar1 == 0) goto code_r0x00a8fb8a;
        }
        func_0x00849634(uVar2,uVar3,4000,auStack_70,0,1,uVar14,1,0);
      }
      *(int *)(param_1 + 0x58) = iVar25;
      func_0x008f350c(auStack_70);
      piVar22 = *(int **)(param_1 + 0x94);
    }
  }
  if (*(char *)(param_1 + 0x7c) != *(char *)((intptr_t)piVar22 + 0xcd)) {
    *(char *)(param_1 + 0x7c) = *(char *)((intptr_t)piVar22 + 0xcd);
    func_0x008f7760(auStack_70);
    iStack_5c = *(int *)(*(int *)(param_1 + 0x94) + 0xe4);
    iStack_60 = *(int *)(*(int *)(param_1 + 0x94) + 0xe0);
    uStack_58 = (uintptr_t)*(byte *)(param_1 + 0x7c);
    uStack_68 = uStack_68 | 3;
    if (param_2 == 0) {
      func_0x00a8fff8();
    }
    uVar2 = func_0x00846d38();
    uVar3 = func_0x0093eff8(param_2);
    func_0x00849634(uVar2,uVar3,uRam00a8fa80,auStack_70,0,1,1,1,0);
    func_0x008f77b8(auStack_70);
    piVar22 = *(int **)(param_1 + 0x94);
  }
  iVar1 = piVar22[0x1c];
  if (iVar1 != 0) {
    if (((*(int *)(param_1 + 100) == *(int *)(iVar1 + 0x148)) &&
        (*(int *)(param_1 + 0x68) == *(int *)(iVar1 + 0x14c))) &&
       (*(int *)(param_1 + 0x6c) == *(int *)(iVar1 + 0x238))) {
      uVar3 = *(undefined4 *)(param_1 + 0x74);
      uVar2 = (**(code **)(*piVar22 + 0x13c))(piVar22);
      iVar25 = func_0x018854d0(uVar3,uVar2);
      if ((iVar25 == 0) || (*(int *)(param_1 + 0x70) != *(int *)(iVar1 + 0x23c)))
      goto code_r0x00a8f71e;
    }
    else {
code_r0x00a8f71e:
      func_0x008f14d4(auStack_70);
      piVar22 = *(int **)(param_1 + 0x94);
      iStack_60 = piVar22[0x38];
      iStack_5c = piVar22[0x39];
      uVar27 = uStack_68 | 1;
      if (*(uint *)(iVar1 + 0x148) != *(uint *)(param_1 + 100)) {
        uVar27 = uStack_68 | 3;
        uStack_58 = *(uint *)(iVar1 + 0x148);
      }
      uStack_68 = uVar27;
      if (*(int *)(iVar1 + 0x14c) != *(int *)(param_1 + 0x68)) {
        uStack_68 = uStack_68 | 4;
        iStack_54 = *(int *)(iVar1 + 0x14c);
      }
      if (*(int *)(param_1 + 0x6c) != *(int *)(iVar1 + 0x238)) {
        uStack_68 = uStack_68 | 8;
        iStack_50 = *(int *)(iVar1 + 0x238);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x74);
      uVar2 = (**(code **)(*piVar22 + 0x13c))(piVar22);
      iVar25 = func_0x018854d0(uVar3,uVar2);
      if (iVar25 == 0) {
        (**(code **)(**(int **)(param_1 + 0x94) + 0x13c))();
        uVar32 = func_0x01884718();
        iVar25 = func_0x01884d54((intptr_t)uVar32,(intptr_t)((ulonglong)uVar32 >> 0x20),uRam00a8fe88,
                                 uRam00a8fe8c);
        if (iVar25 != 0) {
          uStack_48 = (**(code **)(**(int **)(param_1 + 0x94) + 0x13c))();
          uStack_68 = uStack_68 | 0x20;
        }
      }
      if (*(int *)(param_1 + 0x70) != *(int *)(iVar1 + 0x23c)) {
        uStack_68 = uStack_68 | 0x40;
        iStack_44 = *(int *)(iVar1 + 0x23c);
      }
      if (param_2 == 0) {
        func_0x00a904ac();
      }
      uVar2 = func_0x00846d38();
      uVar3 = func_0x0093eff8(param_2);
      func_0x00849634(uVar2,uVar3,uRam00a8fa84,auStack_70,0,1,1,1,0);
      func_0x008f152c(auStack_70);
    }
    piVar22 = *(int **)(param_1 + 0x94);
  }
  iStack_94 = 0;
  iStack_90 = 0;
  iStack_98 = 0;
  iVar1 = (**(code **)(*piVar22 + 0x214))(piVar22,&iStack_98,&iStack_a4,&iStack_a0,&uStack_9c);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x94);
    piVar23 = (int *)(iVar1 + 0x1d8);
    piVar22 = (int *)(iVar1 + 0x1d0);
    if (((*(char *)(param_1 + 0x7d) != '\0') &&
        (iVar25 = -(uintptr_t)(*(int *)(iVar1 + 0x1d4) == 0 && *piVar22 == 0),
        iVar25 + 1U == (uintptr_t)*(byte *)(param_1 + 0x7e))) &&
       ((bool)*(char *)(param_1 + 0x7f) == (*(int *)(iVar1 + 0x1dc) != 0 || *piVar23 != 0))) {
      if (iVar25 != -1) goto code_r0x00a8f914;
      if (((*(int *)(param_1 + 0x84) == iStack_98) && (*(int *)(param_1 + 0x88) == iStack_94)) &&
         ((*(int *)(param_1 + 0x8c) == iStack_90 && (*(int *)(param_1 + 0x90) == iStack_a4)))) {
        iVar25 = func_0x01884ef8(iStack_a0,*(undefined4 *)(param_1 + 0x80));
        iVar12 = func_0x018854e4(iVar25,0);
        if (iVar12 != 0) {
          iVar25 = iVar25 + -0x80000000;
        }
        iVar25 = func_0x018854e4(iVar25,uRam00a8fa8c);
        if (iVar25 != 0) goto code_r0x00a8f914;
      }
    }
    func_0x008ef28c(auStack_70);
    iVar25 = *(int *)(param_1 + 0x94);
    iStack_60 = *(int *)(iVar25 + 0xe0);
    iStack_5c = *(int *)(iVar25 + 0xe4);
    uStack_58 = (uintptr_t)*(ushort *)(iVar25 + 0x94);
    iStack_44 = iStack_a4;
    iStack_54 = iStack_a0;
    uStack_48 = uStack_9c & 1;
    iStack_50 = *piVar22;
    uStack_4c = *(undefined4 *)(iVar1 + 0x1d4);
    iStack_40 = *piVar23;
    uStack_3c = *(undefined4 *)(iVar1 + 0x1dc);
    uStack_68 = uStack_68 | 0xff;
    if (iStack_38 == 0) {
      func_0x00a90550();
      iStack_38 = extraout_r3;
    }
    uVar27 = *(uint *)(iStack_38 + 8);
    *(int *)(iStack_38 + 0x10) = iStack_98;
    *(uint *)(iStack_38 + 8) = uVar27 | 3;
    *(int *)(iStack_38 + 0x14) = iStack_94;
    uVar2 = uRam00a8fa88;
    *(int *)(iStack_38 + 0x18) = iStack_90;
    *(uint *)(iStack_38 + 8) = uVar27 | 7;
    FUN_00a8d240(param_1,uVar2,auStack_70,0,1,1);
    *(undefined1 *)(param_1 + 0x7d) = 1;
    *(char *)(param_1 + 0x7e) = '\x01' - (*(int *)(iVar1 + 0x1d4) == 0 && *piVar22 == 0);
    *(char *)(param_1 + 0x7f) = '\x01' - (*(int *)(iVar1 + 0x1dc) == 0 && *piVar23 == 0);
    *(int *)(param_1 + 0x84) = iStack_98;
    *(int *)(param_1 + 0x88) = iStack_94;
    *(int *)(param_1 + 0x8c) = iStack_90;
    *(int *)(param_1 + 0x90) = iStack_a4;
    *(int *)(param_1 + 0x80) = iStack_a0;
    func_0x008ef300(auStack_70);
code_r0x00a8f914:
    puVar24 = (undefined4 *)func_0x00d4fd6c(iVar1);
    *(undefined4 *)(param_1 + 0x24) = *puVar24;
    *(undefined4 *)(param_1 + 0x28) = puVar24[1];
    *(undefined4 *)(param_1 + 0x2c) = puVar24[2];
    return;
  }
  *(undefined1 *)(param_1 + 0x7f) = 0;
  piVar23 = (int *)0x94;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  piVar22 = *(int **)(*(int *)(param_1 + 0x94) + 0xa8);
  iVar25 = piVar22[0xf];
  iVar12 = piVar22[0x10];
  iVar13 = piVar22[0x11];
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0x3f800000;
  iVar1 = (**(code **)(*piVar22 + 0x44))(piVar22);
  if (iVar1 == 0) {
    uVar2 = func_0x01885140(piVar22[4],0x43800000);
    func_0x018852d8(uVar2,uRam00a8fa90);
    uVar2 = func_0x0188556c();
    func_0x018843e8(uVar2,0xff);
    uStack_b4 = extraout_r1_01 & 0xff;
    uVar2 = func_0x01885140(piVar22[3],0x43800000);
    func_0x018852d8(uVar2,uRam00a8fa90);
    uVar2 = func_0x0188556c();
    func_0x018843e8(uVar2,0xff);
    uStack_b0 = extraout_r1_02 & 0xff;
    uVar2 = func_0x01885094(uStack_b0);
    func_0x01884ef8(uVar2,*(undefined4 *)(param_1 + 0x3c));
    iVar4 = func_0x0188556c();
    uVar2 = *(undefined4 *)(param_1 + 0x40);
    if (iVar4 * iVar4 < 0x10) {
      uVar3 = func_0x01885094(uStack_b4);
      func_0x01884ef8(uVar3,uVar2);
      iVar4 = func_0x0188556c();
      bVar31 = 0xf < iVar4 * iVar4;
      goto code_r0x00a8fc0e;
    }
code_r0x00a8fd4c:
    uStack_dc = (undefined1)iVar1;
    *(undefined1 *)(param_1 + 0x7d) = uStack_dc;
    piVar23 = *(int **)(param_1 + (intptr_t)piVar23);
    cVar30 = '\x01';
    if (piVar23[0xe] != 0 || piVar23[0xf] != 0) goto code_r0x00a8f54a;
    func_0x00a8f53a();
  }
  else {
    (**(code **)(*piVar22 + 0x40))(piVar22,&uStack_80);
    uVar2 = func_0x01885140(uStack_80,*(undefined4 *)(param_1 + 0x3c));
    uVar3 = func_0x01885140(uStack_7c,*(undefined4 *)(param_1 + 0x40));
    uVar2 = func_0x01884efc(uVar2,uVar3);
    uVar3 = func_0x01885140(uStack_78,*(undefined4 *)(param_1 + 0x44));
    uVar2 = func_0x01884efc(uVar2,uVar3);
    uVar3 = func_0x01885140(uStack_74,*(undefined4 *)(param_1 + 0x48));
    uVar2 = func_0x01884efc(uVar2,uVar3);
    iVar4 = func_0x01885520(*(undefined4 *)(iRam00a8fe90 + 0xa8fc06),uVar2);
    bVar31 = iVar4 != 0;
code_r0x00a8fc0e:
    cVar30 = *(char *)(param_1 + 0x7d);
    *(undefined1 *)(param_1 + 0x7d) = 0;
    piVar23 = *(int **)(param_1 + 0x94);
    if (piVar23[0xe] == 0 && piVar23[0xf] == 0) {
      iVar5 = iVar25 - *(int *)(param_1 + 0x24);
      iVar4 = iVar12 - *(int *)(param_1 + 0x28);
      iVar11 = iVar13 - *(int *)(param_1 + 0x2c);
      iVar29 = iVar4 >> 0x1f;
      if (iVar1 == 0) {
        if ((!bVar31) && (func_0x01884338(*(undefined4 *)(param_1 + 0x20),0x3c), extraout_r1 != 0))
        {
          lVar33 = func_0x018856ec(iVar5,iVar5 >> 0x1f,iVar5);
          lVar34 = func_0x018856ec(iVar4,iVar29,iVar4,iVar29);
          lVar35 = func_0x018856ec(iVar11,iVar11 >> 0x1f,iVar11);
          if (lVar33 + lVar34 + lVar35 < 0x91) {
code_r0x00a8fcac:
            if ((char)piVar23[0xc] == '\0') {
              piVar23 = *(int **)(param_1 + 0x94);
              goto code_r0x00a8f54a;
            }
          }
        }
      }
      else if ((!bVar31) &&
              (func_0x01884338(*(undefined4 *)(param_1 + 0x20),0x3c), extraout_r1_03 != 0)) {
        lVar33 = func_0x018856ec(iVar5,iVar5 >> 0x1f,iVar5);
        lVar34 = func_0x018856ec(iVar4,iVar29,iVar4,iVar29);
        lVar35 = func_0x018856ec(iVar11,iVar11 >> 0x1f,iVar11);
        if (lVar33 + lVar34 + lVar35 < 0x49) goto code_r0x00a8fcac;
      }
      *(undefined1 *)(piVar23 + 0xc) = 0;
      piVar23 = *(int **)(param_1 + 0x94);
      cVar30 = '\x01';
    }
    else if ((bVar31) ||
            (func_0x01884338(*(undefined4 *)(param_1 + 0x20),0x3c), extraout_r1_04 == 0)) {
      func_0x00a8f54a();
      goto code_r0x00a8fd4c;
    }
code_r0x00a8f54a:
    iVar4 = (**(code **)(*piVar23 + 0x140))(piVar23);
    if (iVar4 != 0x31) goto code_r0x00a8f55e;
  }
  iVar29 = *(int *)(*(int *)(param_1 + 0x94) + 0xa8);
  puVar24 = *(undefined4 **)(param_1 + 0x34);
  iVar11 = (intptr_t)puVar24 - *(int *)(param_1 + 0x30) >> 2;
  iVar4 = *(int *)(iVar29 + iRam00a8fea0);
  iVar5 = *(int *)(iVar29 + iRam00a8fe9c) - iVar4;
  uVar27 = iRam00a8fea8 *
           ((iVar5 >> 2) + (*(int *)(iVar29 + iRam00a8fea4) - *(int *)(iVar29 + iRam00a8fe98) >> 2))
  ;
  if ((uintptr_t)(iVar11 * -0x55555555) < uVar27) {
    uVar26 = uVar27 + iVar11 * 0x55555555;
    if (uVar26 != 0) {
      if ((uintptr_t)((*(int *)(param_1 + 0x38) - (intptr_t)puVar24 >> 2) * -0x55555555) < uVar26) {
        func_0x00a90886();
      }
      uVar27 = uVar26;
      do {
        if (puVar24 != (undefined4 *)0x0) {
          *puVar24 = 0;
          puVar24[1] = 0;
          puVar24[2] = 0;
        }
        uVar27 = uVar27 - 1;
        puVar24 = puVar24 + 3;
      } while (uVar27 != 0);
      *(uint *)(param_1 + 0x34) = uVar26 * 0xc + *(int *)(param_1 + 0x34);
      iVar4 = *(int *)(iVar29 + iRam00a8fea0);
      iVar5 = *(int *)(iVar29 + iRam00a8fe9c) - iVar4;
      uVar27 = ((iVar5 >> 2) +
               (*(int *)(iVar29 + iRam00a8fea4) - *(int *)(iVar29 + iRam00a8fe98) >> 2)) *
               iRam00a8fea8;
    }
    iVar11 = *(int *)(param_1 + 0x4c);
    uVar26 = *(int *)(param_1 + 0x50) - iVar11 >> 4;
    if (uVar26 < uVar27) {
      iVar5 = func_0x00a90708();
      uVar26 = extraout_r2;
      iVar4 = extraout_r3_00;
    }
    cVar30 = '\x01';
    if (uVar27 < uVar26) {
      *(uint *)(param_1 + 0x50) = iVar11 + uVar27 * 0x10;
      iVar4 = *(int *)(iVar29 + iRam00a8fea0);
      iVar5 = *(int *)(iVar29 + iRam00a8fe9c) - iVar4;
    }
  }
  if (iVar5 < 0x54) {
    func_0x00a907b2();
    iVar4 = extraout_r3_01;
  }
  uVar2 = *(undefined4 *)(iRam00a8feac + 0xa8fe6a);
  iVar5 = 0;
  iStack_f4 = 0;
  iVar11 = 0;
  do {
    iVar4 = iVar4 + iVar5 * 7;
    iVar6 = func_0x0188556c(*(undefined4 *)(iVar4 + 0xc));
    iVar7 = func_0x0188556c(*(undefined4 *)(iVar4 + 0x10));
    iVar8 = func_0x0188556c(*(undefined4 *)(iVar4 + 0x14));
    uVar3 = *(undefined4 *)(iVar4 + 0x28);
    uVar14 = *(undefined4 *)(iVar4 + 0x2c);
    uVar15 = *(undefined4 *)(iVar4 + 0x30);
    uVar16 = *(undefined4 *)(iVar4 + 0x34);
    if (cVar30 == '\0') {
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0x4c) + iVar11);
      piVar23 = (int *)(*(int *)(param_1 + 0x30) + iVar5);
      iVar17 = *piVar23;
      iVar18 = piVar23[1];
      iVar19 = piVar23[2];
      uVar9 = func_0x01885140(uVar3,*puVar24);
      uVar10 = func_0x01885140(uVar14,puVar24[1]);
      uVar9 = func_0x01884efc(uVar9,uVar10);
      uVar10 = func_0x01885140(uVar15,puVar24[2]);
      uVar9 = func_0x01884efc(uVar9,uVar10);
      uVar10 = func_0x01885140(uVar16,puVar24[3]);
      uVar9 = func_0x01884efc(uVar9,uVar10);
      iVar4 = func_0x01885520(uVar2,uVar9);
      cVar30 = '\x01';
      if (iVar4 == 0) {
        iVar18 = iVar7 - iVar18;
        iVar19 = iVar8 - iVar19;
        lVar33 = func_0x018856ec(iVar6 - iVar17,iVar6 - iVar17 >> 0x1f);
        lVar34 = func_0x018856ec(iVar18,iVar18 >> 0x1f,iVar18);
        lVar35 = func_0x018856ec(iVar19,iVar19 >> 0x1f,iVar19);
        cVar30 = '\x01';
        if (lVar33 + lVar34 + lVar35 < 0x25) {
          cVar30 = '\0';
        }
      }
    }
    else {
      piVar23 = (int *)(*(int *)(param_1 + 0x30) + iVar5);
    }
    iVar18 = iRam00a90208;
    *piVar23 = iVar6;
    iVar5 = iVar5 + 0xc;
    piVar23[1] = iVar7;
    piVar23[2] = iVar8;
    puVar24 = (undefined4 *)(*(int *)(param_1 + 0x4c) + iVar11);
    *puVar24 = uVar3;
    puVar24[1] = uVar14;
    puVar24[2] = uVar15;
    puVar24[3] = uVar16;
    iVar7 = iRam00a9021c;
    iVar6 = iRam00a90218;
    iStack_f4 = iStack_f4 + 1;
    iVar4 = *(int *)(iVar29 + iRam00a9020c);
    iVar11 = iVar11 + 0x10;
  } while (iStack_f4 < (*(int *)(iVar29 + iVar18) - iVar4 >> 2) * iRam00a90210);
  iVar4 = *(int *)(iVar29 + iRam00a90218);
  if (0x53 < *(int *)(iVar29 + iRam00a9021c) - iVar4) {
    uVar2 = *(undefined4 *)(iRam00a90220 + 0xa90036);
    iVar5 = iStack_f4 * 0x10;
    iStack_f4 = iStack_f4 * 0xc;
    iStack_108 = 0;
    iVar11 = 0;
    do {
      iVar4 = iVar4 + iStack_108;
      iVar8 = func_0x0188556c(*(undefined4 *)(iVar4 + 0xc));
      iVar18 = func_0x0188556c(*(undefined4 *)(iVar4 + 0x10));
      iVar17 = func_0x0188556c(*(undefined4 *)(iVar4 + 0x14));
      uVar3 = *(undefined4 *)(iVar4 + 0x28);
      uVar14 = *(undefined4 *)(iVar4 + 0x2c);
      uVar15 = *(undefined4 *)(iVar4 + 0x30);
      uVar16 = *(undefined4 *)(iVar4 + 0x34);
      if (cVar30 == '\0') {
        puVar24 = (undefined4 *)(*(int *)(param_1 + 0x4c) + iVar5);
        piVar23 = (int *)(*(int *)(param_1 + 0x30) + iStack_f4);
        iVar19 = *piVar23;
        iVar20 = piVar23[1];
        iVar21 = piVar23[2];
        uVar9 = func_0x01885140(uVar3,*puVar24);
        uVar10 = func_0x01885140(uVar14,puVar24[1]);
        uVar9 = func_0x01884efc(uVar9,uVar10);
        uVar10 = func_0x01885140(uVar15,puVar24[2]);
        uVar9 = func_0x01884efc(uVar9,uVar10);
        uVar10 = func_0x01885140(uVar16,puVar24[3]);
        uVar9 = func_0x01884efc(uVar9,uVar10);
        iVar4 = func_0x01885520(uVar2,uVar9);
        cVar30 = '\x01';
        if (iVar4 == 0) {
          lVar33 = func_0x018856ec(iVar8 - iVar19,iVar8 - iVar19 >> 0x1f);
          lVar34 = func_0x018856ec(iVar18 - iVar20,iVar18 - iVar20 >> 0x1f);
          lVar35 = func_0x018856ec(iVar17 - iVar21,iVar17 - iVar21 >> 0x1f);
          cVar30 = 0x24 < lVar33 + lVar34 + lVar35;
        }
      }
      else {
        piVar23 = (int *)(*(int *)(param_1 + 0x30) + iStack_f4);
      }
      *piVar23 = iVar8;
      piVar23[1] = iVar18;
      piVar23[2] = iVar17;
      puVar24 = (undefined4 *)(*(int *)(param_1 + 0x4c) + iVar5);
      *puVar24 = uVar3;
      puVar24[1] = uVar14;
      puVar24[2] = uVar15;
      puVar24[3] = uVar16;
      iVar11 = iVar11 + 1;
      iVar4 = *(int *)(iVar29 + iVar6);
      iStack_108 = iStack_108 + 0x54;
      iVar5 = iVar5 + 0x10;
      iStack_f4 = iStack_f4 + 0xc;
    } while (iVar11 < (*(int *)(iVar29 + iVar7) - iVar4 >> 2) * iRam00a90210);
  }
code_r0x00a8f55e:
  if (cVar30 != '\0') {
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    func_0x01884338(uVar3,0x3c);
    uVar2 = 0;
    if (extraout_r1_00 != 0) {
      uVar2 = uVar3;
    }
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x94) + 0x140))();
    if (iVar4 == 0x31) {
      func_0x00a901c8();
    }
    func_0x008eef64(auStack_70);
    uVar27 = uStack_58;
    iStack_5c = *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe4);
    iStack_60 = *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe0);
    uStack_68 = uStack_68 | 3;
    if (uStack_58 == 0) {
      func_0x00a906e4();
    }
    if (iVar1 != 0) {
      func_0x00a904f8();
    }
    *(uint *)(uVar27 + 0x18) = uStack_b4;
    uVar26 = *(uint *)(uVar27 + 8);
    *(uint *)(uVar27 + 8) = uVar26 | 6;
    *(uint *)(uVar27 + 0x14) = uStack_b0;
    iVar1 = piVar22[0x2a];
    iVar4 = *(int *)(uVar27 + 0x10);
    *(uint *)(uVar27 + 8) = uVar26 | 0x16;
    *(uint *)(uVar27 + 0x20) = (uintptr_t)((char)iVar1 != '\0') * 8;
    *(uint *)(uVar27 + 0x1c) = *(ushort *)(*(int *)(param_1 + 0x94) + 0x94) + 1;
    *(uint *)(uVar27 + 8) = uVar26 | 0x1f;
    if (iVar4 == 0) {
      func_0x00a906f6();
    }
    *(int *)(iVar4 + 0x10) = iVar25;
    *(int *)(iVar4 + 0x14) = iVar12;
    *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 7;
    *(int *)(iVar4 + 0x18) = iVar13;
    if (param_2 == 0) {
      func_0x00a90564();
    }
    uVar2 = func_0x00846d38();
    uVar3 = func_0x0093eff8(param_2);
    func_0x00849634(uVar2,uVar3,uRam00a8f668,auStack_70,0,1,1,1,0);
    func_0x008eefd8(auStack_70);
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00a8eea0(int param_1, int param_2){
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined1 auStack_98 [4];
  undefined4 uStack_94;
  int iStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  int iStack_6c;
  undefined1 auStack_68 [16];
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [8];
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  uStack_94 = 0;
  iStack_90 = 0;
  iVar6 = *(int *)(param_2 + 0x218);
  uStack_7c = 0;
  puStack_78 = (undefined4 *)0x0;
  iStack_6c = 0;
  puStack_8c = &uStack_94;
  puStack_88 = &uStack_94;
  if (iVar6 != 0) {
    puStack_8c = *(undefined4 **)(param_2 + 0x21c);
    puStack_88 = *(undefined4 **)(param_2 + 0x220);
    *(undefined4 **)(iVar6 + 4) = &uStack_94;
    *(undefined4 *)(param_2 + 0x218) = 0;
    *(int *)(param_2 + 0x21c) = param_2 + 0x214;
    *(int *)(param_2 + 0x220) = param_2 + 0x214;
    iStack_90 = iVar6;
  }
  uStack_84 = *(undefined4 *)(param_2 + 0x224);
  *(undefined4 *)(param_2 + 0x224) = 0;
  puStack_74 = &uStack_7c;
  puStack_70 = &uStack_7c;
  uVar1 = func_0x0093dbb4(param_2);
  func_0x008f1804(auStack_68);
  puVar2 = puStack_8c;
joined_r0x00a8ef34:
  if (puVar2 != &uStack_94) {
    do {
      iVar8 = puVar2[4];
      iVar6 = func_0x0188434c(iVar8,1000);
      iVar6 = iVar6 * 1000;
      if ((((iVar6 == 0) || (iVar3 = func_0x009c1f38(uVar1), iVar6 == iVar3)) ||
          (iVar6 + iRam00a8f37c == 0)) ||
         ((iVar6 + iRam00a8f380 == 0 || (*(int *)(param_2 + 0x240) == iVar6)))) {
        iVar6 = FUN_009c1bb8(uVar1,iVar8);
        if (iStack_54 < iStack_50) {
          uVar4 = *(undefined4 *)(iStack_54 * 4 + iStack_58);
        }
        else {
          if (iStack_50 == iStack_4c) {
            func_0x01665760(&iStack_58,iStack_50 + 1);
          }
          uVar4 = func_0x01843798(0x34);
          func_0x008b70b8();
          iStack_50 = iStack_50 + 1;
          *(undefined4 *)(iStack_54 * 4 + iStack_58) = uVar4;
        }
        iStack_54 = iStack_54 + 1;
        func_0x00ce5564(uVar4,iVar6,iVar8);
        if (9 < iStack_54) {
          uVar4 = func_0x00846d38();
          uVar5 = func_0x0093eff8(param_2);
          func_0x00849634(uVar4,uVar5,0xbc0,auStack_68,0,1,3,1,0);
          func_0x008d50a8(auStack_68);
        }
        if ((iVar6 == 0) || (*(int *)(*(int *)(iVar6 + 0x34) + -0xc) == 0)) goto code_r0x00a8efd8;
        puVar9 = puStack_78;
        if (puStack_78 == (undefined4 *)0x0) {
          puVar9 = &uStack_7c;
code_r0x00a8f250:
          if (puVar9 != puStack_74) {
            iVar6 = func_0x0185ebb0(puVar9);
            iVar6 = *(int *)(iVar6 + 0x10);
            goto code_r0x00a8efd2;
          }
        }
        else {
          while( true ) {
            iVar6 = puVar9[4];
            if (iVar8 < iVar6) {
              puVar7 = (undefined4 *)puVar9[2];
            }
            else {
              puVar7 = (undefined4 *)puVar9[3];
            }
            if (puVar7 == (undefined4 *)0x0) break;
            puVar9 = puVar7;
          }
          if (iVar8 < iVar6) goto code_r0x00a8f250;
code_r0x00a8efd2:
          if ((iVar8 <= iVar6) || (puVar9 == (undefined4 *)0x0)) goto code_r0x00a8efd8;
        }
        if (puVar9 == &uStack_7c) {
          bVar10 = true;
        }
        else {
          bVar10 = iVar8 < (intptr_t)puVar9[4];
        }
        iVar6 = func_0x01843798(0x14);
        *(int *)(iVar6 + 0x10) = iVar8;
        func_0x0185ec2c(bVar10,iVar6,puVar9,&uStack_7c);
        iStack_6c = iStack_6c + 1;
        puVar2 = (undefined4 *)func_0x0185eb44(puVar2);
      }
      else {
        puVar2 = (undefined4 *)func_0x0185eb44(puVar2);
      }
      if (puVar2 == &uStack_94) break;
    } while( true );
  }
  if (0 < iStack_54) {
    uVar4 = func_0x00846d38();
    uVar5 = func_0x0093eff8(param_2);
    func_0x00849634(uVar4,uVar5,0xbc0,auStack_68,0,1,3,1,0);
  }
  iVar6 = *(int *)(param_2 + 0xb0);
  if ((iVar6 != 0) &&
     ((((iVar3 = *(int *)(param_1 + 0x60), iVar8 = FUN_00cc334c(iVar6), iVar3 != iVar8 ||
        (iVar8 = func_0x018854d0(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(iVar6 + 8)),
        iVar8 == 0)) ||
       (iVar8 = func_0x018854d0(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(iVar6 + 0x3c)),
       iVar8 == 0)) ||
      (iVar3 = *(int *)(param_1 + 0x78), iVar8 = func_0x00cc31e8(iVar6), iVar3 != iVar8)))) {
    func_0x008f3c90(auStack_48);
    piStack_30 = (int *)FUN_00cc334c(iVar6);
    *(int **)(param_1 + 0x60) = piStack_30;
    uStack_38 = *(undefined4 *)(iVar6 + 8);
    uStack_40 = uStack_40 | 7;
    uStack_34 = *(undefined4 *)(iVar6 + 0x3c);
    *(undefined4 *)(param_1 + 0x5c) = uStack_34;
    uStack_2c = func_0x00cc31e8(iVar6);
    *(undefined4 *)(param_1 + 0x78) = uStack_2c;
    uStack_40 = uStack_40 | 8;
    uVar4 = func_0x00846d38();
    uVar5 = func_0x0093eff8(param_2);
    func_0x00849634(uVar4,uVar5,uRam00a8f364,auStack_48,0,1,3,1,0);
    if (*(int *)(param_2 + 0x468) != 0) {
      if ((**(int **)(iRam00a8f368 + 0xa8f0a6) != 0) &&
         (iVar6 = func_0x0093eff8(), iVar6 == *(int *)(param_2 + 0x468))) {
        func_0x00afd8ac(**(undefined4 **)(iRam00a8f384 + 0xa8f2fc));
        func_0x008f3ce8(auStack_48);
        goto code_r0x00a8f0e8;
      }
      uVar4 = func_0x00846d38();
      func_0x00849634(uVar4,*(undefined4 *)(param_2 + 0x468),uRam00a8f36c,auStack_48,0,1,3,1,0);
    }
    func_0x008f3ce8(auStack_48);
  }
code_r0x00a8f0e8:
  for (puVar2 = puStack_74; puVar2 != &uStack_7c; puVar2 = (undefined4 *)func_0x0185eb44(puVar2)) {
    uVar4 = puVar2[4];
    iVar6 = FUN_009c1bb8(uVar1,uVar4);
    func_0x0087a384(auStack_48);
    uStack_38 = func_0x0093eff8(param_2);
    uStack_40 = uStack_40 | 7;
    uStack_34 = uVar4;
    if (piStack_30 == (int *)**(int **)(iRam00a8f374 + 0xa8f16e)) {
      piStack_30 = (int *)func_0x01843798(4);
      *piStack_30 = *(int *)(iRam00a8f378 + 0xa8f180) + 0xc;
    }
    func_0x01871e84(piStack_30,iVar6 + 0x34);
    uVar4 = func_0x00846d38();
    uVar5 = func_0x0093eff8(param_2);
    func_0x00849634(uVar4,uVar5,uRam00a8f370,auStack_48,0,1,3,1,0);
    func_0x0087a428(auStack_48);
  }
  func_0x008f1870(auStack_68);
  puVar2 = puStack_78;
  while (puVar2 != (undefined4 *)0x0) {
    func_0x006bb0d0(auStack_80,puVar2[3]);
    puVar9 = (undefined4 *)puVar2[2];
    func_0x018414b4(puVar2);
    puVar2 = puVar9;
  }
  iVar6 = iStack_90;
  while (iVar6 != 0) {
    func_0x006bb0d0(auStack_98,*(undefined4 *)(iVar6 + 0xc));
    iVar8 = *(int *)(iVar6 + 8);
    func_0x018414b4(iVar6);
    iVar6 = iVar8;
  }
  return;
code_r0x00a8efd8:
  puVar2 = (undefined4 *)func_0x0185eb44(puVar2);
  goto joined_r0x00a8ef34;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00a8d7c8(int param_1, undefined4 param_2, int *param_3){
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  code *pcVar13;
  int iVar14;
  undefined4 uVar15;
  code *pcVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  undefined1 auStack_98 [4];
  int *piStack_94;
  int *piStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  int iStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  undefined1 auStack_70 [8];
  uint uStack_68;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  iVar10 = iRam00a8db18 + 0xa8d7e2;
  func_0x008edd54(auStack_70);
  uStack_54 = 1;
  iStack_60 = param_3[0x38];
  iStack_5c = param_3[0x39];
  uStack_68 = uStack_68 | 7;
  if (iStack_58 == 0) {
    iVar7 = func_0x01843798(0x18);
    func_0x008b6bd4();
    iVar20 = *(int *)(iVar7 + 0x14);
    *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 2;
  }
  else {
    iVar20 = *(int *)(iStack_58 + 0x14);
    *(uint *)(iStack_58 + 8) = *(uint *)(iStack_58 + 8) | 2;
    iVar7 = iStack_58;
  }
  if (iVar20 == 0) {
    iVar20 = func_0x01843798(0x18);
    func_0x008b672c();
    *(int *)(iVar7 + 0x14) = iVar20;
  }
  uVar9 = *(uint *)(iVar20 + 8);
  iVar7 = *(int *)(iVar20 + 0x14);
  *(uint *)(iVar20 + 8) = uVar9 | 2;
  if (iVar7 == 0) {
    iVar7 = func_0x01843798(0x58);
    func_0x008b83d8();
    iVar17 = *(int *)(iVar20 + 0x10);
    *(int *)(iVar20 + 0x14) = iVar7;
    *(uint *)(iVar20 + 8) = *(uint *)(iVar20 + 8) | 1;
  }
  else {
    iVar17 = *(int *)(iVar20 + 0x10);
    *(uint *)(iVar20 + 8) = uVar9 | 3;
  }
  if (iVar17 == 0) {
    iVar17 = func_0x01843798(0x24);
    func_0x008b6348();
    *(int *)(iVar20 + 0x10) = iVar17;
  }
  *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(param_3[0x1c] + 0x148);
  uVar9 = *(uint *)(iVar7 + 8);
  *(uint *)(iVar7 + 8) = uVar9 | 2;
  *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(param_3[0x1c] + 0x14c);
  *(uint *)(iVar7 + 8) = uVar9 | 6;
  *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(param_3[0x1c] + 0x1c8);
  uVar9 = uVar9 | 0x16;
  *(uint *)(iVar7 + 8) = uVar9;
  if (*(code **)(*param_3 + 0x13c) == *(code **)(iVar10 + iRam00a8db1c)) {
    iVar20 = param_3[0x7d];
  }
  else {
    iVar20 = (**(code **)(*param_3 + 0x13c))(param_3);
    uVar9 = *(uint *)(iVar7 + 8);
  }
  *(uint *)(iVar7 + 8) = uVar9 | 0x80;
  *(int *)(iVar7 + 0x4c) = iVar20;
  *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(param_3[0x1c] + 0x260);
  *(uint *)(iVar7 + 8) = uVar9 | 0x280;
  uVar9 = *(uint *)(iVar17 + 8);
  *(uint *)(iVar17 + 0x14) = *(uint *)(param_3[0x1c] + 0x110) & 0xf;
  *(uint *)(iVar17 + 8) = uVar9 | 1;
  bVar1 = *(byte *)(param_3[0x1c] + 0x111);
  *(uint *)(iVar17 + 8) = uVar9 | 5;
  *(uint *)(iVar17 + 0x18) = (uintptr_t)bVar1;
  uVar3 = func_0x0093f8dc(param_3);
  piVar18 = *(int **)(iVar17 + 0x10);
  *(uint *)(iVar17 + 8) = *(uint *)(iVar17 + 8) | 2;
  piVar11 = *(int **)(iVar10 + iRam00a8db20);
  if (piVar18 == (int *)*piVar11) {
    piVar18 = (int *)func_0x01843798(4);
    *piVar18 = *(int *)(iVar10 + iRam00a8deb0) + 0xc;
    *(int **)(iVar17 + 0x10) = piVar18;
  }
  uVar4 = func_0x00642430(uVar3);
  func_0x0187157c(piVar18,uVar3,uVar4);
  pcVar12 = *(char **)(param_3[0x1c] + 0x11c);
  if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
    iVar20 = *(int *)(iVar7 + 0x20);
    *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 8;
  }
  else {
    piVar18 = *(int **)(iVar17 + 0x1c);
    *(uint *)(iVar17 + 8) = *(uint *)(iVar17 + 8) | 8;
    if (piVar18 == (int *)*piVar11) {
      piVar18 = (int *)func_0x01843798(4);
      *piVar18 = *(int *)(iVar10 + iRam00a8deb0) + 0xc;
      *(int **)(iVar17 + 0x1c) = piVar18;
    }
    uVar3 = func_0x00642430(pcVar12);
    func_0x0187157c(piVar18,pcVar12,uVar3);
    iVar20 = *(int *)(iVar7 + 0x20);
    *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 8;
  }
  if (iVar20 == 0) {
    iVar20 = func_0x01843798(0x70);
    func_0x008b3e74();
    *(int *)(iVar7 + 0x20) = iVar20;
  }
  func_0x00940e34(param_3,iVar20);
  iStack_50 = param_3[0x118];
  iVar20 = 0;
  uStack_40 = *(undefined4 *)((intptr_t)param_3 + iRam00a8db24);
  uStack_68 = uStack_68 | 0x18;
  puVar19 = (undefined4 *)(param_1 + 0xa8);
  piVar18 = (int *)param_3[0x2c];
  do {
    uVar3 = (**(code **)(*piVar18 + 0x38))(piVar18,iVar20);
    iVar20 = iVar20 + 1;
    *puVar19 = uVar3;
    puVar19 = puVar19 + 1;
  } while (iVar20 != 6);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar7 + 0x18);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar7 + 0x1c);
  iStack_44 = param_3[0x14d];
  iStack_48 = param_3[0x14c];
  uStack_68 = uStack_68 | 0x20;
  pcVar13 = *(code **)(*param_3 + 0x440);
  pcVar16 = *(code **)(iVar10 + iRam00a8db28);
  if (pcVar13 == pcVar16) {
    iVar20 = param_3[0xbe];
  }
  else {
    iVar20 = (*pcVar13)(param_3);
    pcVar13 = *(code **)(*param_3 + 0x440);
  }
  if (iVar20 != 0) {
    if (pcVar13 == pcVar16) {
      iStack_3c = param_3[0xbe];
    }
    else {
      iStack_3c = (*pcVar13)(param_3);
      pcVar13 = *(code **)(*param_3 + 0x440);
    }
    uStack_68 = uStack_68 | 0x40;
  }
  iVar20 = param_3[0xee];
  if ((iVar20 != 0) && (iVar20 != 3)) {
    uStack_68 = uStack_68 | 0x80;
    iStack_30 = iVar20;
  }
  if (pcVar13 == pcVar16) {
    iVar20 = param_3[0xbe];
  }
  else {
    iVar20 = (*pcVar13)(param_3);
  }
  if (((iVar20 == 3) && (iVar20 = (**(code **)(*param_3 + 0x330))(), iVar20 != 0)) &&
     (iVar20 = func_0x018414c4(iVar20,*(undefined4 *)(iVar10 + iRam00a8deb8),
                               *(undefined4 *)(iVar10 + iRam00a8debc),0), iVar20 != 0)) {
    uStack_38 = *(undefined4 *)(iVar20 + 0xe0);
    uStack_34 = *(undefined4 *)(iVar20 + 0xe4);
    uStack_68 = uStack_68 | 0x100;
  }
  piStack_90 = (int *)0x0;
  uStack_8c = 0;
  piStack_94 = (int *)0x0;
  func_0x00d559ec(param_3,&piStack_94);
  if ((((intptr_t)piStack_90 - (intptr_t)piStack_94 >> 2) * -0x55555555 != 0) &&
     (0xb < (intptr_t)piStack_90 - (intptr_t)piStack_94)) {
    iVar17 = 0;
    piVar18 = piStack_94;
    iVar20 = 0;
    piVar21 = piStack_90;
    do {
      iVar14 = *(int *)(iVar7 + 0x30);
      iVar8 = *(int *)(iVar7 + 0x34);
      if (iVar14 < iVar8) {
        *(int *)(iVar7 + 0x30) = iVar14 + 1;
        iVar8 = *(int *)(iVar14 * 4 + *(int *)(iVar7 + 0x2c));
      }
      else {
        if (iVar8 == *(int *)(iVar7 + 0x38)) {
          func_0x01665760(iVar7 + 0x2c,iVar8 + 1);
        }
        iVar8 = func_0x01843798(0x1c);
        func_0x008b4110();
        *(int *)(iVar7 + 0x34) = *(int *)(iVar7 + 0x34) + 1;
        iVar14 = *(int *)(iVar7 + 0x30);
        *(int *)(iVar7 + 0x30) = iVar14 + 1;
        *(int *)(iVar14 * 4 + *(int *)(iVar7 + 0x2c)) = iVar8;
        piVar18 = piStack_94;
        piVar21 = piStack_90;
      }
      iVar17 = iVar17 + 1;
      *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)((intptr_t)piVar18 + iVar20 + 4);
      uVar9 = *(uint *)(iVar8 + 8);
      *(uint *)(iVar8 + 8) = uVar9 | 1;
      *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)((intptr_t)piVar18 + iVar20 + 8);
      *(uint *)(iVar8 + 8) = uVar9 | 3;
      iVar20 = iVar20 + 0xc;
    } while (iVar17 < ((intptr_t)piVar21 - (intptr_t)piVar18 >> 2) * -0x55555555);
  }
  uStack_84 = 0;
  iStack_80 = 0;
  iStack_74 = 0;
  puStack_7c = &uStack_84;
  puStack_78 = &uStack_84;
  func_0x00a8d710(auStack_88,param_3 + 0x5b);
  if ((iStack_74 != 0) && (puStack_7c != &uStack_84)) {
    puVar19 = puStack_7c;
    do {
      uVar15 = puVar19[4];
      uVar3 = (**(code **)(*(int *)puVar19[5] + 0x24))();
      uVar4 = (**(code **)(*(int *)puVar19[5] + 0x28))();
      uVar6 = (**(code **)(*(int *)puVar19[5] + 0x2c))();
      uVar2 = (**(code **)(*(int *)puVar19[5] + 0x20))();
      iVar17 = *(int *)(iVar7 + 0x40);
      iVar20 = *(int *)(iVar7 + 0x44);
      if (iVar17 < iVar20) {
        *(int *)(iVar7 + 0x40) = iVar17 + 1;
        iVar20 = *(int *)(iVar17 * 4 + *(int *)(iVar7 + 0x3c));
      }
      else {
        if (iVar20 == *(int *)(iVar7 + 0x48)) {
          func_0x01665760(iVar7 + 0x3c,iVar20 + 1);
        }
        iVar20 = func_0x01843798(0x38);
        func_0x008b8258();
        *(int *)(iVar7 + 0x44) = *(int *)(iVar7 + 0x44) + 1;
        iVar17 = *(int *)(iVar7 + 0x40);
        *(int *)(iVar7 + 0x40) = iVar17 + 1;
        *(int *)(iVar17 * 4 + *(int *)(iVar7 + 0x3c)) = iVar20;
      }
      piVar18 = *(int **)(iVar20 + 0x10);
      *(uint *)(iVar20 + 8) = *(uint *)(iVar20 + 8) | 1;
      if (piVar18 == (int *)*piVar11) {
        piVar18 = (int *)func_0x01843798(4);
        *piVar18 = *(int *)(iVar10 + iRam00a8deb0) + 0xc;
        *(int **)(iVar20 + 0x10) = piVar18;
      }
      uVar5 = func_0x00642430(uVar15);
      func_0x0187157c(piVar18,uVar15,uVar5);
      *(undefined4 *)(iVar20 + 0x14) = uVar3;
      uVar9 = *(uint *)(iVar20 + 8);
      *(undefined4 *)(iVar20 + 0x18) = uVar4;
      *(undefined1 *)(iVar20 + 0x1c) = uVar2;
      *(undefined4 *)(iVar20 + 0x20) = 1;
      *(uint *)(iVar20 + 8) = uVar9 | 0x9e;
      *(undefined4 *)(iVar20 + 0x34) = uVar6;
      iVar17 = param_3[0x39];
      *(int *)(iVar20 + 0x28) = param_3[0x38];
      *(int *)(iVar20 + 0x2c) = iVar17;
      *(uint *)(iVar20 + 8) = uVar9 | 0xbe;
      puVar19 = (undefined4 *)func_0x0185ead8(puVar19);
    } while (puVar19 != &uStack_84);
  }
  uVar3 = func_0x00846d38();
  func_0x00849634(uVar3,param_2,uRam00a8deb4,auStack_70,0,1,3,1,0);
  if (iStack_80 != 0) {
    iVar7 = *(int *)(iVar10 + iRam00a8deb0);
    iVar20 = iStack_80;
    do {
      while( true ) {
        func_0x00a8d5bc(auStack_88,*(undefined4 *)(iVar20 + 0xc));
        iVar8 = *(int *)(iVar20 + 8);
        iVar17 = *(int *)(iVar20 + 0x10) + -0xc;
        if ((iVar17 == iVar7) ||
           (iVar14 = func_0x018858cc(*(int *)(iVar20 + 0x10) + -4,0xffffffff), 0 < iVar14)) break;
        func_0x01871148(iVar17,auStack_98);
        func_0x018414b4(iVar20);
        iVar20 = iVar8;
        if (iVar8 == 0) goto code_r0x00a8dc84;
      }
      func_0x018414b4(iVar20);
      iVar20 = iVar8;
    } while (iVar8 != 0);
  }
code_r0x00a8dc84:
  piVar18 = piStack_90;
  if (piStack_94 != piStack_90) {
    iVar10 = *(int *)(iVar10 + iRam00a8deb0);
    piVar11 = piStack_94;
    do {
      while( true ) {
        iVar20 = *piVar11 + -0xc;
        if ((iVar20 == iVar10) || (iVar7 = func_0x018858cc(*piVar11 + -4,0xffffffff), 0 < iVar7))
        break;
        piVar11 = piVar11 + 3;
        func_0x01871148(iVar20,auStack_88);
        if (piVar18 == piVar11) goto code_r0x00a8dcc2;
      }
      piVar11 = piVar11 + 3;
    } while (piVar18 != piVar11);
code_r0x00a8dcc2:
    piVar18 = piStack_94;
  }
  if (piVar18 != (int *)0x0) {
    func_0x018414b4(piVar18);
  }
  func_0x008eddc8(auStack_70);
  return;
}





static void auto_00a90a48(int param_1, undefined4 param_2){
  uint uVar1;
  undefined4 *puVar2;
  int extraout_r1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_40 [8];
  uint uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  piVar6 = *(int **)(param_1 + 0x94);
  iVar5 = iRam00a90c40 + 0xa90a5a;
  if (piVar6 == (int *)0x0) {
    return;
  }
  if (*(char *)(param_1 + 0x98) == '\0') {
    *(undefined1 *)(param_1 + 0x98) = 1;
    puVar2 = (undefined4 *)func_0x00d4fd6c(piVar6);
    *(undefined4 *)(param_1 + 0x24) = *puVar2;
    *(undefined4 *)(param_1 + 0x28) = puVar2[1];
    *(undefined4 *)(param_1 + 0x2c) = puVar2[2];
    puVar2 = *(undefined4 **)(iVar5 + iRam00a90c50);
    *(undefined4 *)(param_1 + 0x3c) = *puVar2;
    *(undefined4 *)(param_1 + 0x40) = puVar2[1];
    uVar4 = puVar2[3];
    *(undefined4 *)(param_1 + 0x44) = puVar2[2];
    *(undefined4 *)(param_1 + 0x48) = uVar4;
    return;
  }
  func_0x01884338(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0xa0));
  if (extraout_r1 == 0) {
code_r0x00a90a78:
    piVar6 = (int *)func_0x018414c4(piVar6,*(undefined4 *)(iVar5 + iRam00a90c44),
                                    *(undefined4 *)(iVar5 + iRam00a90c48),0);
    if ((piVar6 != (int *)0x0) && (iVar5 = (**(code **)(*piVar6 + 0x300))(), iVar5 == 0)) {
      func_0x00a8eea0(param_1,piVar6);
    }
  }
  else {
    iVar3 = (**(code **)(*piVar6 + 0x140))(piVar6);
    if (iVar3 != 0x24) {
      iVar3 = *(int *)(param_1 + 0x94);
      if (*(int *)(iVar3 + 0x40) == 0 && *(int *)(iVar3 + 0x44) == 0) {
        iVar3 = func_0x00d5194c();
        if ((((iVar3 == 0) || (iVar3 = func_0x00d5194c(*(undefined4 *)(param_1 + 0x94)), iVar3 == 0)
             ) || (piVar6 = (int *)func_0x018414c4(iVar3,*(undefined4 *)(iVar5 + iRam00a90c44),
                                                   *(undefined4 *)(iVar5 + iRam00a90c48),0),
                  piVar6 == (int *)0x0)) || (iVar5 = (**(code **)(*piVar6 + 0x300))(), iVar5 != 0))
        goto code_r0x00a90abe;
      }
      else {
        iVar3 = func_0x00d51bb0(iVar3,0);
        if ((iVar3 == 0) ||
           (piVar6 = (int *)func_0x018414c4(iVar3,*(undefined4 *)(iVar5 + iRam00a90c44),
                                            *(undefined4 *)(iVar5 + iRam00a90c48),0),
           piVar6 == (int *)0x0)) goto code_r0x00a90abe;
        iVar5 = (**(code **)(*piVar6 + 0x300))();
        if (iVar5 != 0) {
          func_0x00785104();
          iVar5 = func_0x007859d8();
          if (iVar5 == 0) goto code_r0x00a90abe;
        }
      }
      func_0x00a8f388(param_1,piVar6);
      goto code_r0x00a90abe;
    }
    piVar6 = *(int **)(param_1 + 0x94);
    if (piVar6 != (int *)0x0) goto code_r0x00a90a78;
  }
  FUN_00a8ea90(param_1,param_2);
  iVar5 = (**(code **)(**(int **)(param_1 + 0x94) + 0x84))();
  if (iVar5 != 0) {
    func_0x00a8f388(param_1,0);
  }
code_r0x00a90abe:
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  if (*(char *)(*(int *)(param_1 + 0x94) + 0xa6) != '\0') {
    func_0x008ef98c(auStack_40);
    iVar3 = *(int *)(param_1 + 0x94);
    uStack_30 = *(undefined4 *)(iVar3 + 0xe0);
    uStack_2c = *(undefined4 *)(iVar3 + 0xe4);
    iVar5 = *(int *)(iVar3 + 0xa8);
    uStack_28 = *(undefined4 *)(iVar5 + 0x7c);
    uStack_24 = *(undefined4 *)(iVar5 + 0x80);
    uStack_20 = *(undefined4 *)(iVar5 + 0x84);
    uVar1 = uStack_38 | 0xf;
    if (*(char *)(iVar3 + 0xa7) != '\0') {
      uStack_1c = 1;
      uVar1 = uStack_38 | 0x1f;
    }
    uStack_38 = uVar1;
    FUN_00a8d240(param_1,uRam00a90c4c,auStack_40,1,1,3);
    *(undefined1 *)(*(int *)(param_1 + 0x94) + 0xa6) = 0;
    func_0x008ef9e4(auStack_40);
  }
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00a8dec0(int param_1, undefined4 param_2){
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  undefined4 uStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  int *piStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 auStack_e8 [2];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 auStack_d8 [2];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 *puStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  undefined4 auStack_b0 [2];
  undefined8 uStack_a8;
  int iStack_a0;
  int iStack_9c;
  uint uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined1 auStack_70 [8];
  uint uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  
  iVar8 = iRam00a8e230 + 0xa8ded6;
  func_0x008edd54(auStack_70);
  uStack_5c = *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe4);
  uStack_60 = *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe0);
  uStack_54 = 0;
  uStack_68 = uStack_68 | 7;
  if (iStack_58 == 0) {
    func_0x00a8e898();
  }
  iVar12 = *(int *)(iStack_58 + 0x10);
  *(uint *)(iStack_58 + 8) = *(uint *)(iStack_58 + 8) | 1;
  if (iVar12 == 0) {
    func_0x00a8e886();
  }
  *(uint *)(iVar12 + 0x10) = (uintptr_t)*(ushort *)(*(int *)(param_1 + 0x94) + 0x94);
  *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 1;
  uVar2 = func_0x009d4c28(*(undefined4 *)(param_1 + 0x94),&uStack_120);
  *(undefined4 *)(iVar12 + 0x14) = uStack_120;
  *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 6;
  iVar12 = *(int *)(iVar12 + 0x18);
  piVar9 = *(int **)(iVar8 + iRam00a8e234);
  if (iVar12 == *piVar9) {
    iVar12 = func_0x00a8e870();
  }
  func_0x0187157c(iVar12,uVar2,uStack_120);
  func_0x006424a8(uVar2);
  iVar12 = *(int *)(param_1 + 0x94);
  if ((iVar12 != 0) &&
     (iVar3 = func_0x018414c4(iVar12,*(undefined4 *)(iVar8 + iRam00a8e238),
                              *(undefined4 *)(iVar8 + iRam00a8e23c),0), iVar3 != 0)) {
    iVar12 = 0;
    piVar16 = *(int **)(iVar3 + 0xb0);
    puVar14 = (undefined4 *)(param_1 + 0xa8);
    do {
      uVar2 = (**(code **)(*piVar16 + 0x38))(piVar16,iVar12);
      iVar12 = iVar12 + 1;
      *puVar14 = uVar2;
      puVar14 = puVar14 + 1;
    } while (iVar12 != 6);
    iVar12 = *(int *)(param_1 + 0x94);
  }
  piStack_fc = (int *)0x0;
  uStack_f8 = 0;
  piStack_100 = (int *)0x0;
  func_0x00d559ec(iVar12,&piStack_100);
  if ((((intptr_t)piStack_fc - (intptr_t)piStack_100 >> 2) * -0x55555555 != 0) &&
     (0xb < (intptr_t)piStack_fc - (intptr_t)piStack_100)) {
    iVar3 = 0;
    iVar12 = 0;
    do {
      iVar15 = *(int *)(iStack_58 + 0x14);
      *(uint *)(iStack_58 + 8) = *(uint *)(iStack_58 + 8) | 2;
      if (iVar15 == 0) {
        iVar15 = func_0x01843798(0x18);
        func_0x008b672c();
        *(int *)(iStack_58 + 0x14) = iVar15;
      }
      iVar13 = *(int *)(iVar15 + 0x14);
      *(uint *)(iVar15 + 8) = *(uint *)(iVar15 + 8) | 2;
      if (iVar13 == 0) {
        iVar13 = func_0x01843798(0x58);
        func_0x008b83d8();
        *(int *)(iVar15 + 0x14) = iVar13;
      }
      iVar10 = *(int *)(iVar13 + 0x30);
      iVar15 = *(int *)(iVar13 + 0x34);
      if (iVar10 < iVar15) {
        *(int *)(iVar13 + 0x30) = iVar10 + 1;
        iVar15 = *(int *)(iVar10 * 4 + *(int *)(iVar13 + 0x2c));
      }
      else {
        if (iVar15 == *(int *)(iVar13 + 0x38)) {
          func_0x01665760(iVar13 + 0x2c,iVar15 + 1);
        }
        iVar15 = func_0x01843798(0x1c);
        func_0x008b4110();
        *(int *)(iVar13 + 0x34) = *(int *)(iVar13 + 0x34) + 1;
        iVar10 = *(int *)(iVar13 + 0x30);
        *(int *)(iVar13 + 0x30) = iVar10 + 1;
        *(int *)(iVar10 * 4 + *(int *)(iVar13 + 0x2c)) = iVar15;
      }
      iVar12 = iVar12 + 1;
      *(undefined4 *)(iVar15 + 0x10) = *(undefined4 *)((intptr_t)piStack_100 + iVar3 + 4);
      uVar7 = *(uint *)(iVar15 + 8);
      *(uint *)(iVar15 + 8) = uVar7 | 1;
      *(undefined4 *)(iVar15 + 0x14) = *(undefined4 *)((intptr_t)piStack_100 + iVar3 + 8);
      *(uint *)(iVar15 + 8) = uVar7 | 3;
      iVar3 = iVar3 + 0xc;
    } while (iVar12 < ((intptr_t)piStack_fc - (intptr_t)piStack_100 >> 2) * -0x55555555);
  }
  uStack_c4 = 0;
  iStack_c0 = 0;
  iStack_b4 = 0;
  puStack_bc = &uStack_c4;
  puStack_b8 = &uStack_c4;
  func_0x00a8d710(auStack_c8,*(int *)(param_1 + 0x94) + 0x16c);
  puVar14 = puStack_bc;
  if (iStack_b4 != 0) {
    for (; puVar14 != &uStack_c4; puVar14 = (undefined4 *)func_0x0185ead8(puVar14)) {
      uVar11 = puVar14[4];
      uVar2 = (**(code **)(*(int *)puVar14[5] + 0x24))();
      uVar5 = (**(code **)(*(int *)puVar14[5] + 0x28))();
      uVar6 = (**(code **)(*(int *)puVar14[5] + 0x2c))();
      uVar1 = (**(code **)(*(int *)puVar14[5] + 0x20))();
      iVar12 = *(int *)(iStack_58 + 0x14);
      *(uint *)(iStack_58 + 8) = *(uint *)(iStack_58 + 8) | 2;
      if (iVar12 == 0) {
        iVar12 = func_0x01843798(0x18);
        func_0x008b672c();
        *(int *)(iStack_58 + 0x14) = iVar12;
      }
      iVar3 = *(int *)(iVar12 + 0x14);
      *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 2;
      if (iVar3 == 0) {
        iVar3 = func_0x01843798(0x58);
        func_0x008b83d8();
        *(int *)(iVar12 + 0x14) = iVar3;
      }
      iVar15 = *(int *)(iVar3 + 0x40);
      iVar12 = *(int *)(iVar3 + 0x44);
      if (iVar15 < iVar12) {
        *(int *)(iVar3 + 0x40) = iVar15 + 1;
        iVar12 = *(int *)(iVar15 * 4 + *(int *)(iVar3 + 0x3c));
      }
      else {
        if (iVar12 == *(int *)(iVar3 + 0x48)) {
          func_0x01665760(iVar3 + 0x3c,iVar12 + 1);
        }
        iVar12 = func_0x01843798(0x38);
        func_0x008b8258();
        *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x44) + 1;
        iVar15 = *(int *)(iVar3 + 0x40);
        *(int *)(iVar3 + 0x40) = iVar15 + 1;
        *(int *)(iVar15 * 4 + *(int *)(iVar3 + 0x3c)) = iVar12;
      }
      piVar16 = *(int **)(iVar12 + 0x10);
      *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 1;
      if (piVar16 == (int *)*piVar9) {
        piVar16 = (int *)func_0x01843798(4);
        *piVar16 = *(int *)(iVar8 + iRam00a8e240) + 0xc;
        *(int **)(iVar12 + 0x10) = piVar16;
      }
      uVar4 = func_0x00642430(uVar11);
      func_0x0187157c(piVar16,uVar11,uVar4);
      *(undefined4 *)(iVar12 + 0x14) = uVar2;
      uVar7 = *(uint *)(iVar12 + 8);
      *(undefined4 *)(iVar12 + 0x18) = uVar5;
      *(undefined1 *)(iVar12 + 0x1c) = uVar1;
      *(undefined4 *)(iVar12 + 0x34) = uVar6;
      *(uint *)(iVar12 + 8) = uVar7 | 0x9e;
      *(undefined4 *)(iVar12 + 0x20) = 1;
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe4);
      *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xe0);
      *(undefined4 *)(iVar12 + 0x2c) = uVar2;
      *(uint *)(iVar12 + 8) = uVar7 | 0xbe;
    }
  }
  iVar12 = func_0x00925220(auStack_70);
  if (iRam00a8e438 < iVar12) {
    func_0x00ab7e30();
    iVar12 = func_0x00ab8af8();
    func_0x018722e4(&iStack_11c,iRam00a8e43c + 0xa8e266,auStack_d8);
    auStack_e8[0] = 6;
    func_0x0163c934(auStack_e8);
    auStack_e8[0] = 0;
    uStack_e0 = uRam00a8e430;
    uStack_dc = uRam00a8e434;
    func_0x0163eb98(iVar12,&iStack_11c,auStack_e8);
    func_0x0163c934(auStack_e8);
    iVar8 = *(int *)(iVar8 + iRam00a8e440);
    if ((iStack_11c + -0xc != iVar8) &&
       (iVar3 = func_0x018858cc(iStack_11c + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iStack_11c + -0xc,auStack_b0);
    }
    func_0x018722e4(&iStack_118,iRam00a8e444 + 0xa8e2b4,auStack_e8);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x94) + 0x140))();
    auStack_d8[0] = 6;
    func_0x0163c934(auStack_d8);
    auStack_d8[0] = 0;
    uStack_d0 = func_0x018846f0(uVar2);
    func_0x0163eb98(iVar12,&iStack_118,auStack_d8);
    func_0x0163c934(auStack_d8);
    if (iStack_118 + -0xc != iVar8) {
      iVar3 = func_0x018858cc(iStack_118 + -4,0xffffffff);
      if (iVar3 < 1) {
        func_0x01871148(iStack_118 + -0xc,auStack_b0);
      }
    }
    func_0x018722e4(&iStack_114,iRam00a8e448 + 0xa8e30e,auStack_e8);
    uVar2 = func_0x00925220(auStack_70);
    auStack_b0[0] = 6;
    func_0x0163c934(auStack_b0);
    auStack_b0[0] = 0;
    uStack_a8 = func_0x018846f0(uVar2);
    func_0x0163eb98(iVar12,&iStack_114,auStack_b0);
    func_0x0163c934(auStack_b0);
    if (iStack_114 + -0xc != iVar8) {
      iVar3 = func_0x018858cc(iStack_114 + -4,0xffffffff);
      if (iVar3 < 1) {
        func_0x01871148(iStack_114 + -0xc,auStack_b0);
      }
    }
    uVar2 = func_0x00ab7e30();
    func_0x0163c9f4(&iStack_110,iVar12);
    func_0x00ab7edc(uVar2,&iStack_110);
    if (iStack_110 + -0xc != iVar8) {
      iVar3 = func_0x018858cc(iStack_110 + -4,0xffffffff);
      if (iVar3 < 1) {
        func_0x01871148(iStack_110 + -0xc,auStack_b0);
      }
    }
    piVar9 = piStack_100;
    piVar16 = piStack_fc;
    iVar3 = iStack_c0;
    if (iVar12 != 0) {
      func_0x0163c89c(iVar12);
      func_0x018414b4(iVar12);
      piVar9 = piStack_100;
      piVar16 = piStack_fc;
      iVar3 = iStack_c0;
    }
    while (piStack_100 = piVar9, piStack_fc = piVar16, iVar3 != 0) {
      func_0x00a8d5bc(auStack_c8,*(undefined4 *)(iVar3 + 0xc));
      iVar12 = *(int *)(iVar3 + 8);
      iVar15 = *(int *)(iVar3 + 0x10) + -0xc;
      if (iVar15 != iVar8) {
        iVar13 = func_0x018858cc(*(int *)(iVar3 + 0x10) + -4,0xffffffff);
        if (iVar13 < 1) {
          func_0x01871148(iVar15,auStack_b0);
        }
      }
      func_0x018414b4(iVar3);
      piVar9 = piStack_100;
      piVar16 = piStack_fc;
      iVar3 = iVar12;
    }
    if (piVar9 != piVar16) {
      do {
        iVar12 = *piVar9 + -0xc;
        if (iVar12 != iVar8) {
          iVar3 = func_0x018858cc(*piVar9 + -4,0xffffffff);
          if (iVar3 < 1) {
            func_0x01871148(iVar12,auStack_b0);
          }
        }
        piVar9 = piVar9 + 3;
      } while (piVar16 != piVar9);
      piVar16 = piStack_100;
    }
    if (piVar16 != (int *)0x0) {
      func_0x018414b4(piVar16);
    }
    goto code_r0x00a8e41a;
  }
  uVar2 = func_0x00846d38();
  func_0x00849634(uVar2,param_2,uRam00a8e7bc,auStack_70,0,1,3,1,0);
  piVar9 = *(int **)(param_1 + 0x94);
  iVar12 = piVar9[0x1c];
  if (iVar12 != 0) {
    if (((*(int *)(iVar12 + 0x148) == 0) && (*(int *)(iVar12 + 0x14c) == -1)) &&
       (*(int *)(iVar12 + 0x238) == -1)) {
      uVar2 = (**(code **)(*piVar9 + 0x13c))();
      iVar3 = func_0x018854d0(uVar2,0x3f800000);
      if ((iVar3 != 0) && (*(int *)(iVar12 + 0x23c) < 1)) {
        piVar9 = *(int **)(param_1 + 0x94);
        goto code_r0x00a8e512;
      }
    }
    func_0x008f14d4(auStack_b0);
    piVar9 = *(int **)(param_1 + 0x94);
    iStack_a0 = piVar9[0x38];
    iStack_9c = piVar9[0x39];
    uStack_98 = *(uint *)(iVar12 + 0x148);
    uStack_94 = *(undefined4 *)(iVar12 + 0x14c);
    iStack_90 = *(int *)(iVar12 + 0x238);
    auto_set_sub_bytes(&uStack_a8, 0, 4, (uintptr_t)((uintptr_t)uStack_a8 | 0xf));
    uStack_88 = (**(code **)(*piVar9 + 0x13c))();
    uStack_84 = *(undefined4 *)(iVar12 + 0x23c);
    auto_set_sub_bytes(&uStack_a8, 0, 4, (uintptr_t)((uintptr_t)uStack_a8 | 0x60));
    uVar2 = func_0x00846d38();
    func_0x00849634(uVar2,param_2,uRam00a8e7c0,auStack_b0,0,1,3,1,0);
    *(uint *)(param_1 + 100) = uStack_98;
    *(undefined4 *)(param_1 + 0x68) = uStack_94;
    func_0x008f152c(auStack_b0);
    piVar9 = *(int **)(param_1 + 0x94);
  }
code_r0x00a8e512:
  if (*(char *)((intptr_t)piVar9 + 0xcd) != '\0') {
    func_0x008f7760(auStack_b0);
    iVar12 = *(int *)(param_1 + 0x94);
    iStack_a0 = *(int *)(iVar12 + 0xe0);
    iStack_9c = *(int *)(iVar12 + 0xe4);
    uStack_98 = (uintptr_t)*(byte *)(iVar12 + 0xcd);
    auto_set_sub_bytes(&uStack_a8, 0, 4, (uintptr_t)((uintptr_t)uStack_a8 | 3));
    uVar2 = func_0x00846d38();
    func_0x00849634(uVar2,param_2,uRam00a8e7c4,auStack_b0,0,1,3,1,0);
    func_0x008f77b8(auStack_b0);
    piVar9 = *(int **)(param_1 + 0x94);
  }
  iVar12 = func_0x00d5194c(piVar9);
  if (iVar12 != 0) {
    func_0x008f7a28(auStack_b0);
    iStack_a0 = *(int *)(*(int *)(param_1 + 0x94) + 0xe0);
    iStack_9c = *(int *)(*(int *)(param_1 + 0x94) + 0xe4);
    auto_set_sub_bytes(&uStack_a8, 0, 4, (uintptr_t)((uintptr_t)uStack_a8 | 1));
    iVar12 = func_0x00d5194c();
    uStack_94 = *(undefined4 *)(iVar12 + 0xe4);
    uStack_98 = *(uint *)(iVar12 + 0xe0);
    auto_set_sub_bytes(&uStack_a8, 0, 4, (uintptr_t)((uintptr_t)uStack_a8 | 6));
    if (iStack_90 == 0) {
      iVar12 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_90 = iVar12;
    }
    *(undefined4 *)(iStack_90 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xf8);
    uVar7 = *(uint *)(iStack_90 + 8);
    *(uint *)(iStack_90 + 8) = uVar7 | 1;
    *(undefined4 *)(iStack_90 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 0xfc);
    *(uint *)(iStack_90 + 8) = uVar7 | 3;
    *(undefined4 *)(iStack_90 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x100);
    *(uint *)(iStack_90 + 8) = uVar7 | 7;
    uVar2 = func_0x00846d38();
    func_0x00849634(uVar2,param_2,0xfc0,auStack_b0,0,1,3,1,0);
    func_0x008f7a9c(auStack_b0);
  }
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_f4 = 0;
  iVar12 = (**(code **)(**(int **)(param_1 + 0x94) + 0x214))
                     (*(int **)(param_1 + 0x94),&uStack_f4,&uStack_10c,&uStack_108,&uStack_104);
  if (iVar12 != 0) {
    iVar3 = *(int *)(param_1 + 0x94);
    func_0x008ef28c(auStack_b0);
    iVar12 = *(int *)(param_1 + 0x94);
    iStack_a0 = *(int *)(iVar12 + 0xe0);
    iStack_9c = *(int *)(iVar12 + 0xe4);
    uStack_98 = (uintptr_t)*(ushort *)(iVar12 + 0x94);
    uStack_84 = uStack_10c;
    uStack_94 = uStack_108;
    uStack_88 = uStack_104 & 1;
    iStack_90 = *(int *)(iVar3 + 0x1d0);
    uStack_8c = *(undefined4 *)(iVar3 + 0x1d4);
    iStack_80 = *(int *)(iVar3 + 0x1d8);
    uStack_7c = *(undefined4 *)(iVar3 + 0x1dc);
    auto_set_sub_bytes(&uStack_a8, 0, 4, (uintptr_t)((uintptr_t)uStack_a8 | 0xff));
    if (iStack_78 == 0) {
      iVar12 = func_0x01843798(0x1c);
      func_0x008b0598();
      iStack_78 = iVar12;
    }
    uVar7 = *(uint *)(iStack_78 + 8);
    *(undefined4 *)(iStack_78 + 0x10) = uStack_f4;
    *(uint *)(iStack_78 + 8) = uVar7 | 3;
    *(undefined4 *)(iStack_78 + 0x14) = uStack_f0;
    *(undefined4 *)(iStack_78 + 0x18) = uStack_ec;
    *(uint *)(iStack_78 + 8) = uVar7 | 7;
    uVar2 = func_0x00846d38();
    func_0x00849634(uVar2,param_2,uRam00a8e7cc,auStack_b0,0,1,3,1,0);
    *(undefined1 *)(param_1 + 0x7d) = 1;
    *(char *)(param_1 + 0x7e) =
         '\x01' - (*(int *)(iVar3 + 0x1d4) == 0 && *(int *)(iVar3 + 0x1d0) == 0);
    *(char *)(param_1 + 0x7f) =
         '\x01' - (*(int *)(iVar3 + 0x1dc) == 0 && *(int *)(iVar3 + 0x1d8) == 0);
    *(undefined4 *)(param_1 + 0x84) = uStack_f4;
    *(undefined4 *)(param_1 + 0x88) = uStack_f0;
    *(undefined4 *)(param_1 + 0x8c) = uStack_ec;
    *(undefined4 *)(param_1 + 0x90) = uStack_10c;
    *(undefined4 *)(param_1 + 0x80) = uStack_108;
    func_0x008ef300(auStack_b0);
  }
  if (iStack_c0 != 0) {
    iVar3 = *(int *)(iVar8 + iRam00a8e7c8);
    iVar12 = iStack_c0;
    do {
      func_0x00a8d5bc(auStack_c8,*(undefined4 *)(iVar12 + 0xc));
      iVar13 = *(int *)(iVar12 + 8);
      iVar15 = *(int *)(iVar12 + 0x10) + -0xc;
      if ((iVar15 != iVar3) &&
         (iVar10 = func_0x018858cc(*(int *)(iVar12 + 0x10) + -4,0xffffffff), iVar10 < 1)) {
        func_0x01871148(iVar15,auStack_b0);
      }
      func_0x018414b4(iVar12);
      iVar12 = iVar13;
    } while (iVar13 != 0);
  }
  piVar9 = piStack_fc;
  if (piStack_100 != piStack_fc) {
    iVar8 = *(int *)(iVar8 + iRam00a8e7c8);
    piVar16 = piStack_100;
    do {
      iVar12 = *piVar16 + -0xc;
      if ((iVar12 != iVar8) && (iVar3 = func_0x018858cc(*piVar16 + -4,0xffffffff), iVar3 < 1)) {
        func_0x01871148(iVar12,auStack_b0);
      }
      piVar16 = piVar16 + 3;
    } while (piVar9 != piVar16);
    piVar9 = piStack_100;
  }
  if (piVar9 != (int *)0x0) {
    func_0x018414b4(piVar9);
  }
code_r0x00a8e41a:
  func_0x008eddc8(auStack_70);
  return;
}



