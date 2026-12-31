/* class: ContainerArmPrismatic */
#include "gen/game/ContainerArmPrismatic.h"
#include "gen/th_abi.h"
#include "gen/game/WCoord.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "game/World.h"
#include "ogre/core/OgreSingleton.h"

extern "C" int32_t g_nIntervalTime = 0;

ContainerArmPrismatic::ContainerArmPrismatic()
{
}

ContainerArmPrismatic::ContainerArmPrismatic(WCoord const&)
{
}

// ---- ~ContainerArmPrismatic @ 00dcebc0 ----
ContainerArmPrismatic::~ContainerArmPrismatic()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  WorldContainer::~WorldContainer();
  return;
}

void ContainerArmPrismatic::startVehicle()
{
  /* 0x00dced1c: 有世界对象时取 +0x28 位置方块, 用 BlockMaterialMgr::getMaterial(方块号)
     找到材质并通知其 onNotify(世界, 位置, 方块号). */
  if (f0024_ptr == 0) {
    return;
  }
  uintptr_t const world = static_cast<uintptr_t>(f0024_ptr);
  uintptr_t const vt = *reinterpret_cast<uintptr_t *>(world);
  typedef uint16_t const *(*GetBlockFn)(void *, void *);
  GetBlockFn const getBlock = reinterpret_cast<GetBlockFn>(
      *reinterpret_cast<uintptr_t *>(vt + thVSlot<0x34>()));
  uint16_t const *const block = getBlock(reinterpret_cast<void *>(world), thAt<0x28>(this));
  uint32_t const id = static_cast<uint32_t>(*block) & 0xfffu;
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  BlockMaterial *const mtl = reinterpret_cast<BlockMaterial *>(static_cast<uintptr_t>(mgr->getMaterial(static_cast<int>(id))));
  if (mtl != nullptr) {
    mtl->onNotify(reinterpret_cast<World *>(world),
        *reinterpret_cast<WCoord const *>(thAt<0x28>(this)), static_cast<int>(id));
  }
}

// ---- leaveWorld @ 00dcebac
void ContainerArmPrismatic::leaveWorld()
{
  if ((((int32_t)f0050_u32) != 0))
  {
    (*(uint32_t *)((char *)(uintptr_t)f0050_u32 + 0x30)) = 0;
  }
  f0050_u32 = 0;
  return;
}

// ---- getObjType @ 00dceba8
undefined4 ContainerArmPrismatic::getObjType()
{
  return 0x3c;
}

// ---- getUnionType @ 00dceba0
undefined4 ContainerArmPrismatic::getUnionType()
{
  return 0xe;
}

undefined4 ContainerArmPrismatic::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

undefined4 ContainerArmPrismatic::load(void const*)
{
  return (undefined4)0;
}

void ContainerArmPrismatic::updateTick()
{
  WorldContainer::updateTick();
}

// ---- updateDisplay @ 00dcebbc
void ContainerArmPrismatic::updateDisplay(float arg1)
{
  return;
  return;
}

// ---- remoteMarkBlockForUpdate @ 00dceba4
undefined4 ContainerArmPrismatic::remoteMarkBlockForUpdate()
{
  return 1;
}

// ---- SetActionMode @ 00dcf178
void ContainerArmPrismatic::SetActionMode(int arg1)
{
  if ((arg1 == 2))
  {
    f0074_u32 = f0084_u32;
  }
  else
    if (((arg1 == 1) && (((int32_t)f0064_u32) != 1)))
    {
      f0084_u32 = 0;
      f0088_u32 = 0;
    }
  f0098_u32 = 0;
  f009c_u32 = 1;
  f0064_u32 = arg1;
  return;
}

// ---- SetActionerPos @ 0x00dcf338 ----
/* 反汇编 0x00dcf338: ldr r1,[r4,#0x78] / ldr r2,[r4,#0x7c] / ldr r3,[r4,#0x80]
 * 组成 prev, bl 0x00dcf324 (SetLastActionerPos), 之后把 a1 的三个字
 * 依次 str 回 this+0x78/0x7c/0x80. 本函数只碰 0x78 一组, 0xa4 一组由被调方写入. */
void ContainerArmPrismatic::SetActionerPos(WCoord a1)
{
  WCoord prev;
  prev.x = (int32_t)f0078_u32;
  prev.y = (int32_t)f007c_u32;
  prev.z = (int32_t)f0080_u32;
  this->SetLastActionerPos(prev);
  f0078_u32 = (uint32_t)a1.x;
  f007c_u32 = (uint32_t)a1.y;
  f0080_u32 = (uint32_t)a1.z;
  return;
}

// ---- SetLastActionerPos @ 0x00dcf324 ----
/* 反汇编 0x00dcf324: movs r4,#0xa4 / str r1,[r0,r4] / str r2,[r0,#0x4] / str r3,[r0,#0x8]
 * 即把 a1 的三个字直接存入 this+0xa4/0xa8/0xac, 不取地址. */
void ContainerArmPrismatic::SetLastActionerPos(WCoord a1)
{
  f00a4_u32 = (uint32_t)a1.x;
  f00a8_u32 = (uint32_t)a1.y;
  f00ac_u32 = (uint32_t)a1.z;
  return;
}

// ---- actionerStopOlder @ 00dcf2a0
void ContainerArmPrismatic::actionerStopOlder()
{
  f0070_u32 = f0084_u32;
  return;
}

int ContainerArmPrismatic::getActionerCount()
{
  return (int)0;
}

// ---- getBindJoint @ 00dcf1b0
undefined4 ContainerArmPrismatic::getBindJoint()
{
  return (*(unsigned int *)((char *)thAt<0x50>(this)));
}

undefined4 ContainerArmPrismatic::getBindUnit()
{
  return (*(unsigned int *)((char *)thAt<0x50>(this)));
}

void ContainerArmPrismatic::setActionerStep(int a1, int a2)
{
  /* 原库: +0x64 为 1/4 时返回, 相同步长不重复设置, 其余按差值整数除法更新 +0x94..+0x9c. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  int32_t const mode = *reinterpret_cast<int32_t const *>(self + 0x64);
  if (mode == 1 || mode == 4) {
    return;
  }
  int32_t const oldStep = *reinterpret_cast<int32_t const *>(self + 0x84);
  if (oldStep == a1) {
    return;
  }
  *reinterpret_cast<int32_t *>(self + 0x70) = a1;
  int32_t const delta = a1 > oldStep ? a1 - oldStep : oldStep - a1;
  int32_t const divided = a2 / delta;
  if (divided > 0) {
    *reinterpret_cast<int32_t *>(self + 0x94) = divided;
  } else {
    *reinterpret_cast<int32_t *>(self + 0x94) = 1;
    *reinterpret_cast<int32_t *>(self + 0x9c) = 1;
  }
  *reinterpret_cast<int32_t *>(self + 0x98) = 0;
  return;
}

// ---- setBindJoint @ 00dcf1ac
void ContainerArmPrismatic::setBindJoint(VehicleJoint* arg1)
{
  f0050_u32 = (uint32_t)(uintptr_t)arg1;
  return;
}

// ---- setBindUnit @ 00dcf1b4
void ContainerArmPrismatic::setBindUnit(ActorMechaUnit* arg1)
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
  f0058_u32 = uVar1;
  f005c_u32 = uVar2;
  return;
}

void ContainerArmPrismatic::setPower(int arg1)
{
  f0090_u32 = (uint32_t)arg1;
  if (f0064_u32 == 1) {
    f009c_u32 = 1;
    if (arg1 == 0) {
      f0098_u32 = 0;
    } else {
      int32_t r = g_nIntervalTime / arg1;
      if (r < 1) r = 1;
      f0094_u32 = (uint32_t)r;
    }
  }
  return;
}

static_assert(sizeof(ContainerArmPrismatic_layout32) == 176, "sizeof mismatch for ContainerArmPrismatic");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0018_u8) == 24, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f001a_u8) == 26, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0020_ptr) == 32, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0041_u8) == 65, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f008c_u8) == 140, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f00a0_u8) == 160, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_0011) == 17, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_0019) == 25, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_001b) == 27, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_0034) == 52, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_0042) == 66, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_0054) == 84, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_0060) == 96, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_0068) == 104, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_008d) == 141, "offset mismatch");
static_assert(offsetof(ContainerArmPrismatic_layout32, _pad_00a1) == 161, "offset mismatch");
