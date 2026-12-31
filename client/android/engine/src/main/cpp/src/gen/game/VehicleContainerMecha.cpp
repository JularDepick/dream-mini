/* class: VehicleContainerMecha */
#include "gen/game/VehicleContainerMecha.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/WCoord.h"
#include "game/VehicleJointRevolute.h"
#include "gen/th_abi.h"
#include "ogre/core/OgreSingleton.h"

static int32_t iTiVehicleJoint = 0; /* 原库 GOT 槽 0x01bb7340, typeinfo for VehicleJoint */
static int32_t iTiVehicleJointRevolute = 0; /* 原库 GOT 槽 0x01bb7344, typeinfo for VehicleJointRevolute */

VehicleContainerMecha::VehicleContainerMecha()
{
}

VehicleContainerMecha::VehicleContainerMecha(WCoord const &coord) : VehicleContainer(coord)
{
  // 原库 0xd8c578: 先调 VehicleContainer 基类构造, 再写 vptr 与派生字段初值.
  // 原库 0xd8c57c 先调基类 VehicleContainer(WCoord const&), 已由初始化列表承担.
  *reinterpret_cast<uintptr_t *>(this) += 8u;
  f0050_u32 = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<uint8_t *>(this) + 0x54u) = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<uint8_t *>(this) + 0x55u) = 0;
  f0058_u32 = 0; f005c_u32 = 0;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<uint8_t *>(this) + 0x60u) = 0;
  f0064_u32 = 0;
  f0070_u32 = 0; f0074_u32 = 0; f0078_u32 = 0; f007c_u32 = 0;
  f0068_u32 = 1; f006c_u32 = 1;
  *reinterpret_cast<uint8_t *>(reinterpret_cast<uint8_t *>(this) + 0x88u) = 1;
  f008c_u32 = 1; f0090_u32 = 0; f0094_u32 = (uint32_t)-1; f0098_u32 = (uint32_t)-1; f009c_u32 = (uint32_t)-1;
  return;
}

// ---- ~VehicleContainerMecha @ 00d8c4a0 ----
VehicleContainerMecha::~VehicleContainerMecha()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  VehicleContainer::~VehicleContainer();
  return;
}

// ---- startVehicle @ 00d8c4d0 ----
void VehicleContainerMecha::startVehicle()
{
  /* 原库: +0x24 是世界对象, 非空时以自身坐标 (+0x28 处的 WCoord) 走世界虚槽 vt[13] (+0x34)
     取方块数据指针, 低 12 位即方块号; 再经 BlockMaterialMgr 单例取材质, 非空则转材质虚槽
     47 (+0xbc, onNotify) 通知一次, 实参依次为世界、坐标、方块号. */
  uintptr_t const world = static_cast<uintptr_t>(*thAt<0x24, uint32_t>(this));
  if (world == 0) {
    return;
  }
  WCoord *const pos = thAt<0x28, WCoord>(this);
  uint16_t const data = *(*(uint16_t *(*)(uintptr_t, WCoord *))(
      *(uintptr_t *)world + thVSlot<0x34>()))(world, pos);
  uint32_t const blockId = static_cast<uint32_t>(data) & 0xfffu;
  uintptr_t const mat = static_cast<uintptr_t>(
      Ogre::Singleton<BlockMaterialMgr>::ms_Singleton->getMaterial(static_cast<int>(blockId)));
  if (mat != 0) {
    reinterpret_cast<BlockMaterial *>(mat)->onNotify(reinterpret_cast<World *>(world), *pos,
                                                     static_cast<int>(blockId));
  }
  return;
}

// ---- leaveWorld @ 00d8c490
void VehicleContainerMecha::leaveWorld()
{
  if ((((int32_t)f0050_u32) != 0))
  {
    (*(uint32_t *)((char *)(uintptr_t)f0050_u32 + 0x30)) = 0;
  }
  f0050_u32 = 0;
  return;
}

undefined4 VehicleContainerMecha::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- load @ 00d8c694 ----
undefined4 VehicleContainerMecha::load(void const *arg1)
{
  /* 存档表: arg1 首字是回退位移, (arg1 - 首字) 处是 u16 槽偏移表, 表[0] 是槽数;
   * 每槽偏移非 0 才取值, 槽位下标与写点偏移一一对应. 每写一槽原库会重取一次槽数, 这里保持一致. */
  unsigned char const *const data = static_cast<unsigned char const *>(arg1);
  uint16_t const *const slot = reinterpret_cast<uint16_t const *>(
      reinterpret_cast<intptr_t>(data) - static_cast<intptr_t>(*reinterpret_cast<int32_t const *>(data)));

  FBSave::ContainerCommon const *common = 0;
  if (4 < slot[0]) {
    uint16_t const off = slot[2];
    if (off != 0) {
      unsigned char const *const sub = data + off;
      common = reinterpret_cast<FBSave::ContainerCommon const *>(
          reinterpret_cast<intptr_t>(sub) + static_cast<intptr_t>(*reinterpret_cast<int32_t const *>(sub)));
    }
  }
  loadContainerCommon(common);

  uint8_t u8 = 0;
  if ((8 < slot[0]) && (slot[4] != 0)) {
    u8 = *reinterpret_cast<uint8_t const *>(data + slot[4]);
  }
  f0054_u8 = u8;

  uint32_t u32 = 0;
  if ((0xa < slot[0]) && (slot[5] != 0)) {
    u32 = *reinterpret_cast<uint32_t const *>(data + slot[5]);
  }
  f0058_u32 = u32;

  u32 = 0;
  if ((0xc < slot[0]) && (slot[6] != 0)) {
    u32 = *reinterpret_cast<uint32_t const *>(data + slot[6]);
  }
  f005c_u32 = u32;

  int32_t mode = 1;
  if ((0x12 < slot[0]) && (slot[9] != 0)) {
    mode = *reinterpret_cast<int32_t const *>(data + slot[9]);
    if (mode == 0) {
      mode = 1;
    }
  }
  f006c_u32 = static_cast<uint32_t>(mode);

  u32 = 0;
  if ((0x14 < slot[0]) && (slot[10] != 0)) {
    u32 = *reinterpret_cast<uint32_t const *>(data + slot[10]);
  }
  f0070_u32 = u32;

  bool flag;
  uint16_t count = slot[0];
  if (count < 0x17) {
LAB_00d8c770:
    if (0xe < count) {
      goto LAB_00d8c774;
    }
  } else {
    if (slot[0xb] != 0) {
      uint32_t const *const triple = reinterpret_cast<uint32_t const *>(data + slot[0xb]);
      f0074_u32 = triple[0];
      f0078_u32 = triple[1];
      f007c_u32 = triple[2];
      count = slot[0];
    }
    if (count < 0x19) {
      goto LAB_00d8c770;
    }
    if (slot[0xc] != 0) {
      mode = *reinterpret_cast<int32_t const *>(data + slot[0xc]);
      if (mode != 0) {
        f0080_u32 = static_cast<uint32_t>(mode);
        count = slot[0];
        goto LAB_00d8c770;
      }
    }
LAB_00d8c774:
    if ((slot[7] != 0) && (*reinterpret_cast<int32_t const *>(data + slot[7]) != 0)) {
      SetActionMode(*reinterpret_cast<int32_t const *>(data + slot[7]));
      count = slot[0];
    }
    if (0x1a < count) {
      if (slot[0xd] != 0) {
        mode = *reinterpret_cast<int32_t const *>(data + slot[0xd]);
        if (mode != 0) {
          f0084_u32 = static_cast<uint32_t>(mode);
          count = slot[0];
        }
      }
      if (0x1c < count) {
        if (slot[0xe] != 0) {
          float const level = *reinterpret_cast<float const *>(data + slot[0xe]);
          if (level != 0.0f) {
            f0064_u32 = *reinterpret_cast<uint32_t const *>(data + slot[0xe]);
            count = slot[0];
          }
        }
        flag = false;
        if ((0x1e < count) && (slot[0xf] != 0)) {
          flag = *reinterpret_cast<int8_t const *>(data + slot[0xf]) != 0;
        }
        goto LAB_00d8c7dc;
      }
    }
  }
  flag = false;
LAB_00d8c7dc:
  f0088_u8 = static_cast<uint8_t>(flag);

  u32 = 0;
  if ((0x20 < slot[0]) && (slot[0x10] != 0)) {
    u32 = *reinterpret_cast<uint32_t const *>(data + slot[0x10]);
  }
  f008c_u32 = u32;

  u8 = 0;
  if ((0x22 < slot[0]) && (slot[0x11] != 0)) {
    u8 = *reinterpret_cast<uint8_t const *>(data + slot[0x11]);
  }
  f0055_u8 = u8;

  u32 = 0;
  if ((0x24 < slot[0]) && (slot[0x12] != 0)) {
    u32 = *reinterpret_cast<uint32_t const *>(data + slot[0x12]);
  }
  f0090_u32 = u32;
  return 1;
}

// ---- SetActionMode @ 00d8c680 ----
void VehicleContainerMecha::SetActionMode(int arg1)
{
  *thAt<0x68, int>(this) = arg1;
  uintptr_t joint = getBindJoint();
  if (joint != 0) {
    // 绑定关节在 +0x2c 同步同一动作模式.
    *reinterpret_cast<int *>(joint + 0x2c) = arg1;
  }
  return;
}

// ---- SetActionerPos @ 0x00d8c934 ----
void VehicleContainerMecha::SetActionerPos(WCoord arg1)
{
  WCoord prev;
  prev.x = *thAt<0x74, int32_t>(this);
  prev.y = *thAt<0x78, int32_t>(this);
  prev.z = *thAt<0x7c, int32_t>(this);
  SetLastActionerPos(prev);
  *thAt<0x74, int32_t>(this) = arg1.x;
  *thAt<0x78, int32_t>(this) = arg1.y;
  *thAt<0x7c, int32_t>(this) = arg1.z;
  return;
}

// ---- SetActionerVal @ 00d8c91c
void VehicleContainerMecha::SetActionerVal(int arg1)
{
  f0070_u32 = arg1;
  return;
}

// ---- SetLastActionerPos @ 0x00d8c920 ----
void VehicleContainerMecha::SetLastActionerPos(WCoord arg1)
{
  *thAt<0x94, int32_t>(this) = arg1.x;
  *thAt<0x98, int32_t>(this) = arg1.y;
  *thAt<0x9c, int32_t>(this) = arg1.z;
  return;
}

// ---- calRealAngle @ 00d8c67c
undefined4 VehicleContainerMecha::calRealAngle()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x58));
}

int VehicleContainerMecha::getActionerCount()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x58));
}

// ---- getAngle @ 00d8c638
undefined4 VehicleContainerMecha::getAngle()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x58));
}

// ---- getAxisType @ 00d8c630
int VehicleContainerMecha::getAxisType()
{
  return ((int32_t)((int8_t)(*(unsigned char *)((char *)(const void *)this + 0x55))));
}

// ---- getBindJoint @ 00d8c5e0
undefined4 VehicleContainerMecha::getBindJoint()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x50));
}

undefined4 VehicleContainerMecha::getCurSlidePos()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x50));
}

// ---- getFuel @ 00d8c914
undefined4 VehicleContainerMecha::getFuel()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x90));
}

// ---- getJointState @ 00d8c8f4
undefined1 VehicleContainerMecha::getJointState()
{
  return (*(unsigned char *)((char *)(const void *)this + 0x88));
}

// ---- getLoopType @ 00d8c628
int VehicleContainerMecha::getLoopType()
{
  return ((int32_t)((int8_t)(*(unsigned char *)((char *)(const void *)this + 0x54))));
}

undefined4 VehicleContainerMecha::getRealAngle(bool positive)
{
  uintptr_t joint = (uintptr_t)getBindJoint();
  if (joint == 0) {
    return f005c_u32;
  }
  undefined4 angle = *(undefined4 *)(joint + 0x5c);
  if (positive && (int32_t)angle < 0) {
    angle = (undefined4)(-(int32_t)angle);
  }
  return angle;
}

// ---- getSavedRealAngle @ 00d8c678
undefined4 VehicleContainerMecha::getSavedRealAngle()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x5c));
}

// ---- getSavedSlidePos @ 00d8c86c
undefined4 VehicleContainerMecha::getSavedSlidePos()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x64));
}

// ---- getSuspensionLevel @ 00d8c904
undefined4 VehicleContainerMecha::getSuspensionLevel()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x8c));
}

// ---- setAngle @ 00d8c624
void VehicleContainerMecha::setAngle(int arg1)
{
  f0058_u32 = arg1;
  return;
}

// ---- setAxisType @ 00d8c61c
void VehicleContainerMecha::setAxisType(char arg1)
{
  f0055_u8 = arg1;
  return;
}

// ---- setBindJoint @ 00d8c5dc
void VehicleContainerMecha::setBindJoint(VehicleJoint* arg1)
{
  f0050_u32 = (uint32_t)(uintptr_t)arg1;
  return;
}

// ---- setCurAngle @ 00d8c63c
void VehicleContainerMecha::setCurAngle(int arg1)
{
  f005c_u32 = arg1;
  return;
}

// ---- setFuel @ 00d8c90c
void VehicleContainerMecha::setFuel(int arg1)
{
  f0090_u32 = arg1;
  return;
}

// ---- setJointState @ 00d8c8ec
void VehicleContainerMecha::setJointState(bool arg1)
{
  f0088_u8 = arg1;
  return;
}

// ---- setLoopType @ 00d8c5e4 ----
void VehicleContainerMecha::setLoopType(char p1)
{
  /* 原库先落 +0x54 字节, 再把绑定关节按 __dynamic_cast 收窄成 VehicleJointRevolute,
     非空才转它的 setLoopType. 重建侧不建模类型信息, 该转换按参考实现的恒等形态处理. */
  f0054_u8 = static_cast<unsigned char>(p1);
  uintptr_t const joint = static_cast<uintptr_t>(getBindJoint());
  uintptr_t const revolute = __dynamic_cast(
      joint, *reinterpret_cast<uint32_t *>(&iTiVehicleJoint),
      *reinterpret_cast<uint32_t *>(&iTiVehicleJointRevolute), 0);
  if (revolute != 0) {
    reinterpret_cast<VehicleJointRevolute *>(revolute)->setLoopType(p1);
  }
  return;
}

// ---- setSuspensionLevel @ 00d8c8fc
void VehicleContainerMecha::setSuspensionLevel(int arg1)
{
  f008c_u32 = arg1;
  return;
}

static_assert(sizeof(VehicleContainerMecha_layout32) == 160, "sizeof mismatch for VehicleContainerMecha");
static_assert(offsetof(VehicleContainerMecha_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0015_u8) == 21, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0022_u8) == 34, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0054_u8) == 84, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0055_u8) == 85, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0088_u8) == 136, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(VehicleContainerMecha_layout32, f009c_u32) == 156, "offset mismatch");
