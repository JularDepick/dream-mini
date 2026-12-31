/* class: WindowsMaterial */
#include "gen/game/WindowsMaterial.h"
#include "gen/th_abi.h"
#include "gen/game/World.h"
#include "gen/game/WCoord.h"
#include <cstring>

WindowsMaterial::WindowsMaterial()
{
}

// ---- ~WindowsMaterial @ 006f401c ----
WindowsMaterial::~WindowsMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  ModelBlockMaterial::~ModelBlockMaterial();
  return;
}

// ---- getClassName @ 0x006f3fa8 ----
int WindowsMaterial::getClassName() const
{
  // 原库返回 .rodata@0x19a746c 处的常量字符串.
  return (int)(intptr_t)"WindowsMaterial";
}

// ---- getGeomName @ 0x006f3fb8 ----
int WindowsMaterial::getGeomName()
{
  // 原库返回 .rodata@0x19a5f18 处的常量字符串.
  return (int)(intptr_t)"windows";
}

void WindowsMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 WindowsMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

void WindowsMaterial::createCollideData(CollisionDetect* arg0, World* arg1, WCoord const& arg2)
{
  BlockMaterial::createCollideData(arg0, arg1, arg2);
}
uint WindowsMaterial::canBlocksMovement(World* world, WCoord const& pos)
{
  // 原库虚槽 World vt[16] +0x40 -> int getBlockData(WCoord const&).
  uint32_t const data = ((uint32_t (*)(void *, void const *))(*(uintptr_t *)(*(uintptr_t *)world + thVSlot<0x40>())))((void *)world, &pos);
  return (~(data >> 3)) & 1u;
}

undefined4 WindowsMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

void WindowsMaterial::onNotify(World *a1, WCoord const &a2, int a3)
{
  /* 只对指定方块 ID 生效: 读回原数据后按原值重写一次, 触发一次通知式刷新. */
  int const data = a1->getBlockData((uintptr_t)&a2);
  if (f0008_u32 != (uint32_t)a3) {
    return;
  }
  a1->setBlockData((uintptr_t)&a2, data, 2);
  return;
}

// ---- canPutOntoPos @ 0x006f5188 ----
uint WindowsMaterial::canPutOntoPos(WorldProxy *arg1, WCoord const& arg2)
{
  return BlockMaterial::canPutOntoPos(arg1, arg2);
}

// ---- convertDataByRotate @ 006f4058 ----
undefined4 WindowsMaterial::convertDataByRotate(int a1, int a2)
{
  uint32_t param_2 = (uint32_t)a1;
  uint32_t param_3 = (uint32_t)a2;
  uint32_t uVar1;
  uint32_t uVar2;
  bool bVar3;
  bool bVar4;

  bVar3 = param_3 == 6;
  uVar1 = param_2 & 3;
  bVar4 = param_3 == 1 || bVar3;
  if (param_3 == 1 || bVar3) {
    if (uVar1 == 0) {
      uVar1 = 2;
    LAB_006f40c2:
      if (bVar4 && (bVar3 || param_3 == 7)) {
        if ((int32_t)(uVar1 << 0x1f) < 0) {
          uVar1 = uVar1 - 1;
        }
        else {
          uVar1 = uVar1 + 1;
        }
        goto LAB_006f40d0;
      }
    }
    else {
      if (uVar1 == 1) {
        uVar1 = 3;
        goto LAB_006f40c2;
      }
      uVar1 = (uint32_t)(uVar1 == 2);
      if (param_3 == 4) goto LAB_006f4082;
    }
    if (((uint32_t)(uVar1 < 2) == (int32_t)uVar1 >> 0x1f) || param_3 != 5) goto LAB_006f40d0;
  }
  else {
    if (param_3 != 5 && param_3 != 2) {
      if ((param_3 & 0xfffffffb) != 3) {
        uVar2 = (uint32_t)(uVar1 < 2 && param_3 == 4);
        goto LAB_006f40b0;
      }
      if (uVar1 != 0) {
        if (uVar1 == 1) {
          uVar1 = 2;
          uVar2 = 0;
        }
        else {
          if (uVar1 != 2) {
            bVar4 = param_3 == 4;
            uVar1 = 1;
            goto LAB_006f413e;
          }
          uVar2 = (uint32_t)(param_3 == 4);
          uVar1 = 0;
        }
        goto LAB_006f40b0;
      }
      uVar1 = 3;
      bVar4 = false;
    LAB_006f413e:
      if (bVar4) {
        uVar1 = 0;
        goto LAB_006f40d0;
      }
    LAB_006f40b4:
      bVar4 = 1 < (int32_t)uVar1 && uVar1 != 4;
      goto LAB_006f40c2;
    }
    if ((param_2 & 1) == 0) {
      uVar1 = uVar1 + 1;
      bVar4 = uVar1 < 2 && param_3 == 4;
      goto LAB_006f413e;
    }
    uVar1 = uVar1 - 1;
    uVar2 = (uint32_t)(param_3 == 4) & (uint32_t)(uVar1 < 2) - ((int32_t)uVar1 >> 0x1f);
  LAB_006f40b0:
    if (uVar2 == 0) goto LAB_006f40b4;
  }
LAB_006f4082:
  uVar1 = (uint32_t)(uVar1 == 0);
LAB_006f40d0:
  return (undefined4)((param_2 & 0xc) + uVar1);
}

// ---- dropBlockAsItem @ 006f5190 ----
  void WindowsMaterial::dropBlockAsItem(World* world, WCoord const& pos, int a, BLOCK_MINE_TYPE type, float f)
{
  BlockMaterial::dropBlockAsItem(world, pos, a, type, f);
  return;
}

// ---- getDrawType @ 006f3fb4
undefined4 WindowsMaterial::getDrawType()
{
  return 1;
}

undefined4 * WindowsMaterial::getPhisicMeshBit(BaseSection*, WCoord const&)
{
  return 0;
}

undefined4 WindowsMaterial::getPhisicMeshBitWithWorld(World*, WCoord const&, int&, int&)
{
  return (undefined4)0;
}

void WindowsMaterial::getBaseTexName(char* a1, BlockDef const* a2, int& a3)
{
  /* 原库把方块定义的材质名拷到输出缓冲并把计数置一. */
  a3 = 1;
  std::strcpy(a1, *reinterpret_cast<char const* const*>(reinterpret_cast<char const*>(a2) + 0xb0));
  return;
}

uint WindowsMaterial::ParseWindowData(BaseSection*, WCoord const&, bool&, bool&, bool&)
{
  return (uint)0;
}

void WindowsMaterial::ParseWindowData(World*, WCoord const&, bool&, bool&, bool&)
{
}

uint WindowsMaterial::ParseWindowDataInVehicle(VehicleWorld*, WCoord const&, bool&, bool&, bool&)
{
  return (uint)0;
}

// ---- newObject @ 006c37b0 ----
int * WindowsMaterial::newObject()
{
  // 原库按 0xa8 字节分配后调 ModelBlockMaterial::ModelBlockMaterial() 并写回 vptr;
  // 分配尺寸交给本类 new 表达式, 跟随宿主 sizeof 而不是原库立即数.
  return (int *)new WindowsMaterial();
}

void WindowsMaterial::onPoweredBlockChange(World* arg1, WCoord const& arg2, bool arg3)
{
  /* 原库先解析三个状态位; 第二个状态位与开关实参相同则不动. 否则先把本格放置数据第 3 位取反
     写回; 再按第一个状态位取上下相邻格, 仅当其方块 ID 等于本类记录的目标 ID 时同样取反写回. */
  bool b9;
  bool b10;
  bool b11;
  ParseWindowData(arg1, arg2, b9, b10, b11);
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
  if (arg1->getBlockID(there) != f0008_u32) {
    return;
  }
  arg1->setBlockData(there, arg1->getBlockData(there) ^ 8, 3);
}

static_assert(sizeof(WindowsMaterial_layout32) == 168, "sizeof mismatch for WindowsMaterial");
static_assert(offsetof(WindowsMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(WindowsMaterial_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(WindowsMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(WindowsMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
