/* class: ContainerOneQuarterBlock */
#include "gen/game/ContainerOneQuarterBlock.h"
#include "gen/th_abi.h"
#include <cstring>
#include <new>

ContainerOneQuarterBlock::ContainerOneQuarterBlock()
{
}

ContainerOneQuarterBlock::ContainerOneQuarterBlock(WCoord const&)
{
}

ContainerOneQuarterBlock::~ContainerOneQuarterBlock()
{
}

void ContainerOneQuarterBlock::enterWorld(World* w)
{
  WorldContainer::enterWorld(w);
}

// ---- getObjType @ 00706018
undefined4 ContainerOneQuarterBlock::getObjType()
{
  return 0x43;
}

// ---- getUnionType @ 00706014
undefined4 ContainerOneQuarterBlock::getUnionType()
{
  return 0x33;
}

undefined4 ContainerOneQuarterBlock::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerOneQuarterBlock::load(void const*)
{
  return (undefined4)0;
}

// ---- updateTick @ 0x00706058
void ContainerOneQuarterBlock::updateTick()
{
  if (*thAt<0x60, uint8_t>(this)) {
    if (*thAt<0x20, uint32_t>(this)) {
      uintptr_t _t0 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))) + thVSlot<0xa4>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*thAt<0x20, uint32_t>(this))));
      uintptr_t _t1 = (*(uintptr_t (*)(void *))(*(uintptr_t *)((uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)) + thVSlot<0xc>())))((void *)(uintptr_t)(*(uint32_t *)(uintptr_t)(_t0)));
    }
  }
  return;
}

void ContainerOneQuarterBlock::convertRotateByBluePrint(int arg1)
{
  if (*thAt<0x50, uint32_t>(this) - 1 > 1) {
    return;
  }
  changeDataByRotateBluePrint(arg1);
  if ((arg1 & ~2) == 1 || static_cast<unsigned int>(arg1 - 6) <= 1) {
    if (*thAt<0x50, uint32_t>(this) == 1) {
      *thAt<0x50, uint32_t>(this) = 2;
    } else {
      *thAt<0x50, uint32_t>(this) = 1;
    }
  }
  uintptr_t const obj = *thAt<0x20, uint32_t>(this);
  if (obj != 0) {
    typedef void (*Fn)(void*, uintptr_t, int);
    Fn const fn = reinterpret_cast<Fn>(*reinterpret_cast<uintptr_t*>(
        *reinterpret_cast<uintptr_t*>(obj) + thVSlot<0x68>()));
    fn(reinterpret_cast<void*>(obj), reinterpret_cast<uintptr_t>(thAt<0x28>(this)), 1);
  }
}

void ContainerOneQuarterBlock::addBlockDataByPlace(int a1, Ogre::Vector3 const& pos, bool b, int a4)
{
  int32_t cur = static_cast<int32_t>(f0050_u32);
  if (cur < 0) {
    int32_t np = cur;
    if (static_cast<uint32_t>(a1 - 4) <= 1u) {
      np = 0;
    } else if (a1 <= 1) {
      np = 1;
    } else if (static_cast<uint32_t>(a1 - 2) <= 1u) {
      np = 2;
    }
    if (np != cur) {
      f0050_u32 = static_cast<uint32_t>(np);
    }
  }
  int32_t const index = static_cast<int32_t>(getPlacePosIndex(pos, b, a4));
  if (index < 0) {
    return;
  }
  if (f0058_u32 == f005c_u32) {
    uint32_t const capBytes = f005c_u32 - f0054_u32;
    uint32_t const newCapBytes = capBytes == 0 ? 16 : capBytes * 2;
    void *const mem = ::operator new(newCapBytes);
    uint32_t const used = f0058_u32 - f0054_u32;
    if (used != 0) {
      ::memcpy(mem, reinterpret_cast<void *>(static_cast<uintptr_t>(f0054_u32)), used);
    }
    if (f0054_u32 != 0) {
      ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(f0054_u32)));
    }
    f0054_u32 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem));
    f0058_u32 = f0054_u32 + used;
    f005c_u32 = f0054_u32 + newCapBytes;
  }
  *reinterpret_cast<int32_t *>(static_cast<uintptr_t>(f0058_u32)) = index;
  f0058_u32 += 4;
}

void ContainerOneQuarterBlock::getBlockGeomID(int* out1, int* out2)
{
  uint32_t *const begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f0054_u32));
  uint32_t *const end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f0058_u32));
  size_t const n = static_cast<size_t>(end - begin);
  for (size_t i = 0; i < n; ++i) {
    uint32_t const v = begin[i];
    if (f0050_u32 == 0) {
      out1[i] = static_cast<int>(v);
      out2[i] = static_cast<int>(v);
    } else {
      uint32_t const sign = v >> 31;
      int32_t const first = (static_cast<int32_t>(v + sign) >> 1) + 1;
      int32_t const low = static_cast<int32_t>((v + sign) & 1u) - static_cast<int32_t>(sign);
      uint32_t const mode = f0050_u32;
      uint32_t const msign = mode >> 31;
      int32_t const base = (static_cast<int32_t>(mode + msign) >> 1) << 1;
      out1[i] = first;
      out2[i] = base + low;
    }
  }
}

void ContainerOneQuarterBlock::changeDataByRotateBluePrint(int a1)
{
  uint32_t *const begin = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f0054_u32));
  uint32_t *const end = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(f0058_u32));
  size_t const n = static_cast<size_t>(end - begin);
  uint32_t const r7 = static_cast<uint32_t>(a1) & ~4u;
  uint32_t const r8 = static_cast<uint32_t>(a1 - 3);
  for (size_t i = 0; i < n; ++i) {
    int32_t const mode = static_cast<int32_t>(f0050_u32);
    if (static_cast<uint32_t>(mode - 1) > 1u) {
      continue;
    }
    bool change = false;
    if (r7 == 2) {
      change = true;
    } else if (mode == 1) {
      if (r8 <= 1u || a1 == 1) {
        change = true;
      }
    } else if (mode == 2) {
      if (a1 == 5 || a1 == 1) {
        change = true;
      }
    }
    if (change) {
      uint32_t v = begin[i];
      begin[i] = (v & 1u) != 0 ? v - 1 : v + 1;
    }
  }
}

undefined4 ContainerOneQuarterBlock::canPlacedAgain(Ogre::Vector3 const& pos, bool a2, int a3)
{
  if (static_cast<int>(f0050_u32) < 0) return 0;
  int const idx = static_cast<int>(getPlacePosIndex(pos, a2, a3));
  if (idx < 0) return 0;
  char *const self = reinterpret_cast<char *>(this);
  uint32_t const *const begin = *reinterpret_cast<uint32_t const *const *>(self + 0x54);
  uint32_t const *const end = *reinterpret_cast<uint32_t const *const *>(self + 0x58);
  for (uint32_t const *it = begin; it != end; ++it) {
    if (static_cast<int>(*it) == idx) return 0;
  }
  return 1;
}

undefined4 ContainerOneQuarterBlock::createCollideData(CollisionDetect*, WCoord const&)
{
  return (undefined4)0;
}

undefined4 ContainerOneQuarterBlock::getPlacePosIndex(Ogre::Vector3 const&, bool, int)
{
  return (undefined4)0;
}

static_assert(sizeof(ContainerOneQuarterBlock_layout32) == 104, "sizeof mismatch for ContainerOneQuarterBlock");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, f0060_u8) == 96, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, _pad_0019) == 25, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerOneQuarterBlock_layout32, _pad_0061) == 97, "offset mismatch");
