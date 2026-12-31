/* class: ContainerMecha */
#include "gen/game/ContainerMecha.h"
#include "gen/th_abi.h"
#include "gen/net/netrt.h"
#include "gen/game/ActorMechaUnit.h"

ContainerMecha::ContainerMecha()
{
}

ContainerMecha::ContainerMecha(WCoord const& p1)
{
  // 0x00702d48: 逐槽清零 + WCoord 三字段 (p1+0/+4/+8) 落到 this+0x28/+0x2c/+0x30.
  __nf<uint32_t>(this, 0x4) = 0;
  __nf<uint8_t>(this, 0x8) = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x14) = 0;
  __nf<uint32_t>(this, 0x20) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = __nf<uint32_t>((void const *)&p1, 0x0);
  __nf<uint32_t>(this, 0x2c) = __nf<uint32_t>((void const *)&p1, 0x4);
  __nf<uint32_t>(this, 0x30) = __nf<uint32_t>((void const *)&p1, 0x8);
  __nf<uint8_t>(this, 0x40) = 0;
  __nf<uint8_t>(this, 0x41) = 0;
  __nf<uint32_t>(this, 0x1c) = 0xffffffffu;
  __nf<uint32_t>(this, 0x50) = 0;
  __nf<uint32_t>(this, 0x54) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x48) = 0;
  __nf<uint32_t>(this, 0x4c) = 0;
  __nf<uint32_t>(this, 0x18) = 0;
  __nf<uint8_t>(this, 0x58) = 0;
  __nf<uint32_t>(this, 0x5c) = 0;
  __nf<uint32_t>(this, 0x60) = 0;
  __nf<uint8_t>(this, 0x64) = 0;
  __nf<uint32_t>(this, 0x68) = 1;
  __nf<uint32_t>(this, 0x74) = 0;
  __nf<uint8_t>(this, 0x6c) = 0;
  __nf<uint8_t>(this, 0x78) = 0;
  __nf<uint32_t>(this, 0x70) = 0;
  __nf<uint32_t>(this, 0x7c) = 0;
  return;
}

// ---- ~ContainerMecha @ 00702bcc ----
ContainerMecha::~ContainerMecha()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

// ---- getObjType @ 00702bc8
undefined4 ContainerMecha::getObjType()
{
  return 0x1e;
}

// ---- getUnionType @ 00702bc0
undefined4 ContainerMecha::getUnionType()
{
  return 0xe;
}

undefined4 ContainerMecha::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerMecha::load(void const* p1)
{
  // 0x00702bfc: 基类 load + flatbuffer 字段, 各字段先置 0 再按 vtable 槽覆盖.
  uint8_t const* fb = (uint8_t const*)p1;
  uint32_t off = *(uint32_t const*)fb;
  uint8_t const* vt = fb - off;
  uint16_t vsz = *(uint16_t const*)vt;
  WorldContainer::loadContainerCommon((FBSave::ContainerCommon const*)p1);
  __nf<uint32_t>(this, 0x50) = 0;
  __nf<uint32_t>(this, 0x54) = 0;
  if (vsz > 6) {
    uint16_t o = *(uint16_t const*)(vt + 6);
    if (o != 0) {
      __nf<uint32_t>(this, 0x50) = *(uint32_t const*)(fb + o);
      __nf<uint32_t>(this, 0x54) = *(uint32_t const*)(fb + o + 4);
    }
  }
  __nf<uint8_t>(this, 0x58) = 0;
  if (vsz > 8) {
    uint16_t o = *(uint16_t const*)(vt + 8);
    if (o != 0) __nf<uint8_t>(this, 0x58) = *(uint8_t const*)(fb + o);
  }
  __nf<uint32_t>(this, 0x5c) = 0;
  if (vsz > 0xa) {
    uint16_t o = *(uint16_t const*)(vt + 0xa);
    if (o != 0) __nf<uint32_t>(this, 0x5c) = *(uint32_t const*)(fb + o);
  }
  __nf<uint32_t>(this, 0x60) = 0;
  if (vsz > 0xc) {
    uint16_t o = *(uint16_t const*)(vt + 0xc);
    if (o != 0) __nf<uint32_t>(this, 0x60) = *(uint32_t const*)(fb + o);
  }
  __nf<uint32_t>(this, 0x68) = 0;
  __nf<uint32_t>(this, 0x74) = 0;
  if (vsz > 0xe) {
    uint16_t o = *(uint16_t const*)(vt + 0xe);
    if (o != 0) __nf<uint32_t>(this, 0x68) = *(uint32_t const*)(fb + o);
  }
  if (vsz > 0x10) {
    uint16_t o = *(uint16_t const*)(vt + 0x10);
    if (o != 0) __nf<uint32_t>(this, 0x74) = *(uint32_t const*)(fb + o);
  }
  __nf<uint8_t>(this, 0x78) = 0;
  if (vsz > 0x12) {
    uint16_t o = *(uint16_t const*)(vt + 0x12);
    if (o != 0) __nf<uint8_t>(this, 0x78) = *(uint8_t const*)(fb + o);
  }
  __nf<uint32_t>(this, 0x7c) = 0;
  if (vsz > 0x14) {
    uint16_t o = *(uint16_t const*)(vt + 0x14);
    if (o != 0) __nf<uint32_t>(this, 0x7c) = *(uint32_t const*)(fb + o);
  }
  return 1;
}

// ---- remoteMarkBlockForUpdate @ 00702bc4
undefined4 ContainerMecha::remoteMarkBlockForUpdate()
{
  return 1;
}

// ---- calRealAngle @ 0x00702e4c ----
int ContainerMecha::calRealAngle()
{
  int32_t v = (int32_t)*thAt<0x5c, uint32_t>(this);
  if (*thAt<0x58, uint8_t>(this) != 0 && v != 0 && v != 0x168)
    v = 0x168 - v;
  return v;
}

// ---- getAngle @ 00702e40
undefined4 ContainerMecha::getAngle()
{
  return (*(unsigned int *)((char *)thAt<0x5c>(this)));
}

// ---- getAxisType @ 00702e2c
int ContainerMecha::getAxisType()
{
  return ((int32_t)((int8_t)(*(unsigned char *)((char *)thAt<0x78>(this)))));
}

undefined4 ContainerMecha::getBindUnit()
{
  return (undefined4)0;
}

// ---- getCurAngle @ 0x00702e70 ----
void ContainerMecha::getCurAngle()
{
  uintptr_t const u = getBindUnit();
  if (u == 0) {
    calRealAngle();
  }
  else {
    reinterpret_cast<ActorMechaUnit *>((uintptr_t)this)->getCurAngle();
  }
}

// ---- getFuel @ 00702e98
undefined4 ContainerMecha::getFuel()
{
  return (*(unsigned int *)((char *)thAt<0x7c>(this)));
}

// ---- getLoopType @ 0x00702e38 ----
int ContainerMecha::getLoopType()
{
  return (int8_t)*thAt<0x58, uint8_t>(this);
}

// ---- getRealAngle @ 00702e48
undefined4 ContainerMecha::getRealAngle()
{
  return (*(unsigned int *)((char *)thAt<0x60>(this)));
}

// ---- getSuspensionLevel @ 00702e90
undefined4 ContainerMecha::getSuspensionLevel()
{
  return (*(unsigned int *)((char *)thAt<0x74>(this)));
}

// ---- setAngle @ 00702e34
void ContainerMecha::setAngle(int arg1)
{
  f005c_u32 = arg1;
  return;
}

// ---- setAxisType @ 00702e24
void ContainerMecha::setAxisType(char arg1)
{
  f0078_u8 = arg1;
  return;
}

// ---- setBindUnit @ 00702dc0
void ContainerMecha::setBindUnit(ActorMechaUnit* arg1)
{
  uint32_t uVar1 = 0;
  uint32_t uVar2 = 0;
  if ((arg1 == 0))
  {
    uVar1 = 0;
    uVar2 = 0;
  }
  else
  {
    uVar1 = (*(uint32_t *)((char *)arg1 + 0xe0));
    uVar2 = (*(uint32_t *)((char *)arg1 + 0xe4));
  }
  f0050_u32 = uVar1;
  f0054_u32 = uVar2;
  return;
}

// ---- setCurAngle @ 00702e44
void ContainerMecha::setCurAngle(int arg1)
{
  f0060_u32 = arg1;
  return;
}

// ---- setFuel @ 00702e94
void ContainerMecha::setFuel(int arg1)
{
  f007c_u32 = arg1;
  return;
}

// ---- setLoopType @ 00702e1c
void ContainerMecha::setLoopType(char arg1)
{
  f0058_u8 = arg1;
  return;
}

// ---- setSuspensionLevel @ 00702e8c
void ContainerMecha::setSuspensionLevel(int arg1)
{
  f0074_u32 = arg1;
  return;
}

static_assert(sizeof(ContainerMecha_layout32) == 128, "sizeof mismatch for ContainerMecha");
static_assert(offsetof(ContainerMecha_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0058_u8) == 88, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f0078_u8) == 120, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, _pad_0059) == 89, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, _pad_0064) == 100, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, _pad_006c) == 108, "offset mismatch");
static_assert(offsetof(ContainerMecha_layout32, _pad_0079) == 121, "offset mismatch");
