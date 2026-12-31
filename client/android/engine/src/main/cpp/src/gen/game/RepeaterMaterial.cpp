/* class: RepeaterMaterial */
#include "gen/game/RepeaterMaterial.h"
#include "gen/th_abi.h"

RepeaterMaterial::RepeaterMaterial()
{
  *(uint32_t *)((char *)this + 0xc0) = 0;
}

// ---- ~RepeaterMaterial @ 00da63e0 ----
RepeaterMaterial::~RepeaterMaterial()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  BlockElectricUnit::~BlockElectricUnit();
  return;
}

// ---- getClassName @ 0x00da636c ----
int RepeaterMaterial::getClassName() const
{
  // 原库返回 .rodata@0x1a56818 处的常量字符串.
  return (int)(intptr_t)"RepeaterMaterial";
}

// ---- getGeomName @ 0x00da637c ----
int RepeaterMaterial::getGeomName()
{
  // 原库返回 .rodata@0x19a5b6c 处的常量字符串.
  return (int)(intptr_t)"repeater";
}

void RepeaterMaterial::createBlockMesh(BaseSection* arg0, WCoord const& arg1, SectionMesh* arg2)
{
  BlockMaterial::createBlockMesh(arg0, arg1, arg2);
}

undefined4 RepeaterMaterial::createBlockProtoMesh(int)
{
  return (undefined4)0;
}

bool RepeaterMaterial::isBuddyBlockID(int blockID)
{
  // 原库: 字面池 0xda639c 整字 0xfffffd42(= -702); add r1,ip 后 cmp r3(#1),r1; adcs
  // → 返回 (uint)(blockID - 702) <= 1, 再按 8 位量截断.
  return ((uint32_t)((uint32_t)blockID + 0xFFFFFD42u) < 2u);
}

void RepeaterMaterial::blockTick(World* arg0, WCoord const& arg1)
{
  BlockMaterial::blockTick(arg0, arg1);
}

undefined4 RepeaterMaterial::onTrigger(World*, WCoord const&, DirectionType, ClientPlayer*, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- convertDataByRotate @ 00da6458 ----
undefined4 RepeaterMaterial::convertDataByRotate(int arg1, int arg2)
{
  /* 旋转档 (1..7 与其它) 与 param_2 & 3 的组合状态机, 全为整数比较与加减;
   * 标号与原库控制流一一对应, 末尾返回 (param_2 & 0xc) + 高两位变换值. */
  uint32_t const param_2 = static_cast<uint32_t>(arg1);
  uint32_t const param_3 = static_cast<uint32_t>(arg2);
  uint32_t uVar1;
  uint32_t uVar2;
  bool bVar3;
  bool bVar4;

  bVar3 = param_3 == 6;
  uVar1 = param_2 & 3;
  bVar4 = (param_3 == 1) || bVar3;
  if ((param_3 == 1) || bVar3) {
    if (uVar1 == 0) {
      uVar1 = 2;
LAB_00da64c2:
      if (bVar4 && (bVar3 || (param_3 == 7))) {
        if (static_cast<int32_t>(uVar1 << 0x1f) < 0) {
          uVar1 = uVar1 - 1;
        } else {
          uVar1 = uVar1 + 1;
        }
        goto LAB_00da64d0;
      }
    } else {
      if (uVar1 == 1) {
        uVar1 = 3;
        goto LAB_00da64c2;
      }
      uVar1 = static_cast<uint32_t>(uVar1 == 2);
      if (param_3 == 4) {
        goto LAB_00da6482;
      }
    }
    if ((static_cast<uint32_t>(uVar1 < 2) == (static_cast<int32_t>(uVar1) >> 0x1f)) || (param_3 != 5)) {
      goto LAB_00da64d0;
    }
  } else {
    if ((param_3 != 5) && (param_3 != 2)) {
      if ((param_3 & 0xfffffffb) != 3) {
        uVar2 = static_cast<uint32_t>((uVar1 < 2) && (param_3 == 4));
        goto LAB_00da64b0;
      }
      if (uVar1 != 0) {
        if (uVar1 == 1) {
          uVar1 = 2;
          uVar2 = 0;
        } else {
          if (uVar1 != 2) {
            bVar4 = param_3 == 4;
            uVar1 = 1;
            goto LAB_00da653e;
          }
          uVar2 = static_cast<uint32_t>(param_3 == 4);
          uVar1 = 0;
        }
        goto LAB_00da64b0;
      }
      uVar1 = 3;
      bVar4 = false;
LAB_00da653e:
      if (bVar4) {
        uVar1 = 0;
        goto LAB_00da64d0;
      }
LAB_00da64b4:
      bVar4 = (1 < static_cast<int32_t>(uVar1)) && (uVar1 != 4);
      goto LAB_00da64c2;
    }
    if ((param_2 & 1) == 0) {
      uVar1 = uVar1 + 1;
      bVar4 = (uVar1 < 2) && (param_3 == 4);
      goto LAB_00da653e;
    }
    uVar1 = uVar1 - 1;
    uVar2 = static_cast<uint32_t>(param_3 == 4) &
            static_cast<uint32_t>((uVar1 < 2) - (static_cast<int32_t>(uVar1) >> 0x1f));
LAB_00da64b0:
    if (uVar2 == 0) {
      goto LAB_00da64b4;
    }
  }
LAB_00da6482:
  uVar1 = static_cast<uint32_t>(uVar1 == 0);
LAB_00da64d0:
  return static_cast<undefined4>((param_2 & 0xc) + uVar1);
}

// ---- getTickRate @ 00da63a0
undefined4 RepeaterMaterial::getTickRate(int arg1)
{
  return ((((int32_t)(arg1) >> (int32_t)(2)) + 1) * 2);
}

undefined4 RepeaterMaterial::isPowerStateLocked(World* arg1, WCoord const& arg2, int arg3)
{
  int32_t iVar1 = getMaxSidePower(arg1, arg2, arg3);
  return (undefined4)((uint32_t)((iVar1 >> 0x1f) - iVar1) >> 0x1f);
}

void RepeaterMaterial::updateOnNeighborChange(World* arg0, WCoord const& arg1, int arg2)
{
  BlockElectricUnit::updateOnNeighborChange(arg0, arg1, arg2);
}

// ---- getDelayTicks @ 00da63a8
undefined4 RepeaterMaterial::getDelayTicks(int arg1)
{
  return ((((int32_t)(arg1) >> (int32_t)(2)) + 1) * 2);
}

// ---- canSideBlockProvidePower @ 0x00da63b0
void RepeaterMaterial::canSideBlockProvidePower(int blockID)
{
  /* 原库 0x00da63b0: 池字 0xda63bc 取 0xfffffd41(-703), 相加后 rsbs/adcs 归一; 该虚槽头文件按 void
     声明, r0 里的 (blockID == 703) 无处落地, 只保留同一比较. */
  (void)(static_cast<uint32_t>(blockID) + 0xFFFFFD41u == 0u);
}

// ---- getActiveID @ 00da63c0 ----
undefined4 RepeaterMaterial::getActiveID()
{
  return *(unsigned int *)((char *)thAt<0x8>(this));
}

// ---- getIdleID @ 00da63c8 ----
undefined4 RepeaterMaterial::getIdleID()
{
  return *(unsigned int *)((char *)thAt<0x8>(this));
}

// ---- getNumSwitch @ 00da6378
undefined4 RepeaterMaterial::getNumSwitch()
{
  return 5;
}

int * RepeaterMaterial::newObject()
{
  return 0;
}

static_assert(sizeof(RepeaterMaterial_layout32) == 380, "sizeof mismatch for RepeaterMaterial");
static_assert(offsetof(RepeaterMaterial_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(RepeaterMaterial_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(RepeaterMaterial_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(RepeaterMaterial_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(RepeaterMaterial_layout32, f00c0_u32) == 192, "offset mismatch");
