/* class: DoorMaterial */
#include "gen/game/DoorMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/WCoord.h"
#include "gen/game/ActorVehicleAssemble.h"
#include "gen/physics/CollisionDetect.h"
#include "game/World.h"
#include "ogre/core/OgreSingleton.h"
#include <cstdio>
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
static void auto_00da2868(undefined4 param_1 = 0, int *param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x008b0598(...);
extern "C" int func_0x009092b8(...);
extern "C" int func_0x0090932c(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00da2910 = 0;
static uintptr_t uRam00da2914 = 0;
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

class VehicleWorld;

/* 原库源 typeinfo 槽 (镜像 0x01bb6bc0 / 0x01bb6bc4), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_dmTiWorld = 0;
static int32_t g_dmTiVehicleWorld = 0;

// ---- DoorMaterial @ 00da1cbc ----
DoorMaterial::DoorMaterial()
{
  // 原库 ModelBlockMaterial::ModelBlockMaterial() 由构造链完成, vptr 区(+0x0) 按口径跳过; 之后初始化本类新增字段.
  f00a8_u32 = 0;
  f00ac_u8 = 0;
}

DoorMaterial::~DoorMaterial()
{
}

// ---- init @ 0x00da26f0
void DoorMaterial::init(int arg1)
{
  ModelBlockMaterial::init(arg1);
  /* 与 LeverMaterial::init 同形: 无渲染物化开关置位时不再建材质. */
  if (BlockMaterial::m_LoadOnlyLogic != 0) {
    return;
  }
  /* 方块定义(+0xc)的 +0xb0 是名称串, +0x1c4 是所属 GameMod; 门用 "_upper" 后缀. */
  uint32_t const def = f000c_u32;
  char name[0x100];
  std::sprintf(name, "%s_upper", (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0xb0)));
  BlockMaterialMgr *const mgr = Ogre::Singleton<BlockMaterialMgr>::ms_Singleton;
  /* 第四个实参是 getDrawType(): 原库按虚槽取到本类实现(DoorMaterial::getDrawType 恒 1)时
     直接内联常量 1, 否则走虚调用, 这里按虚调用写. */
  f00a8_u32 = (uint32_t)mgr->createRenderMaterial(name,
      (GameMod *)(uintptr_t)(*(uint32_t *)(uintptr_t)(def + 0x1c4)), 1, (BlockDrawType)getDrawType(), 0, 0);
}

// ---- getClassName @ 0x00da1944
int DoorMaterial::getClassName() const
{
  return (int)(uintptr_t)"DoorMaterial";
}

// ---- getGeomName @ 0x00da1970
int DoorMaterial::getGeomName()
{
  return (int)(uintptr_t)"door";
}

void DoorMaterial::createBlockMesh(BaseSection*, WCoord const&, SectionMesh*)
{
}

undefined4 DoorMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

// ---- createCollideData @ 0x00da2000
void DoorMaterial::createCollideData(CollisionDetect* arg1, World* arg2, WCoord const& arg3)
{
  /* 原库先解析放置数据得到朝向(0..3), 再以 1/100 格为单位给出该朝向的薄板包围盒;
     零向与二向直接复用格点本身作为下界, 一向与三向另建下界. */
  bool b9;
  bool b10;
  bool b11;
  uint32_t const dir = ParseDoorData(arg2, arg3, b9, b10, b11);
  int32_t const x = arg3.x * 100;
  int32_t const y = arg3.y * 100;
  int32_t const z = arg3.z * 100;
  WCoord base;
  base.x = x;
  base.y = y;
  base.z = z;
  WCoord mn;
  WCoord mx;
  switch (dir) {
  case 0:
    mx.x = x + 0xc;
    mx.y = y + 0x64;
    mx.z = z + 0x64;
    arg1->addObstacle(base, mx);
    break;
  case 1:
    mn.x = x + 0x58;
    mn.y = y;
    mn.z = z;
    mx.x = x + 0x64;
    mx.y = y + 0x64;
    mx.z = z + 0x64;
    arg1->addObstacle(mn, mx);
    break;
  case 2:
    mx.x = x + 0x64;
    mx.y = y + 0x64;
    mx.z = z + 0xc;
    arg1->addObstacle(base, mx);
    break;
  case 3:
    mn.x = x;
    mn.y = y;
    mn.z = z + 0x58;
    mx.x = x + 0x64;
    mx.y = y + 0x64;
    mx.z = z + 0x64;
    arg1->addObstacle(mn, mx);
    break;
  }
}

uint DoorMaterial::canBlocksMovement(World* world, WCoord const& pos)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&).
  uint32_t const data = ((uint32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  return (~(data >> 3)) & 1u;
}

undefined4 DoorMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void DoorMaterial::onNotify(World* arg0, WCoord const& arg1, int arg2)
{
  BlockMaterial::onNotify(arg0, arg1, arg2);
}

uint DoorMaterial::canPutOntoPos(WorldProxy*, WCoord const&)
{
  return (uint)0;
}

undefined4 DoorMaterial::convertDataByRotate(int, int)
{
  return (undefined4)0;
}

// ---- dropBlockAsItem @ 00da2850 ----
void DoorMaterial::dropBlockAsItem(World *world, WCoord const &pos, int count, BLOCK_MINE_TYPE mineType, float speed)
{
  // 原库判 in_r3 << 0x1d 的符号位, 即第 3 个实参的 bit2 为 0 时尾调基类同名函数,
  // 尾调不改寄存器, 实参原样透传.
  if ((count & 4) == 0) {
    BlockMaterial::dropBlockAsItem(world, pos, count, mineType, speed);
  }
  return;
}

// ---- getDrawType @ 00da1950
undefined4 DoorMaterial::getDrawType()
{
  return 1;
}

undefined4 * DoorMaterial::getPhisicMeshBit(BaseSection*, WCoord const&)
{
  return 0;
}

undefined4 DoorMaterial::getPhisicMeshBitWithWorld(World*, WCoord const&, int&, int&)
{
  return (undefined4)0;
}

// ---- ignoreCheckUpBlockWhenNotify @ 00da1954
void DoorMaterial::ignoreCheckUpBlockWhenNotify(bool arg1)
{
  f00ac_u8 = arg1;
  return;
}

void DoorMaterial::getBaseTexName(char* arg1, BlockDef const* arg2, int& arg3)
{
  /* 原库先把引用位输出置 1, 再按 "%s_lower" 拼底纹名; 尾段以 r0 回送缓冲区,
     头签名登记为 void, 故此处只写缓冲区. */
  arg3 = 1;
  std::sprintf(arg1, "%s_lower", (char const *)(uintptr_t)(*(uint32_t *)(uintptr_t)((uint32_t)(uintptr_t)arg2 + 0xb0)));
}

uint DoorMaterial::ParseDoorData(BaseSection*, WCoord const&, bool&, bool&, bool&)
{
  return (uint)0;
}

uint DoorMaterial::ParseDoorData(World*, WCoord const&, bool&, bool&, bool&)
{
  return (uint)0;
}

uint DoorMaterial::ParseDoorDataInVehicle(VehicleWorld*, WCoord const&, bool&, bool&, bool&)
{
  return (uint)0;
}

// ---- isOpen @ 00da2318
uint DoorMaterial::isOpen(int arg1)
{
  return ((uint32_t)(((uint32_t)(uintptr_t)this & 0xf)) >> (uint32_t)(3));
}

// ---- newObject @ 006c5548
undefined4 DoorMaterial::newObject()
{
  return (undefined4)(uintptr_t)new DoorMaterial();
}

// ---- onPoweredBlockChange @ 0x00da2320
void DoorMaterial::onPoweredBlockChange(World* arg1, WCoord const& arg2, bool arg3)
{
  /* 原库先解析三个状态位; 第二个状态位与开关实参相同则不动. 否则把本格与上下相邻格
     (按第一个状态位取 -1 或 +1) 的放置数据第 3 位取反写回; 车辆世界里再把这两格的
     形变网格各同步一次. */
  bool b9;
  bool b10;
  bool b11;
  ParseDoorData(arg1, arg2, b9, b10, b11);
  if (b10 == arg3) {
    return;
  }
  uintptr_t const here = reinterpret_cast<uintptr_t>(&arg2);
  arg1->setBlockData(here, arg1->getBlockData(here) ^ 8, 3);
  WCoord next;
  next.x = arg2.x;
  next.y = arg2.y + (b9 ? -1 : 1);
  next.z = arg2.z;
  uintptr_t const there = reinterpret_cast<uintptr_t>(&next);
  arg1->setBlockData(there, arg1->getBlockData(there) ^ 8, 3);
  if (arg1->isVehicleWorld() == 0) {
    return;
  }
  VehicleWorld* const vw = reinterpret_cast<VehicleWorld*>(__dynamic_cast(
      reinterpret_cast<void*>(arg1),
      *(uint32_t*)(uintptr_t)&g_dmTiWorld,
      *(uint32_t*)(uintptr_t)&g_dmTiVehicleWorld, 0));
  ActorVehicleAssemble* const asm_ = reinterpret_cast<ActorVehicleAssemble*>(
      *thAt<0x614, uint32_t>(vw));
  /* 原编译器把 WCoord 按值铺在 r1..r3 上传参, 头签名登记为 uintptr_t, 这里送坐标地址. */
  asm_->changeDistortionmesh(there);
  asm_->changeDistortionmesh(here);
}

void DoorMaterial::sendBroadCast(World* arg0, WCoord const& arg1)
{
  auto_00da2868((undefined4)((uintptr_t)this), (int *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1));
}

static_assert(sizeof(DoorMaterial_layout32) == 240, "sizeof mismatch for DoorMaterial");
static_assert(offsetof(DoorMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, f002b_u8) == 43, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, f00ac_u8) == 172, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, _pad_000c) == 12, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, _pad_0018) == 24, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, _pad_002c) == 44, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, _pad_00ad) == 173, "offset mismatch");
static_assert(offsetof(DoorMaterial_layout32, _pad_00bc) == 188, "offset mismatch");


static void auto_00da2868(undefined4 param_1, int *param_2, undefined4 *param_3){
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_24 [8];
  uint uStack_1c;
  int iStack_14;
  
  if (((param_2 != (int *)0x0) && (piVar4 = *(int **)(iRam00da2910 + 0xda2876), *piVar4 != 0)) &&
     (iVar1 = (**(code **)(*param_2 + 8))(param_2), iVar1 == 0)) {
    if (*(int *)(*piVar4 + 0xd4) != 0) {
      func_0x009092b8(auStack_24);
      uStack_1c = uStack_1c | 1;
      if (iStack_14 == 0) {
        iVar1 = func_0x01843798(0x1c);
        func_0x008b0598();
        iStack_14 = iVar1;
      }
      uVar3 = *(uint *)(iStack_14 + 8);
      *(undefined4 *)(iStack_14 + 0x10) = *param_3;
      *(uint *)(iStack_14 + 8) = uVar3 | 1;
      *(undefined4 *)(iStack_14 + 0x14) = param_3[1];
      *(uint *)(iStack_14 + 8) = uVar3 | 3;
      *(undefined4 *)(iStack_14 + 0x18) = param_3[2];
      *(uint *)(iStack_14 + 8) = uVar3 | 7;
      uVar2 = func_0x00846d38();
      func_0x008497e8(uVar2,uRam00da2914,auStack_24,0,1,3);
      func_0x0090932c(auStack_24);
    }
  }
  return;
}



