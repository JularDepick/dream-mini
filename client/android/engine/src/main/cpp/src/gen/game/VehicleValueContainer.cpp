/* class: VehicleValueContainer */
#include "gen/game/VehicleValueContainer.h"
#include "gen/th_abi.h"

VehicleValueContainer::VehicleValueContainer()
{
}

// ---- ~VehicleValueContainer @ 00da4014 ----
VehicleValueContainer::~VehicleValueContainer()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  VehicleContainer::~VehicleContainer();
  return;
}

// ---- getObjType @ 00da3fa8
undefined4 VehicleValueContainer::getObjType()
{
  return 0;
}

// ---- getUnionType @ 00da3fac
undefined4 VehicleValueContainer::getUnionType()
{
  return 1;
}

undefined4 VehicleValueContainer::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- load @ 0x00da3fc0 ----
undefined4 VehicleValueContainer::load(void const *arg1)
{
  const char *p = reinterpret_cast<const char *>(arg1);
  const char *vtable = p - *reinterpret_cast<const int32_t *>(p);
  const char *common = 0;
  if (4 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[2];
    const char *field = p + off;
    if (off != 0) {
      common = field + *reinterpret_cast<const int32_t *>(field);
    }
  }
  WorldContainer::loadContainerCommon(reinterpret_cast<FBSave::ContainerCommon const *>(common));
  uint32_t v = 0;
  if (6 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[3];
    if (off != 0) {
      v = *reinterpret_cast<const uint32_t *>(p + off);
    }
  }
  *thAt<0x50, uint32_t>(this) = v;
  v = 0;
  if (8 < *reinterpret_cast<const uint16_t *>(vtable)) {
    uint32_t off = reinterpret_cast<const uint16_t *>(vtable)[4];
    if (off != 0) {
      v = *reinterpret_cast<const uint32_t *>(p + off);
    }
  }
  *thAt<0x54, uint32_t>(this) = v;
  return 1;
}

static_assert(sizeof(VehicleValueContainer_layout32) == 88, "sizeof mismatch for VehicleValueContainer");
static_assert(offsetof(VehicleValueContainer_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VehicleValueContainer_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(VehicleValueContainer_layout32, f0054_u32) == 84, "offset mismatch");
