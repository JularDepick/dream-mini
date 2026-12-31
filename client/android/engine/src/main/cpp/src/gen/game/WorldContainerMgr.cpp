/* class: WorldContainerMgr */
#include "gen/game/WorldContainerMgr.h"
#include "gen/game/WCoord.h"
#include "gen/game/Chunk.h"
#include "gen/th_abi.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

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
static undefined4 auto_00721d8c();
extern "C" int func_0x00a37de0(...);
static uintptr_t in_stack_00000000 = 0;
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

static void auto_007220c4(int param_1 = 0, int *param_2 = 0);
extern "C" int FUN_009cac44(...);
static uintptr_t iRam00722228 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00721c18(int param_1 = 0, int *param_2 = 0);
extern "C" int FUN_00a379c4(...);
static uintptr_t iRam00721d38 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_00727860(int *param_1 = 0, int param_2 = 0, int param_3 = 0, int param_4 = 0);
extern "C" int func_0x0072777c(...);
extern "C" int func_0x009979ac(...);
extern "C" int func_0x00997a60(...);
extern "C" int func_0x009d3668(...);
extern "C" int func_0x00ade630(...);
static uintptr_t iRam00727b34 = 0;
static uintptr_t iRam00727b38 = 0;
static uintptr_t iRam00727b40 = 0;
static uintptr_t uRam00727b3c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0071e670(int param_1 = 0);
extern "C" int func_0x00a37978(...);
static uintptr_t iRam0071e770 = 0;
static uintptr_t iRam0071e774 = 0;
static uintptr_t iRam0071e778 = 0;
static uintptr_t iRam0071e77c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)(((uint64_t)(uintptr_t)(a))<<32 | (uint32_t)(uintptr_t)(b)))
#endif
static void auto_0071e560(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00a37990(...);
extern "C" int func_0x00a37c50(...);
extern "C" int FUN_00a3795c(...);
extern "C" int FUN_00a3796c(...);
static uintptr_t iRam0071e664 = 0;
static uintptr_t iRam0071e668 = 0;
static uintptr_t iRam0071e66c = 0;

WorldContainerMgr::WorldContainerMgr()
{
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint8_t *)((char *)this + 0x30) = 0;
}

WorldContainerMgr::~WorldContainerMgr()
{
}

void WorldContainerMgr::updateTick()
{
  char *const self = reinterpret_cast<char *>(this);
  char **const table = *reinterpret_cast<char ***>(self + 0xc);
  uint32_t const count = *reinterpret_cast<uint32_t *>(self + 0x10);
  if (table == 0) return;
  for (uint32_t i = 0; i < count; ++i) {
    for (char *node = table[i]; node != 0; node = *reinterpret_cast<char **>(node + 0x14)) {
      void *const container = *reinterpret_cast<void **>(node + 0x10);
      if (container != 0) {
        void *const *const vt = *reinterpret_cast<void *const *const *>(container);
        reinterpret_cast<void (*)(void *)>(vt[26])(container);
      }
    }
  }
}

void WorldContainerMgr::updateDisplay(float dt)
{
  char *const self = reinterpret_cast<char *>(this);
  char **const table = *reinterpret_cast<char ***>(self + 0xc);
  uint32_t const count = *reinterpret_cast<uint32_t *>(self + 0x10);
  if (table == 0) return;
  for (uint32_t i = 0; i < count; ++i) {
    for (char *node = table[i]; node != 0; node = *reinterpret_cast<char **>(node + 0x14)) {
      void *const container = *reinterpret_cast<void **>(node + 0x10);
      if (container != 0) {
        void *const *const vt = *reinterpret_cast<void *const *const *>(container);
        reinterpret_cast<void (*)(void *, float)>(vt[27])(container, dt);
      }
    }
  }
}

void WorldContainerMgr::spawnContainer(WorldContainer* container, bool a2)
{
  (void)a2;
  char *const self = reinterpret_cast<char *>(this);
  World *const world = *reinterpret_cast<World **>(self + 4);
  if (world == 0 || container == 0) return;
  char *const coord = reinterpret_cast<char *>(container) + 0x28;
  void *const *const wvt = *reinterpret_cast<void *const *const *>(world);
  void *const chunk = reinterpret_cast<void *(*)(void *, char *)>(wvt[10])(world, coord);
  if (chunk == 0) return;
  void *const existing = reinterpret_cast<void *(*)(void *, char *)>(
      (*reinterpret_cast<void *const *const *>(self))[6])(self, coord);
  if (existing != 0 && existing != container) {
    doDeleteContainer(reinterpret_cast<WorldContainer *>(existing));
  }
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(container) + 0x38) = 0;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(container) + 0x3c) = 0;
  if (self[0x30] != 0) {
    char **beginPtr = reinterpret_cast<char **>(self + 0x18);
    char **endPtr = reinterpret_cast<char **>(self + 0x1c);
    char **capPtr = reinterpret_cast<char **>(self + 0x20);
    if (*endPtr == *capPtr) {
      uint32_t const n = static_cast<uint32_t>((*endPtr - *beginPtr) / 4);
      uint32_t const cap = n == 0 ? 4 : n * 2;
      char **const fresh = static_cast<char **>(::operator new(cap * 4));
      char **const oldArr = reinterpret_cast<char **>(*beginPtr);
      for (uint32_t i = 0; i < n; ++i) fresh[i] = oldArr[i];
      if (*beginPtr != 0) ::operator delete(*beginPtr);
      *beginPtr = reinterpret_cast<char *>(fresh);
      *endPtr = reinterpret_cast<char *>(fresh + n);
      *capPtr = reinterpret_cast<char *>(fresh + cap);
    }
    *reinterpret_cast<char **>(*endPtr) = reinterpret_cast<char *>(container);
    *endPtr += 4;
    reinterpret_cast<Chunk *>(chunk)->addContainer(container);
    reinterpret_cast<void (*)(void *, World *)>(
        (*reinterpret_cast<void *const *const *>(container))[12])(container, world);
    return;
  }
  addContainerByServer(container);
  reinterpret_cast<Chunk *>(chunk)->addContainer(container);
}

void WorldContainerMgr::destroyContainer(WCoord const& coord)
{
  char *const self = reinterpret_cast<char *>(this);
  uint32_t const x = static_cast<uint32_t>(coord.x);
  uint32_t const y = static_cast<uint32_t>(coord.y);
  uint32_t const z = static_cast<uint32_t>(coord.z);
  uint32_t const h = 31u * (31u * x + z) + y + 0x745fu;
  uint32_t const count = *reinterpret_cast<uint32_t *>(self + 0x10);
  if (count == 0) return;
  uint32_t const bucket = h % count;
  char **const table = *reinterpret_cast<char ***>(self + 0xc);
  if (table == 0) return;
  for (char *node = table[bucket]; node != 0; node = *reinterpret_cast<char **>(node + 0x14)) {
    if (*reinterpret_cast<int *>(node) == coord.x &&
        *reinterpret_cast<int *>(node + 4) == coord.y &&
        *reinterpret_cast<int *>(node + 8) == coord.z) {
      char *const container = *reinterpret_cast<char **>(node + 0x10);
      if (container != 0 && container[0x41] == 0) container[0x41] = 1;
      return;
    }
  }
}

void WorldContainerMgr::clearContainers()
{
  char *const self = reinterpret_cast<char *>(this);
  char **const table = *reinterpret_cast<char ***>(self + 0xc);
  uint32_t const count = *reinterpret_cast<uint32_t *>(self + 0x10);
  if (table == 0) return;
  for (uint32_t i = 0; i < count; ++i) {
    char *node = table[i];
    table[i] = 0;
    while (node != 0) {
      char *const next = *reinterpret_cast<char **>(node + 0x14);
      void *const container = *reinterpret_cast<void **>(node + 0x10);
      if (container != 0) {
        void *const *const vt = *reinterpret_cast<void *const *const *>(container);
        reinterpret_cast<void (*)(void *)>(vt[1])(container);
      }
      ::operator delete(node);
      node = next;
    }
  }
}

int WorldContainerMgr::getContainer(WCoord const&)
{
  return (int)0;
}

int WorldContainerMgr::getContainerExt(WCoord const&)
{
  return (int)0;
}

void WorldContainerMgr::resetContainerByFullyCustomModel(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_0071e560((int)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void WorldContainerMgr::resetContainerByImportModel()
{
  auto_0071e670((int)((uintptr_t)this));
}

void WorldContainerMgr::addContainer(int arg0, int arg1, int arg2, int arg3, int arg4)
{
  auto_00721d8c();
}

void WorldContainerMgr::addContainerByChunk(WorldContainer* container)
{
  char *const self = reinterpret_cast<char *>(this);
  if (container == 0) return;
  char *const coord = reinterpret_cast<char *>(container) + 0x28;
  uint32_t const x = *reinterpret_cast<uint32_t *>(coord);
  uint32_t const y = *reinterpret_cast<uint32_t *>(coord + 4);
  uint32_t const z = *reinterpret_cast<uint32_t *>(coord + 8);
  uint32_t const h = 31u * (31u * x + z) + y + 0x745fu;
  uint32_t const count = *reinterpret_cast<uint32_t *>(self + 0x10);
  if (count == 0) return;
  uint32_t const bucket = h % count;
  char **const table = *reinterpret_cast<char ***>(self + 0xc);
  if (table == 0) return;
  char **link = &table[bucket];
  for (char *node = *link; node != 0; link = reinterpret_cast<char **>(node + 0x14), node = *link) {
    if (*reinterpret_cast<int *>(node) == static_cast<int>(x) &&
        *reinterpret_cast<int *>(node + 4) == static_cast<int>(y) &&
        *reinterpret_cast<int *>(node + 8) == static_cast<int>(z)) return;
  }
  World *const world = *reinterpret_cast<World **>(self + 4);
  reinterpret_cast<void (*)(void *, World *)>(
      (*reinterpret_cast<void *const *const *>(container))[12])(container, world);
  char *const fresh = static_cast<char *>(::operator new(0x18));
  *reinterpret_cast<int *>(fresh) = static_cast<int>(x);
  *reinterpret_cast<int *>(fresh + 4) = static_cast<int>(y);
  *reinterpret_cast<int *>(fresh + 8) = static_cast<int>(z);
  *reinterpret_cast<uint32_t *>(fresh + 0xc) = h;
  *reinterpret_cast<WorldContainer **>(fresh + 0x10) = container;
  *reinterpret_cast<char **>(fresh + 0x14) = 0;
  *link = fresh;
}

void WorldContainerMgr::addContainerByServer(WorldContainer* container)
{
  char *const self = reinterpret_cast<char *>(this);
  World *const world = *reinterpret_cast<World **>(self + 4);
  if (world == 0 || container == 0) return;
  char *const coord = reinterpret_cast<char *>(container) + 0x28;
  void *const existing = reinterpret_cast<void *(*)(void *, char *)>(
      (*reinterpret_cast<void *const *const *>(self))[5])(self, coord);
  if (existing != 0 && existing != container) {
    doDeleteContainer(reinterpret_cast<WorldContainer *>(existing));
  }
  uint32_t const x = *reinterpret_cast<uint32_t *>(coord);
  uint32_t const y = *reinterpret_cast<uint32_t *>(coord + 4);
  uint32_t const z = *reinterpret_cast<uint32_t *>(coord + 8);
  uint32_t const h = 31u * (31u * x + z) + y + 0x745fu;
  uint32_t const count = *reinterpret_cast<uint32_t *>(self + 0x10);
  if (count == 0) return;
  uint32_t const bucket = h % count;
  char **const table = *reinterpret_cast<char ***>(self + 0xc);
  if (table == 0) return;
  char **link = &table[bucket];
  char *node = *link;
  while (node != 0) {
    if (*reinterpret_cast<int *>(node) == static_cast<int>(x) &&
        *reinterpret_cast<int *>(node + 4) == static_cast<int>(y) &&
        *reinterpret_cast<int *>(node + 8) == static_cast<int>(z)) {
      *reinterpret_cast<WorldContainer **>(node + 0x10) = container;
      reinterpret_cast<void (*)(void *, World *)>(
          (*reinterpret_cast<void *const *const *>(container))[12])(container, world);
      return;
    }
    link = reinterpret_cast<char **>(node + 0x14);
    node = *link;
  }
  char *const fresh = static_cast<char *>(::operator new(0x18));
  *reinterpret_cast<int *>(fresh) = static_cast<int>(x);
  *reinterpret_cast<int *>(fresh + 4) = static_cast<int>(y);
  *reinterpret_cast<int *>(fresh + 8) = static_cast<int>(z);
  *reinterpret_cast<uint32_t *>(fresh + 0xc) = h;
  *reinterpret_cast<WorldContainer **>(fresh + 0x10) = container;
  *reinterpret_cast<char **>(fresh + 0x14) = 0;
  *link = fresh;
  reinterpret_cast<void (*)(void *, World *)>(
      (*reinterpret_cast<void *const *const *>(container))[12])(container, world);
}

int WorldContainerMgr::addDungeonChest(WCoord const&, int, ChunkRandGen*)
{
  return (int)0;
}

// ---- addFurnace @ 00721fb0 ----
  void WorldContainerMgr::addFurnace(int a, int b, int c)
{
  WCoord pos;
  pos.x = a;
  pos.y = b;
  pos.z = c;
  spawnFurnace(pos, 0, true);
  return;
}

// ---- addStorageBox @ 00721f58 ----
  void WorldContainerMgr::addStorageBox(int a, int b, int c)
{
  WCoord pos;
  pos.x = a;
  pos.y = b;
  pos.z = c;
  spawnStorageBox(pos, 0, true);
  return;
}

void WorldContainerMgr::doDeleteContainer(WorldContainer* arg0)
{
  auto_007220c4((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

void WorldContainerMgr::generateChestItems(_cg_tmpl_std_vector_GenerateItemDesc_std_allocator_GenerateItemDesc& arg0, int arg1, ChunkRandGen* arg2, int arg3)
{
  auto_00727860((int *)((uintptr_t)this), (int)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (int)((uintptr_t)arg2));
}

void WorldContainerMgr::getComparator(WCoord const& coord)
{
  char* const self = reinterpret_cast<char*>(this);
  char** const table = *reinterpret_cast<char***>(self + 0xc);
  uint32_t const count = *reinterpret_cast<uint32_t*>(self + 0x10);
  if (table == 0 || count == 0) return;
  uint32_t const h = (31u * (31u * static_cast<uint32_t>(coord.x) + static_cast<uint32_t>(coord.z)) +
                      static_cast<uint32_t>(coord.y) + 0x745fu) % count;
  for (char* node = table[h]; node != 0; node = *reinterpret_cast<char**>(node + 0x14)) {
    if (*reinterpret_cast<int32_t*>(node) == coord.x &&
        *reinterpret_cast<int32_t*>(node + 4) == coord.y &&
        *reinterpret_cast<int32_t*>(node + 8) == coord.z) {
      void* const container = *reinterpret_cast<void**>(node + 0x10);
      if (container != 0) {
        void** const vt = *reinterpret_cast<void***>(container);
        if (vt[29] != 0) reinterpret_cast<int (*)(void*)>(vt[29])(container);
      }
      return;
    }
  }
}

undefined4 WorldContainerMgr::getFurnace(int, int, int)
{
  return (undefined4)0;
}

// ---- getStorageBox @ 0x00721f00
void WorldContainerMgr::getStorageBox(int a1, int a2, int a3)
{
unsigned char _lcl[0x440];
  *(uint32_t *)(_lcl + 0x3F4) = a1;
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x4) = a2;
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x8) = a3;
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)) + thVSlot<0x14>())))((void *)(uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)));
  return;
}

// ---- removeContainer @ 0x00721e8c
void WorldContainerMgr::removeContainer(int a1, int a2, int a3)
{
unsigned char _lcl[0x440];
  *(uint32_t *)(_lcl + 0x3F4) = a1;
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x4) = a2;
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x8) = a3;
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)) + thVSlot<0xc>())))((void *)(uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)));
  return;
}

void WorldContainerMgr::removeContainerByChunk(WorldContainer* arg0)
{
  auto_00721c18((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

// ---- removeFurnace @ 0x00721d3c
void WorldContainerMgr::removeFurnace(int a1, int a2, int a3)
{
unsigned char _lcl[0x440];
  *(uint32_t *)(_lcl + 0x3F4) = a1;
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x4) = a2;
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x8) = a3;
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)) + thVSlot<0xc>())))((void *)(uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)));
  return;
}

// ---- removeStorageBox @ 0x00721ee8
void WorldContainerMgr::removeStorageBox(int a1, int a2, int a3)
{
unsigned char _lcl[0x440];
  *(uint32_t *)(_lcl + 0x3F4) = a1;
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x4) = a2;
  *(uint32_t *)((uintptr_t)(((_lcl + 0x400) + 4)) + 0x8) = a3;
  uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)) + thVSlot<0xc>())))((void *)(uintptr_t)(*(uint32_t *)((uintptr_t)this + 0x0)));
  return;
}

int * WorldContainerMgr::spawnComparator(WCoord const&, int, bool)
{
  return 0;
}

int WorldContainerMgr::spawnFurnace(WCoord const&, int, bool)
{
  return (int)0;
}

int WorldContainerMgr::spawnStorageBox(WCoord const&, int, bool)
{
  return (int)0;
}

static_assert(sizeof(WorldContainerMgr_layout32) == 52, "sizeof mismatch for WorldContainerMgr");
static_assert(offsetof(WorldContainerMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WorldContainerMgr_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(WorldContainerMgr_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(WorldContainerMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(WorldContainerMgr_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WorldContainerMgr_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(WorldContainerMgr_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(WorldContainerMgr_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(WorldContainerMgr_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(WorldContainerMgr_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(WorldContainerMgr_layout32, f0030_u8) == 48, "offset mismatch");


static void auto_0071e560(int param_1, undefined4 param_2){
  int extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  piVar6 = *(int **)(param_1 + 0xc);
  iVar4 = *piVar6;
  iVar3 = iRam0071e664 + 0x71e578;
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x10) != 1) {
      iVar2 = 1;
      piVar5 = piVar6;
      do {
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
        if (iVar4 != 0) goto code_r0x0071e596;
        iVar2 = iVar2 + 1;
      } while (iVar2 != *(int *)(param_1 + 0x10));
    }
  }
  else {
code_r0x0071e596:
    while( true ) {
      do {
        piVar5 = *(int **)(iVar4 + 0x10);
        if (piVar5 != (int *)0x0) {
          iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5);
          if ((iVar2 == 0x37) || (iVar2 = (**(code **)(*piVar5 + 0x3c))(piVar5), iVar2 == 0x1a)) {
            pcVar7 = *(code **)(*piVar5 + 0x148);
            func_0x00a37990(aiStack_2c,param_2);
            if (pcVar7 != *(code **)(iVar3 + iRam0071e668)) {
              (*pcVar7)(piVar5,aiStack_2c);
            }
            iVar2 = aiStack_2c[0] + -0xc;
            if ((iVar2 != *(int *)(iVar3 + iRam0071e66c)) &&
               (iVar1 = FUN_00a3795c(aiStack_2c[0] + -4,0xffffffff), iVar1 < 1)) {
              FUN_00a3796c(iVar2,auStack_30);
            }
          }
          piVar6 = *(int **)(param_1 + 0xc);
        }
        iVar2 = *(int *)(param_1 + 0x10);
        func_0x00a37c50(*(undefined4 *)(iVar4 + 0xc),iVar2);
        iVar4 = *(int *)(iVar4 + 0x14);
      } while (iVar4 != 0);
      iVar1 = extraout_r1 + 1;
      if (iVar1 == iVar2) break;
      piVar5 = piVar6 + iVar1;
      while (iVar4 = *piVar5, iVar4 == 0) {
        iVar1 = iVar1 + 1;
        piVar5 = piVar5 + 1;
        if (iVar2 == iVar1) {
          return;
        }
      }
    }
  }
  return;
}





static void auto_0071e670(int param_1){
  int extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  int iStack_24;
  
  piVar6 = *(int **)(param_1 + 0xc);
  iVar4 = *piVar6;
  iVar2 = iRam0071e770 + 0x71e686;
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x10) != 1) {
      iVar1 = 1;
      piVar5 = piVar6;
      do {
        piVar5 = piVar5 + 1;
        iVar4 = *piVar5;
        if (iVar4 != 0) goto code_r0x0071e6a4;
        iVar1 = iVar1 + 1;
      } while (iVar1 != *(int *)(param_1 + 0x10));
    }
  }
  else {
code_r0x0071e6a4:
    while( true ) {
      do {
        piVar5 = *(int **)(iVar4 + 0x10);
        if (piVar5 != (int *)0x0) {
          iVar1 = (**(code **)(*piVar5 + 0x3c))(piVar5);
          if ((iVar1 == 0x40) || (iVar1 = (**(code **)(*piVar5 + 0x3c))(piVar5), iVar1 == 0x1a)) {
            pcVar7 = *(code **)(*piVar5 + 0x148);
            func_0x00a37978(&iStack_24,iRam0071e774 + 0x71e712,auStack_2c);
            if (pcVar7 != *(code **)(iVar2 + iRam0071e778)) {
              (*pcVar7)(piVar5,&iStack_24);
            }
            iVar1 = iStack_24 + -0xc;
            if ((iVar1 != *(int *)(iVar2 + iRam0071e77c)) &&
               (iVar3 = FUN_00a3795c(iStack_24 + -4,0xffffffff), iVar3 < 1)) {
              FUN_00a3796c(iVar1,auStack_28);
            }
          }
          piVar6 = *(int **)(param_1 + 0xc);
        }
        iVar1 = *(int *)(param_1 + 0x10);
        func_0x00a37c50(*(undefined4 *)(iVar4 + 0xc),iVar1);
        iVar4 = *(int *)(iVar4 + 0x14);
      } while (iVar4 != 0);
      iVar3 = extraout_r1 + 1;
      if (iVar3 == iVar1) break;
      piVar5 = piVar6 + iVar3;
      while (iVar4 = *piVar5, iVar4 == 0) {
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
        if (iVar1 == iVar3) {
          return;
        }
      }
    }
  }
  return;
}





static void auto_00727860(int *param_1, int param_2, int param_3, int param_4){
  int *piVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined1 uStack00000184;
  undefined1 uStack00000188;
  undefined1 uStack0000018c;
  int aiStack_224 [128];
  
  iVar12 = iRam00727b34;
  if ((param_1[1] - *param_1 >> 2) * -0x55555555 != 0) {
    param_1[1] = *param_1;
  }
  if (param_3 == 0) {
    param_3 = func_0x00997a60();
  }
  iVar4 = param_2 * 100 + 1;
  if (param_4 == 0) {
    iVar8 = 0;
    *(int *)((intptr_t)aiStack_224 + iVar12 + 0x210) = param_2 * 100 + 0x65;
    uVar7 = *(undefined4 *)(iRam00727b38 + 0x7278c2);
    *(int **)((intptr_t)aiStack_224 + iVar12 + 0x20c) = param_1;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar12 + 0x208) = uVar7;
    while( true ) {
      uVar7 = **(undefined4 **)((intptr_t)aiStack_224 + iVar12 + 0x208);
      *(undefined4 *)((intptr_t)aiStack_224 + iVar12 + 0x204) = uVar7;
      piVar1 = (int *)func_0x00ade630(uVar7);
      if (piVar1[3] == 0) break;
      iVar10 = piVar1[1];
      func_0x00a37c50(iVar4,iVar10);
      piVar1 = *(int **)(extraout_r1 * 4 + *piVar1);
      if (piVar1 == (int *)0x0) break;
      iVar9 = ((int *)*piVar1)[1];
      piVar2 = (int *)*piVar1;
      while (iVar4 != iVar9) {
        piVar5 = (int *)*piVar2;
        if (piVar5 == (int *)0x0) goto code_r0x00727950;
        iVar9 = piVar5[1];
        func_0x00a37c50(iVar9,iVar10);
        piVar1 = piVar2;
        piVar2 = piVar5;
        if (extraout_r1 != extraout_r1_00) goto code_r0x00727950;
      }
      iVar10 = *piVar1;
      if (iVar10 == 0) break;
      func_0x009d3668(param_3);
      func_0x00a37c50(*(undefined4 *)(param_3 + 2),uRam00727b3c);
      if (extraout_r1_01 < *(int *)(iVar10 + 0x10)) {
        *(int *)((intptr_t)aiStack_224 + iVar8 * 4 + iVar12 + 0x218) = iVar10 + 8;
        iVar8 = iVar8 + 1;
      }
      iVar4 = iVar4 + 1;
      if (iVar4 == *(int *)((intptr_t)aiStack_224 + iVar12 + 0x210)) break;
    }
code_r0x00727950:
    *(undefined4 *)(&uStack00000184 + iVar12) = 0;
    *(undefined4 *)(&uStack00000188 + iVar12) = 0;
    *(undefined4 *)(&uStack0000018c + iVar12) = 0;
    iVar4 = (intptr_t)aiStack_224 + iVar12 + 0x218;
    iVar10 = *(int *)((intptr_t)aiStack_224 + iVar12 + 0x20c);
    piVar1 = (int *)(&uStack00000184 + iVar12);
    if (iVar8 == 0) {
      return;
    }
  }
  else {
    piVar1 = (int *)(&uStack00000184 + iVar12);
    *(undefined4 *)((intptr_t)aiStack_224 + iVar12 + 0x20c) = 0;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar12 + 0x204) = 0;
    *(int **)((intptr_t)aiStack_224 + iVar12 + 0x214) = param_1;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar12 + 0x208) = *(undefined4 *)(iRam00727b40 + 0x727a7e);
    while( true ) {
      uVar7 = **(undefined4 **)((intptr_t)aiStack_224 + iVar12 + 0x208);
      *(undefined4 *)((intptr_t)aiStack_224 + iVar12 + 0x210) = uVar7;
      piVar2 = (int *)func_0x00ade630(uVar7);
      if (piVar2[3] == 0) break;
      iVar8 = piVar2[1];
      func_0x00a37c50(iVar4,iVar8);
      piVar2 = *(int **)(extraout_r1_03 * 4 + *piVar2);
      if (piVar2 == (int *)0x0) break;
      iVar10 = ((int *)*piVar2)[1];
      piVar5 = (int *)*piVar2;
      while (iVar4 != iVar10) {
        piVar11 = (int *)*piVar5;
        if (piVar11 == (int *)0x0) goto code_r0x00727afa;
        iVar10 = piVar11[1];
        func_0x00a37c50(iVar10,iVar8);
        piVar2 = piVar5;
        piVar5 = piVar11;
        if (extraout_r1_03 != extraout_r1_04) goto code_r0x00727afa;
      }
      iVar8 = *piVar2;
      if (iVar8 == 0) break;
      iVar10 = *(int *)((intptr_t)aiStack_224 + iVar12 + 0x20c);
      *(undefined4 *)((intptr_t)aiStack_224 + iVar12 + 0x20c) = *(undefined4 *)(iVar8 + 0x10);
      *(int *)((intptr_t)aiStack_224 + iVar10 + iVar12 + 0x218) = iVar8 + 8;
      iVar4 = iVar4 + 1;
      *(undefined4 *)((intptr_t)piVar1 + iVar10) = *(undefined4 *)((intptr_t)aiStack_224 + iVar12 + 0x20c);
      *(int *)((intptr_t)aiStack_224 + iVar12 + 0x20c) = iVar10 + 4;
      iVar8 = *(int *)((intptr_t)aiStack_224 + iVar12 + 0x204) + 1;
      *(int *)((intptr_t)aiStack_224 + iVar12 + 0x204) = iVar8;
      if (iVar8 == 100) break;
    }
code_r0x00727afa:
    iVar10 = *(int *)((intptr_t)aiStack_224 + iVar12 + 0x214);
    iVar8 = func_0x009979ac(piVar1,*(undefined4 *)((intptr_t)aiStack_224 + iVar12 + 0x204),param_3,
                            0xffffffff);
    if (iVar8 < 0) {
      return;
    }
    iVar4 = (intptr_t)aiStack_224 + iVar12 + 0x218;
    *(undefined4 *)((intptr_t)aiStack_224 + iVar12 + 0x218) = *(undefined4 *)(iVar4 + iVar8 * 4);
    *(undefined4 *)(&uStack00000184 + iVar12) = 0;
    *(undefined4 *)(&uStack00000188 + iVar12) = 0;
    *(undefined4 *)(&uStack0000018c + iVar12) = 0;
    iVar8 = 1;
  }
  iVar12 = 0;
code_r0x00727970:
  do {
    iVar9 = *(int *)(iVar4 + iVar12 * 4);
    if (*(int *)(iVar9 + 0xc) == 0) {
      piVar2 = (int *)(iVar9 + 0x10);
      do {
        while( true ) {
          if (*piVar2 == 0) goto joined_r0x00727a42;
          func_0x009d3668(param_3);
          func_0x00a37c50(*(undefined4 *)(param_3 + 2),uRam00727b3c);
          if (extraout_r1_02 < piVar2[0x14]) break;
code_r0x00727986:
          piVar2 = piVar2 + 1;
          if (piVar2 == (int *)(iVar9 + 0x38)) goto joined_r0x00727a42;
        }
        iVar3 = *piVar2;
        *piVar1 = iVar3;
        piVar1[1] = piVar2[10];
        piVar5 = *(int **)(iVar10 + 4);
        if (piVar5 == *(int **)(iVar10 + 8)) {
          func_0x0072777c(iVar10,piVar1);
          goto code_r0x00727986;
        }
        iVar6 = 0;
        if (piVar5 != (int *)0x0) {
          *piVar5 = iVar3;
          piVar5[1] = piVar1[1];
          piVar5[2] = piVar1[2];
          iVar6 = *(int *)(iVar10 + 4);
        }
        piVar2 = piVar2 + 1;
        *(int *)(iVar10 + 4) = iVar6 + 0xc;
      } while (piVar2 != (int *)(iVar9 + 0x38));
    }
    else {
      iVar3 = func_0x009979ac(iVar9 + 0x60,10,param_3,0xffffffff);
      if (-1 < iVar3) {
        iVar9 = iVar9 + iVar3 * 4;
        iVar3 = *(int *)(iVar9 + 0x10);
        *piVar1 = iVar3;
        piVar1[1] = *(int *)(iVar9 + 0x38);
        piVar2 = *(int **)(iVar10 + 4);
        if (piVar2 == *(int **)(iVar10 + 8)) {
          func_0x0072777c(iVar10,piVar1);
          iVar12 = iVar12 + 1;
          if (iVar8 <= iVar12) {
            return;
          }
          goto code_r0x00727970;
        }
        iVar9 = 0;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar3;
          piVar2[1] = piVar1[1];
          piVar2[2] = piVar1[2];
          iVar9 = *(int *)(iVar10 + 4);
        }
        *(int *)(iVar10 + 4) = iVar9 + 0xc;
      }
    }
joined_r0x00727a42:
    iVar12 = iVar12 + 1;
    if (iVar8 <= iVar12) {
      return;
    }
  } while( true );
}





static void auto_00721c18(int param_1, int *param_2){
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  
  iVar3 = param_2[10];
  iVar4 = param_2[0xb];
  iVar8 = *(int *)(param_1 + 0x10);
  iVar5 = param_2[0xc];
  puVar6 = *(undefined4 **)(param_1 + 0xc);
  func_0x00a37c50(iRam00721d38 + iVar4 + (iVar3 * 0x1f + iVar5) * 0x1f,iVar8);
  piVar9 = (int *)puVar6[extraout_r1];
  while( true ) {
    if (piVar9 == (int *)0x0) goto code_r0x00721cba;
    if (((iVar3 == *piVar9) && (iVar4 == piVar9[1])) && (iVar5 == piVar9[2])) break;
    piVar9 = (int *)piVar9[5];
  }
  (**(code **)(*(int *)piVar9[4] + 0x38))();
  func_0x00a37c50(piVar9[3],*(undefined4 *)(param_1 + 0x10));
  piVar7 = (int *)(*(int *)(param_1 + 0xc) + extraout_r1_00 * 4);
  iVar3 = piVar9[5];
  piVar1 = (int *)*piVar7;
  if ((int *)*piVar7 == piVar9) goto code_r0x00721d32;
  while ((int *)piVar1[5] != piVar9) {
    piVar1 = (int *)piVar1[5];
  }
code_r0x00721ca0:
  piVar1[5] = iVar3;
code_r0x00721ca2:
  FUN_00a379c4(piVar9);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  return;
code_r0x00721cba:
  piVar9 = (int *)*puVar6;
  if (piVar9 == (int *)0x0) {
    if (iVar8 == 1) {
      return;
    }
    iVar3 = 1;
    puVar2 = puVar6;
    while( true ) {
      puVar2 = puVar2 + 1;
      piVar9 = (int *)*puVar2;
      if (piVar9 != (int *)0x0) break;
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar8) {
        return;
      }
    }
  }
  while ((int *)piVar9[4] != param_2) {
    func_0x00a37c50(piVar9[3],iVar8);
    piVar9 = (int *)piVar9[5];
    if (piVar9 == (int *)0x0) {
      iVar3 = extraout_r1_01 + 1;
      if (iVar3 == iVar8) {
        return;
      }
      puVar2 = puVar6 + iVar3;
      while (piVar9 = (int *)*puVar2, piVar9 == (int *)0x0) {
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
        if (iVar3 == iVar8) {
          return;
        }
      }
    }
  }
  (**(code **)(*param_2 + 0x38))(param_2);
  func_0x00a37c50(piVar9[3],*(undefined4 *)(param_1 + 0x10));
  piVar7 = (int *)(*(int *)(param_1 + 0xc) + extraout_r1_02 * 4);
  iVar3 = piVar9[5];
  piVar1 = (int *)*piVar7;
  if (piVar9 == (int *)*piVar7) {
code_r0x00721d32:
    *piVar7 = iVar3;
    goto code_r0x00721ca2;
  }
  while (piVar9 != (int *)piVar1[5]) {
    piVar1 = (int *)piVar1[5];
  }
  goto code_r0x00721ca0;
}





static void auto_007220c4(int param_1, int *param_2){
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x70))(param_2);
  }
  (**(code **)(*param_2 + 0x38))(param_2);
  iVar1 = param_2[0xb];
  iVar9 = param_2[10];
  iVar4 = param_2[0xc];
  iVar8 = *(int *)(param_1 + 0x10);
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  func_0x00a37c50(iRam00722228 + iVar1 + (iVar9 * 0x1f + iVar4) * 0x1f,iVar8);
  piVar3 = (int *)puVar5[extraout_r1];
  while( true ) {
    if (piVar3 == (int *)0x0) goto code_r0x00722154;
    if (((iVar9 == *piVar3) && (iVar1 == piVar3[1])) && (iVar4 == piVar3[2])) break;
    piVar3 = (int *)piVar3[5];
  }
  if ((int *)piVar3[4] != param_2) goto code_r0x00722154;
  func_0x00a37c50(piVar3[3],iVar8);
  piVar7 = (int *)(uintptr_t)(puVar5 + extraout_r1_02);
  iVar1 = piVar3[5];
  piVar2 = (int *)*piVar7;
  if ((int *)*piVar7 == piVar3) goto code_r0x00722204;
  while ((int *)piVar2[5] != piVar3) {
    piVar2 = (int *)piVar2[5];
  }
code_r0x007221e6:
  piVar2[5] = iVar1;
code_r0x007221e8:
  FUN_00a379c4(piVar3);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
code_r0x007221a0:
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))(*(int **)(param_1 + 4),param_2 + 10);
  if (iVar1 != 0) {
    FUN_009cac44(iVar1,param_2,1);
  }
  return;
code_r0x00722154:
  piVar3 = (int *)*puVar5;
  if (piVar3 == (int *)0x0) {
    if (iVar8 != 1) {
      iVar1 = 1;
      puVar6 = puVar5;
      do {
        puVar6 = puVar6 + 1;
        piVar3 = (int *)*puVar6;
        if (piVar3 != (int *)0x0) goto code_r0x00722174;
        iVar1 = iVar1 + 1;
      } while (iVar1 != iVar8);
    }
    goto code_r0x007221a0;
  }
code_r0x00722174:
  if ((int *)piVar3[4] != param_2) {
    func_0x00a37c50(piVar3[3],iVar8);
    piVar3 = (int *)piVar3[5];
    if (piVar3 == (int *)0x0) {
      iVar1 = extraout_r1_00 + 1;
      if (iVar1 == iVar8) goto code_r0x007221a0;
      puVar6 = puVar5 + iVar1;
      while (piVar3 = (int *)*puVar6, piVar3 == (int *)0x0) {
        iVar1 = iVar1 + 1;
        puVar6 = puVar6 + 1;
        if (iVar1 == iVar8) goto code_r0x007221a0;
      }
    }
    goto code_r0x00722174;
  }
  func_0x00a37c50(piVar3[3],iVar8);
  piVar7 = (int *)(uintptr_t)(puVar5 + extraout_r1_01);
  iVar1 = piVar3[5];
  piVar2 = (int *)*piVar7;
  if (piVar3 != (int *)*piVar7) {
    while (piVar3 != (int *)piVar2[5]) {
      piVar2 = (int *)piVar2[5];
    }
    goto code_r0x007221e6;
  }
code_r0x00722204:
  *piVar7 = iVar1;
  goto code_r0x007221e8;
}





/* WARNING: Control flow encountered bad instruction data */

static undefined4 auto_00721d8c(){
  int in_stack_00000000;
  
  if (in_stack_00000000 - 1U < 0x17) {
    func_0x00a37de0(in_stack_00000000 - 1U);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}



