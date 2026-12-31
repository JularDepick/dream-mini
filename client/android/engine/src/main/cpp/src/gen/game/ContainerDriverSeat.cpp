/* class: ContainerDriverSeat */
#include "gen/game/ContainerDriverSeat.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "game/gp8_rt.h"
#include "game/World.h"
#include "gen/game/VehicleWorld.h"
#include <cstring>

namespace {
/* 16 字节座位部件条目: 格坐标 + 标志位 + 3 字节填充. */
struct SeatPartData16
{
  int32_t x;
  int32_t y;
  int32_t z;
  uint8_t flag;
  uint8_t pad[3];
};
}

static int32_t iTiWorld = 0;       /* 原库 GOT 槽 0x01bb6bc0, typeinfo for World */
static int32_t iTiVehicleWorld = 0; /* 原库 GOT 槽 0x01bb6bc4, typeinfo for VehicleWorld */

extern "C" intptr_t stub_func_0x006fc870(...);

ContainerDriverSeat::ContainerDriverSeat()
{
}

ContainerDriverSeat::ContainerDriverSeat(WCoord const&)
{
}

ContainerDriverSeat::~ContainerDriverSeat()
{
}

// ---- onAttachUI @ 006fbae0
void ContainerDriverSeat::onAttachUI()
{
  f0008_u8 = 1;
  return;
}

// ---- onDetachUI @ 006fbae8
void ContainerDriverSeat::onDetachUI()
{
  f0008_u8 = 0;
  return;
}

// ---- enterWorld @ 0x006fbb7c ----
void ContainerDriverSeat::enterWorld(World* arg1)
{
  /* 非载具世界把世界指针存 +0x20 返回; 载具世界动态转型为 VehicleWorld 存 +0x24,
     再经虚槽 58(getRealWorld) 取真实世界存 +0x20; 原库对 vt[58] 是否基类实现判等,
     基类实现即直读 +0x610 字段. */
  if (arg1->isVehicleWorld() == 0) {
    f0020_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));
    return;
  }
  VehicleWorld* const vw = reinterpret_cast<VehicleWorld*>(__dynamic_cast(
      arg1, *reinterpret_cast<uint32_t*>(&iTiWorld),
      *reinterpret_cast<uint32_t*>(&iTiVehicleWorld), 0));
  f0024_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vw));
  f0020_ptr = static_cast<uint32_t>(vw->getRealWorld());
  return;
}

// ---- leaveWorld @ 006fde58 ----
void ContainerDriverSeat::leaveWorld()
{
  WorldContainer::leaveWorld();
  return;
}

// ---- getObjType @ 006fbadc
undefined4 ContainerDriverSeat::getObjType()
{
  return 0x3a;
}

// ---- getUnionType @ 006fbad8
undefined4 ContainerDriverSeat::getUnionType()
{
  return 0x29;
}

undefined4 ContainerDriverSeat::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerDriverSeat::load(void const*)
{
  return (undefined4)0;
}

undefined4 ContainerDriverSeat::ConvertIdtoKeyVal(int)
{
  return (undefined4)0;
}

int ContainerDriverSeat::ConvertKeyValtoId(int)
{
  return (int)0;
}

int ContainerDriverSeat::FindNextEmptyKeyId()
{
  return (int)0;
}

undefined4 ContainerDriverSeat::RefreshSeatBindKeys()
{
  return (undefined4)41;
}

undefined4 ContainerDriverSeat::addKeyBindInfo(WCoord, bool)
{
  return (undefined4)41;
}

void ContainerDriverSeat::addOnePartData(WCoord a1, bool a2)
{
  /* +0x68..+0x70 为 16 字节条目向量的起止和容量槽. */
  uint8_t *const begin =
      reinterpret_cast<uint8_t *>(gpGetPtrSlot(*thAt<0x68, uint32_t>(this)));
  uint8_t *end = reinterpret_cast<uint8_t *>(gpGetPtrSlot(*thAt<0x6c, uint32_t>(this)));
  uint8_t *const cap =
      reinterpret_cast<uint8_t *>(gpGetPtrSlot(*thAt<0x70, uint32_t>(this)));
  for (uint8_t *p = begin; p != end; p += 0x10) {
    SeatPartData16 *const part = reinterpret_cast<SeatPartData16 *>(p);
    if (part->x == a1.x && part->y == a1.y && part->z == a1.z) {
      part->flag = a2 ? 1 : 0;
      return;
    }
  }
  if (cap == end) {
    stub_func_0x006fc870(thAt<0x68>(this));
    return;
  }
  if (end != nullptr) {
    SeatPartData16 *const part = reinterpret_cast<SeatPartData16 *>(end);
    part->x = a1.x;
    part->y = a1.y;
    part->z = a1.z;
    part->flag = a2 ? 1 : 0;
    part->pad[0] = 0;
    part->pad[1] = 0;
    part->pad[2] = 0;
  }
  gpSetPtrSlot(*thAt<0x6c, uint32_t>(this),
               reinterpret_cast<uintptr_t>(end + 0x10));
}

void ContainerDriverSeat::deleteOnePartData(WCoord a1)
{
  /* 命中坐标后把后续 16 字节条目整体前移并收缩尾槽. */
  uint8_t *const begin =
      reinterpret_cast<uint8_t *>(gpGetPtrSlot(*thAt<0x68, uint32_t>(this)));
  uint8_t *const end =
      reinterpret_cast<uint8_t *>(gpGetPtrSlot(*thAt<0x6c, uint32_t>(this)));
  for (uint8_t *p = begin; p != end; p += 0x10) {
    int32_t const *const f = reinterpret_cast<int32_t const *>(p);
    if (f[0] != a1.x || f[1] != a1.y || f[2] != a1.z) {
      continue;
    }
    uint8_t *const next = p + 0x10;
    if (next != end) {
      std::memmove(p, next, static_cast<size_t>(end - next));
    }
    gpSetPtrSlot(*thAt<0x6c, uint32_t>(this),
                 reinterpret_cast<uintptr_t>(end - 0x10));
    return;
  }
}

undefined1 ContainerDriverSeat::getPartData(WCoord)
{
  return (undefined1)0;
}

void ContainerDriverSeat::resetPartData(_cg_tmpl_std_vector_SeatPartData_std_allocator_SeatPartData& parts)
{
  /* 入参前三字为旧 ABI vector; 原函数先收回自身 end, 再拷贝入参. */
  uint32_t srcSlots[3];
  std::memcpy(srcSlots, &parts, sizeof(srcSlots));
  uint8_t const *srcBegin =
      reinterpret_cast<uint8_t const *>(gpGetPtrSlot(srcSlots[0]));
  uint8_t const *srcEnd =
      reinterpret_cast<uint8_t const *>(gpGetPtrSlot(srcSlots[1]));

  uint32_t &beginSlot = *thAt<0x68, uint32_t>(this);
  uint32_t &endSlot = *thAt<0x6c, uint32_t>(this);
  uint32_t &capSlot = *thAt<0x70, uint32_t>(this);
  uint8_t *dstBegin = reinterpret_cast<uint8_t *>(gpGetPtrSlot(beginSlot));
  uint8_t *dstCap = reinterpret_cast<uint8_t *>(gpGetPtrSlot(capSlot));
  uint8_t *dstEnd;

  size_t const copyBytes = static_cast<size_t>(srcEnd - srcBegin);
  size_t const capacityBytes = static_cast<size_t>(dstCap - dstBegin);
  if (copyBytes > capacityBytes) {
    uint8_t *nextBegin = copyBytes == 0
                             ? nullptr
                             : static_cast<uint8_t *>(::operator new(copyBytes));
    if (copyBytes != 0) {
      std::memcpy(nextBegin, srcBegin, copyBytes);
    }
    if (dstBegin != nullptr) {
      ::operator delete(dstBegin);
    }
    dstBegin = nextBegin;
    dstEnd = nextBegin + copyBytes;
    dstCap = nextBegin + copyBytes;
  } else {
    if (copyBytes != 0) {
      std::memcpy(dstBegin, srcBegin, copyBytes);
    }
    dstEnd = dstBegin + copyBytes;
  }

  gpSetPtrSlot(beginSlot, reinterpret_cast<uintptr_t>(dstBegin));
  gpSetPtrSlot(endSlot, reinterpret_cast<uintptr_t>(dstEnd));
  gpSetPtrSlot(capSlot, reinterpret_cast<uintptr_t>(dstCap));
}

static_assert(sizeof(ContainerDriverSeat_layout32) == 120, "sizeof mismatch for ContainerDriverSeat");
static_assert(offsetof(ContainerDriverSeat_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f0008_u8) == 8, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f0068_ptr) == 104, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f006c_ptr) == 108, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, _pad_0014) == 20, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, _pad_0015) == 21, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, _pad_0028) == 40, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, _pad_0050) == 80, "offset mismatch");
static_assert(offsetof(ContainerDriverSeat_layout32, _pad_0074) == 116, "offset mismatch");
