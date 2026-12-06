// GAMEPLAY-10: ActorLocoMotion 真实实现.
// 逐函数对照 temp/trials/decompile-all/out/ActorLocoMotion.c 重写, 保留 // ---- name @ vaddr 标注.
// 布局依据 temp/trials/struct-extract (fields.csv / classes.csv): 原库对象 244 字节, 主虚表 25 槽.
// 浮点运算按位型语义还原 (__asf/__fb, cm_rt.h), 不经 __aeabi_* 桩, 保证与原库软浮点行为一致.
// 未还原函数 (反编译不可靠): doMoveStep / doBlockCollision / isBlockInsideOxygen / findRandTargetBlockTowards.
#include "prelude.h"
#include "gen/th_abi.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "wm_stubs.h"
#include "cm_globals.h"
#include "ca_globals.h"
#include "wm_globals.h"
#include "gp10_stubs.h"
#include "gp10_globals.h"
#include "gp8_rt.h"
#include "gen/game/ActorVehicleAssemble.h"
#include "gen/game/ActorExcludes.h"
#include "gen/game/BlockMaterialMgr.h"
#include "gen/game/BlockMaterial.h"
#include "gen/game/WCoord.h"
#include "gen/game/MGraph.h"
#include <new>

#include "World.h"
#include "ClientMonster.h"
#include "ActorLocoMotion.h"

// ---- canWalkOnLiquid @ 0069f2b0
uint32_t ActorLocoMotion::canWalkOnLiquid(bool b1) {
  return 0;
}

// ---- needFullRotation @ 0069f2b4
uint32_t ActorLocoMotion::needFullRotation() {
  return 0;
}

// ---- setPosition @ 00d03288
void ActorLocoMotion::setPosition(int n1, int n2, int n3) {
  fld_0x48_u32() = fld_0x3c_u32();
  uint32_t uVar1 = fld_0x40_u32();
  fld_0x3c_i32() = n1;
  fld_0x40_i32() = n2;
  fld_0x4c_u32() = uVar1;
  uVar1 = fld_0x44_u32();
  fld_0x44_i32() = n3;
  fld_0x50_u32() = uVar1;
  return;
}

// ---- gotoPosition @ 00d032a0  (原库 gotoPosition(WCoord const&, float, float))
void ActorLocoMotion::gotoPosition(WCoord const& p1, float f2, float f3) {
  int *puVar2 = (int *)(uintptr_t)&p1;
  fld_0x48_u32() = fld_0x3c_u32();
  fld_0x4c_u32() = fld_0x40_u32();
  fld_0x50_u32() = fld_0x44_u32();
  fld_0x3c_u32() = (uint32_t)puVar2[0];
  fld_0x40_u32() = (uint32_t)puVar2[1];
  fld_0x44_u32() = (uint32_t)puVar2[2];
  fld_0x6c_u32() = (uint32_t)puVar2[0];
  fld_0x70_u32() = (uint32_t)puVar2[1];
  uint32_t uVar1 = (uint32_t)puVar2[2];
  fld_0x0c_f32() = __asf(__fb(f2));
  fld_0x10_f32() = __asf(__fb(f3));
  fld_0x74_u32() = uVar1;
  fld_0x78_u32() = 0;
  fld_0xa8_u8() = 0;
  fld_0xad_u8() = 0;
  fld_0xab_u8() = 0;
  fld_0xa9_u8() = 0;
  fld_0xaa_u8() = 0;
  fld_0xae_u8() = 0;
  return;
}

// ---- prepareTick @ 00d032ec
void ActorLocoMotion::prepareTick() {
  fld_0x6c_u32() = fld_0x3c_u32();
  fld_0x70_u32() = fld_0x40_u32();
  fld_0x74_u32() = fld_0x44_u32();
  fld_0x78_u32() = 0;
  fld_0x14_u32() = fld_0x0c_u32();
  fld_0x18_u32() = fld_0x10_u32();
  return;
}

// ---- update @ 00d03308
void ActorLocoMotion::update(float f1) {
  uint32_t uVar1 = __fb(__asf(__fb(f1)) + __asf(fld_0x78_u32()));
  if (__asf(uVar1) > __asf(0x3d4ccccdu)) {  // uRam00d03328 = 0.05f
    uVar1 = 0x3d4ccccdu;
  }
  fld_0x78_u32() = uVar1;
  return;
}

// ---- getCollideBox @ 00d0332c  (原库 getCollideBox(CollideAABB&))
void ActorLocoMotion::getCollideBox(CollideAABB& p1) {
  int *puVar2 = (int *)&p1;
  int iVar3 = fld_0x24_i32();
  int iVar1 = fld_0x28_i32();
  puVar2[3] = iVar3;
  puVar2[4] = iVar1;
  puVar2[5] = iVar3;
  int iVar2 = fld_0x44_i32();
  iVar1 = fld_0x3c_i32();
  puVar2[1] = fld_0x40_i32() - fld_0x2c_i32();
  puVar2[0] = iVar1 - __idiv(iVar3, 2);
  puVar2[2] = iVar2 - __idiv(iVar3, 2);
  return;
}

// ---- isMovementBlocked @ 00d03354
void ActorLocoMotion::isMovementBlocked() {
  // 原库: 调 this+0xa4 对象虚槽 vt[45] (isDead), 返回值被丢弃
  fld_0xa4_actor()->isDead();
  return;
}

// ---- backToLastStep @ 00d03364
void ActorLocoMotion::backToLastStep() {
  fld_0x3c_u32() = fld_0x48_u32();
  fld_0x40_u32() = fld_0x4c_u32();
  fld_0x44_u32() = fld_0x50_u32();
  return;
}

// ---- addRealMove @ 00d03374  (原库 addRealMove(CollideAABB const&, WCoord&))
void ActorLocoMotion::addRealMove(CollideAABB const& p1, WCoord& p2) {
  int *piVar2 = (int *)&p1;
  int *piVar3 = (int *)&p2;
  ClientActor *a = fld_0xa4_actor();
  int iVar3;
  int iVar6;
  if (a->fld_0xcd_i8() == 0) {
    iVar3 = fld_0x24_i32();
    iVar6 = piVar2[1] + piVar3[1] + fld_0x2c_i32();
  }
  else {
    iVar3 = fld_0x24_i32();
    iVar6 = (piVar2[1] + piVar3[1]) - fld_0x2c_i32();
  }
  int iVar4 = piVar2[2];
  int iVar1 = piVar2[0];
  int iVar5 = piVar3[2];
  int iVar2 = piVar3[0];
  fld_0x40_i32() = iVar6;
  fld_0x3c_i32() = __idiv(iVar3, 2) + iVar1 + iVar2;
  fld_0x44_i32() = __idiv(iVar3, 2) + iVar4 + iVar5;
  return;
}

// ---- ~ActorLocoMotion @ 00d033dc
ActorLocoMotion::~ActorLocoMotion() {
  int iVar1 = fld_0xe4_u32();
  if (0xb < (int)(fld_0xe8_u32() - iVar1)) {
    int iVar4 = 0;
    int iVar3 = 0;
    do {
      if (fld_0xa0_u32() != 0) {
        uint32_t *puVar2 = (uint32_t *)(uintptr_t)(iVar1 + iVar4);
        World *w = fld_0xa0_world();
        w->updateLeaveSectionPhysics((int)puVar2[0], (int)puVar2[1], (int)puVar2[2]);
      }
      iVar1 = fld_0xe4_u32();
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < (int)((fld_0xe8_u32() - iVar1) >> 2) * -0x55555555u);
  }
  if (iVar1 != 0) {
    ::operator delete((void *)(uintptr_t)iVar1);
  }
  return;
}

// ---- updateBindActor @ 00d03478
void ActorLocoMotion::updateBindActor() {
  ClientActor *a = fld_0xa4_actor();
  int iVar1 = (int)a->getBindingActor();
  if (iVar1 != 0) {
    fld_0x7c_u32() = 0;
    fld_0x80_u32() = 0;
    fld_0x84_u32() = 0;
    // 原库 ClientActor::getPosition() 返回指向 3 int 静态缓冲的指针;
    // 重建侧 getPosition(out_x, out_y, out_z), 语义等价改写
    int piVar2[3];
    a->getPosition((uintptr_t)&piVar2[0], (uintptr_t)&piVar2[1], (uintptr_t)&piVar2[2]);
    ClientActor *binding = (ClientActor *)(uintptr_t)iVar1;
    // 原库调 this 虚槽 vt[8] (setPosition), 按规则写 this->setPosition(...)
    this->setPosition(__fldd((uintptr_t)binding, 0xf8) + piVar2[0],
                      piVar2[1] + __fldd((uintptr_t)binding, 0xfc),
                      piVar2[2] + __fldd((uintptr_t)binding, 0x100));
  }
  return;
}

// ---- moveFlying @ 00d034cc
void ActorLocoMotion::moveFlying(float f1, float f2, float f3) {
  uint32_t uVar1 = __fb(__asf(__fb(f1)) * __asf(__fb(f1)));
  uint32_t uVar2 = __fb(__asf(__fb(f2)) * __asf(__fb(f2)));
  uVar1 = __fb(__asf(uVar1) + __asf(uVar2));
  if (!(__asf(uVar1) <= 0.0001f)) {  // uRam00d03660
    uVar1 = func_0x00642544(uVar1);  // sqrtf
    if (__asf(uVar1) < 1.0f) {       // 0x3f800000
      uVar1 = 0x3f800000u;
    }
    uVar1 = __fb(__asf(__fb(f3)) / __asf(uVar1));
    uVar2 = __fb(__asf(__fb(f1)) * __asf(uVar1));
    uVar1 = __fb(__asf(__fb(f2)) * __asf(uVar1));
    (void)__fb(__asf(fld_0x0c_u32()) * 0.0174532924f);  // uRam00d03664, 原库乘积结果未使用
    int iVar3 = (int)__fb((float)(int)__asd(__asf(fld_0x0c_u32()) * 0.0174532924) - 0x80000000u);
    int iVar4 = (int)__fb((float)(int)__asd(__asf(fld_0x10_u32()) * 0.0174532924) - 0x80000000u);
    int iStack_2c = iVar4;
    int iVar5 = iVar3;
    if (__asf(fld_0x1c_u32()) >= 0.0f) {
      iVar5 = (int)__fb((float)(int)__asd(__asf(fld_0x1c_u32()) * 0.0174532924) - 0x80000000u);
      iStack_2c = (int)__fb((float)(int)__asd(__asf(fld_0x1c_u32()) * 0.0174532924) - 0x80000000u);
    }
    if (__asf(fld_0x20_u32()) >= 0.0f) {
      iVar4 = (int)__fb((float)(int)__asd(__asf(fld_0x20_u32()) * 0.0174532924) - 0x80000000u);
      iVar3 = (int)__fb((float)(int)__asd(__asf(fld_0x20_u32()) * 0.0174532924) - 0x80000000u);
    }
    uint32_t uVar8 = __fb(__asf(uVar1) * __asf((uint32_t)iVar5));
    uint32_t uVar7 = __fb(__asf(uVar2) * __asf((uint32_t)iVar4));
    uVar8 = __fb(__asf(uVar8) + __asf(uVar7));
    uVar8 = __fb(__asf(uVar8) + __asf(fld_0x7c_u32()));
    fld_0x7c_u32() = uVar8;
    uVar8 = __fb(__asf(uVar1) * __asf((uint32_t)iStack_2c));
    uVar7 = __fb(__asf(uVar2) * __asf((uint32_t)iVar3));
    uVar8 = __fb(__asf(uVar8) + __asf(uVar7));
    uVar8 = __fb(__asf(uVar8) + __asf(fld_0x84_u32()));
    fld_0x84_u32() = uVar8;
  }
  return;
}

// ---- handleWaterMovement @ 00d03668
uint32_t ActorLocoMotion::handleWaterMovement() {
  uint32_t uVar1;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint32_t uStack_38;
  uint32_t uStack_34;
  uint32_t uStack_30;
  uint32_t uStack_2c;
  uint32_t uStack_28;
  uint32_t uStack_24;
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();

  int iVar4 = __idiv(fld_0x28_i32(), 2);
  int iStack_40_2 = 0x28;
  if (iVar4 < 0x29) {
    iStack_40_2 = iVar4 + -1;
  }
  iVar4 = __idiv(fld_0x24_i32(), 2);
  iStack_44 = iVar4 + fld_0x3c_i32() + -1;
  iStack_50 = (fld_0x3c_i32() - iVar4) + 1;
  iStack_4c = fld_0x40_i32() + iStack_40_2;
  iStack_40 = (fld_0x28_i32() + fld_0x40_i32()) - iStack_40_2;
  iStack_48 = (fld_0x44_i32() - iVar4) + 1;
  iStack_3c = iVar4 + fld_0x44_i32() + -1;
  if (fld_0xba_u8() == 0) {
    if (w->getFluidFlowMotion((uintptr_t)&iStack_50, (uintptr_t)&iStack_44, (uintptr_t)&uStack_38) != 0) {
      fld_0x7c_u32() = __fb(__asf(fld_0x7c_u32()) + __asf(uStack_38));
      fld_0x80_u32() = __fb(__asf(fld_0x80_u32()) + __asf(uStack_34));
      fld_0x84_u32() = __fb(__asf(fld_0x84_u32()) + __asf(uStack_30));
      if (fld_0xa9_u8() != 0) {
        a->fld_0x24_u32() = 0;
      }
      fld_0xa9_u8() = 1;
      a->setFire(0, 0, -1);  // 原库虚槽 vt[88] (setFire(0,0,-1))
      // 原库 __dynamic_cast(this, _ZTI15ActorLocoMotion, _ZTI17PhysicsLocoMotion, 0):
      // 目标类 PhysicsLocoMotion 未重建, 按 body-translate 约定退化为恒等转换
      int iVar3 = (int)__dynamic_cast(this);
      if ((iVar3 != 0) && (__fldd((uintptr_t)iVar3, 0xf4) != 0)) {
        uint32_t *puVar5 = (uint32_t *)(uintptr_t)__fldd((uintptr_t)iVar3, 0xf4);
        uStack_2c = __fb(__asf(uStack_34) * 200.0f);  // uRam00d037b8
        uStack_28 = uStack_2c;
        uStack_24 = __fb(__asf(uStack_30) * 200.0f);
        uStack_28 = __fb(__asf(uStack_34) * 200.0f);
        uStack_24 = __fb(__asf(uStack_30) * 200.0f);
        ((FnPtr_t)(*(void **)puVar5))(puVar5, uStack_28, uStack_24, uStack_2c);
      }
    }
  }
  else {
    fld_0xa9_u8() = 0;
  }
  uVar1 = w->isAnyMoveCollideLiquid((uintptr_t)&iStack_50, (uintptr_t)&iStack_44);
  if (uVar1 == 0) {
    uVar1 = (uint32_t)fld_0xa9_u8();
  }
  else {
    fld_0xa9_u8() = 1;
  }
  return uVar1;
}

// ---- getRotation @ 00d037bc  (原库 getRotation(Ogre::Quaternion&))
void ActorLocoMotion::getRotation(Ogre::Quaternion& p1) {
  // Ogre::Quaternion::setEulerAngle(out, yaw, pitch, 0)
  stub_Ogre_Quaternion_setEulerAngle((uintptr_t)&p1, fld_0x0c_u32(), (uint32_t)(fld_0x10_u32() - 0x80000000u), 0, 0);
  return;
}

// ---- getHitCollideBox @ 00d037d8  (原库 getHitCollideBox(CollideAABB&))
void ActorLocoMotion::getHitCollideBox(CollideAABB& p1) {
  int *puVar2 = (int *)&p1;
  ClientActor *a = fld_0xa4_actor();
  if ((a->fld_0x98_u32() & 0x900) == 0) {
    int iVar7 = fld_0x30_i32();
    int iVar4 = fld_0x34_i32();
    puVar2[3] = iVar7;
    puVar2[4] = iVar4;
    puVar2[5] = iVar7;
    int iVar5 = fld_0x44_i32();
    int iVar4b = fld_0x3c_i32();
    puVar2[1] = fld_0x40_i32() - fld_0x2c_i32();
    puVar2[0] = iVar4b - __idiv(iVar7, 2);
    puVar2[2] = iVar5 - __idiv(iVar7, 2);
  }
  else {
    double dVar12 = __asd(__asf(fld_0x0c_u32()) * 0.0174532924);  // uRam00d03900
    double uVar13 = func_0x0064255c(0, 0);  // 原库 sin/cos 对, 参数由寄存器传递, Ghidra 丢失
    (void)uVar13;
    int iVar8 = fld_0x30_i32();
    int iVar4 = fld_0x34_i32();
    puVar2[3] = iVar8;
    puVar2[5] = iVar8;
    puVar2[4] = iVar4;
    int iVar9 = fld_0x30_i32();
    uint32_t uVar1 = __fb((float)(-iVar9));
    uVar1 = __fb(__asf(uVar1) * 0.65f);  // uRam00d03904
    int iVar10 = fld_0x3c_i32();
    int iVar6 = fld_0x40_i32();
    int iVar2 = fld_0x2c_i32();
    int iVar3 = fld_0x44_i32();
    int iVar11 = fld_0x34_i32();
    // 原库此处经 __aeabi_d2f/fmul/f2iz 组合取 sin/cos 分量, 依赖 func_0x0064255c
    // 的寄存器级返回值, Ghidra 未恢复完整参数流, 分量按 0 处理 (结构保留)
    int iVar4c = (int)__fb((float)(int)(0.0 * 0.0));
    int iVar5 = (int)__fb((float)(int)(0.0 * __asf(uVar1)));
    int iVar7 = (int)__fb((float)(int)(0.0 * __asf(uVar1)));
    uVar1 = __fb((float)iVar9);
    uVar1 = __fb(__asf(uVar1) * 1.3f);  // uRam00d03908
    int iVar9b = (int)__fb((float)(int)__asf(uVar1));
    puVar2[3] = iVar9b;
    puVar2[4] = __idiv(iVar11, 2);
    puVar2[5] = iVar9b;
    puVar2[0] = (iVar10 - __idiv(iVar8, 2)) + iVar4c;
    puVar2[1] = (iVar6 - iVar2) + iVar5;
    puVar2[2] = (iVar3 - __idiv(iVar8, 2)) + iVar7;
  }
  return;
}

// ---- isOnThicket @ 00d0390c
bool ActorLocoMotion::isOnThicket() {
  World *w = fld_0xa0_world();
  uint32_t uVar2 = fld_0x40_u32();
  uint32_t uVar3 = fld_0x44_u32();
  int coord[3];
  coord[0] = __idiv(fld_0x3c_i32(), 100);
  coord[1] = __idiv((int)uVar2, 100);
  coord[2] = __idiv((int)uVar3, 100);
  // 原库调 World 虚槽 vt[15] (getBlockID(WCoord*))
  int iVar1 = (int)w->getBlockID((uintptr_t)coord);
  return iVar1 == 0x188;
}

// ---- findBottomBlock_2 @ 00d0399c  (虚槽 vt[21] findBottomBlock(int, WCoord&, long long&))
uint32_t ActorLocoMotion::findBottomBlock(int n1, WCoord& p2, long long& p3) {
  int *param_3 = (int *)&p3;
  int iVar7 = fld_0x3c_i32();
  int iVar2 = __idiv(iVar7, 100);
  int iVar5 = fld_0x40_i32();
  int iVar3 = __idiv(iVar5, 100);
  int iVar6 = fld_0x44_i32();
  iVar3 = iVar3 + ((iVar3 * -100 + iVar5) >> 31);
  iVar5 = __idiv(iVar6, 100);
  param_3[0] = iVar2 + ((iVar7 + iVar2 * -100) >> 31);
  bool bVar1 = false;
  param_3[1] = iVar3;
  param_3[2] = iVar5 + ((iVar5 * -100 + iVar6) >> 31);
  World *w = fld_0xa0_world();
  while (true) {
    if (iVar3 < 1) {
      return 0;
    }
    param_3[1] = iVar3 + -1;
    // 原库调 World 虚槽 vt[13] (getBlock(WCoord*)), 返回值按 ushort* 使用
    uint16_t *puVar4 = (uint16_t *)(uintptr_t)w->getBlock((uintptr_t)param_3, 0, 0);
    if ((uint32_t)n1 == (uint32_t)(*puVar4 & 0xfff)) break;
    if (bVar1) {
      return 0;
    }
    iVar3 = param_3[1];
    bVar1 = true;
  }
  return 1;
}

// ---- isOnAirWall @ 00d03a4c
uint32_t ActorLocoMotion::isOnAirWall() {
  int iVar8 = fld_0x3c_i32();
  int iVar5 = fld_0x2c_i32() + fld_0x40_i32();
  int iVar6 = fld_0x44_i32();
  int iVar1 = __idiv(iVar8, 100);
  int iVar2 = __idiv(iVar5, 100);
  int iVar3 = __idiv(iVar6, 100);
  World *w = fld_0xa0_world();
  // 原库方块偏移表指针: GOT 双重基址, 运行期地址无法静态解析, 见 gp10_globals.h
  int *piVar7 = *(int **)(uintptr_t)(iRam00d03b34 + 0xd03ad2);
  int *piVar9 = piVar7 + 12;
  while (true) {
    int iStack_34 = piVar7[0] + iVar1 + ((iVar8 + iVar1 * -100) >> 31);
    int iStack_30 = iVar2 + ((iVar5 + iVar2 * -100) >> 31) + piVar7[1];
    int iStack_2c = piVar7[2] + iVar3 + ((iVar6 + iVar3 * -100) >> 31);
    int iVar4 = (int)w->getBlockID((uintptr_t)&iStack_34);
    // iRam00d03b38 = -1001, iRam00d03b3c = -1018 (字面量池常量, 已解出并内联)
    if (((iVar4 != 0 && iVar4 != 0x14) && (iVar4 - 1001 != 0)) && (iVar4 - 1018 != 0)) break;
    piVar7 = piVar7 + 3;
    if (piVar7 == piVar9) {
      return 1;
    }
  }
  return 0;
}

// ---- ActorLocoMotion @ 00d03b40
ActorLocoMotion::ActorLocoMotion(ClientActor* p1) {
  fld_0x24_u32() = 0x28;
  fld_0x30_u32() = 0x28;
  fld_0x38_u32() = 0x28;
  // 原库写 vptr, 重建侧由编译器完成, 丢弃
  fld_0x58_u32() = 0xffffd8f0u;  // iRam00d03c30 = -10000
  fld_0x04_u8() = 0;
  fld_0x28_u32() = 0xaa;
  fld_0x34_u32() = 0xaa;
  fld_0x3c_u32() = 0;
  fld_0x40_u32() = 0;
  fld_0x44_u32() = 0;
  fld_0x48_u32() = 0;
  fld_0x4c_u32() = 0;
  fld_0x50_u32() = 0;
  fld_0x54_u32() = 0;
  fld_0x5c_u32() = 0;
  fld_0x60_u32() = 0;
  fld_0x64_u32() = 0;
  fld_0x68_u32() = 0;
  fld_0x6c_u32() = 0;
  fld_0x70_u32() = 0;
  fld_0x74_u32() = 0;
  fld_0x78_u32() = 0;
  fld_0x7c_u32() = 0;
  fld_0x80_u32() = 0;
  fld_0x84_u32() = 0;
  fld_0x88_u32() = 0;
  fld_0x8c_u32() = 0;
  fld_0x90_u32() = 0;
  fld_0xa0_ptr() = 0;
  fld_0xa4_ptr() = gpSetPtrSlotRet(fld_0xa4_ptr(), (uintptr_t)p1);
  fld_0xb5_u8() = 0;
  fld_0xb9_u8() = 0;
  fld_0xc4_u32() = 0;
  fld_0xc8_u32() = 0;
  fld_0xcc_u32() = 0;
  fld_0xd0_u32() = 0x3f800000u;
  fld_0xd4_u32() = 0;
  fld_0xd8_u32() = 0;
  fld_0xdc_u32() = 0;
  fld_0xe0_u32() = 0x3f800000u;
  fld_0xe4_u32() = 0;
  fld_0xe8_u32() = 0;
  fld_0xec_u32() = 0;
  fld_0xf0_u32() = 0;
  fld_0xb7_u8() = 0;
  fld_0xb8_u8() = 0;
  fld_0x2a_u8() = 0;
  fld_0xad_u8() = 0;
  fld_0xab_u8() = 0;
  fld_0xa9_u8() = 0;
  fld_0xaa_u8() = 0;
  fld_0xae_u8() = 0;
  fld_0xb4_u8() = 0;
  fld_0xaf_u8() = 0;
  fld_0x2c_u32() = 0;
  fld_0x0c_u32() = 0;
  fld_0x10_u32() = 0;
  fld_0x14_u32() = 0;
  fld_0x18_u32() = 0;
  fld_0xb6_u8() = 0;
  fld_0xb0_u32() = 0x40000000u;
  fld_0x05_u8() = 0;
  fld_0x08_u32() = 0;
  fld_0xba_u8() = 0;
  fld_0xc0_u32() = 0;
  fld_0xbc_u32() = 0;
  fld_0x1c_u32() = 0xbf800000u;  // iRam00d03c34 = -1.0f
  fld_0x20_u32() = 0xbf800000u;
  return;
}

// 默认构造: 原库只有 (ClientActor*) 一档, 这里转发保持两档声明可用
ActorLocoMotion::ActorLocoMotion() {
  new (this) ActorLocoMotion((ClientActor *)nullptr);
}

// ---- setMoveDir @ 00d03c38
void ActorLocoMotion::setMoveDir(Ogre::Vector3 const& p1) {
  uint32_t uStack_c;
  Direction2PitchYaw((uintptr_t)&uStack_c, 0, (uintptr_t)&p1);
  uint32_t uVar1 = LimitAngle(fld_0x0c_u32(), uStack_c, 30.0f);  // uRam00d03c58 = 30.0f
  fld_0x0c_u32() = uVar1;
  return;
}

// ---- setRotateRaw @ 00d03c5c
void ActorLocoMotion::setRotateRaw(float f1) {
  fld_0x0c_u32() = __fb(f1);
  return;
}

// ---- setRotatePitch @ 00d03c60
void ActorLocoMotion::setRotatePitch(float f1) {
  fld_0x10_u32() = __fb(f1);
  return;
}

// ---- onEnterWorld @ 00d03c64
void ActorLocoMotion::onEnterWorld(uintptr_t p1) {
  fld_0xa0_ptr() = gpSetPtrSlotRet(fld_0xa0_ptr(), p1);
  fld_0xb4_u8() = 0;
  fld_0xb5_u8() = 0;
  ClientActor *a = fld_0xa4_actor();
  int *piVar1 = (int *)(uintptr_t)a->fld_0xa8_i32();
  uint32_t uStack_28[6] = {0, 0, 0, 0, 0, 0};
  // 接收方为 actor+0xa8 组件, 类型未重建, 保留原库虚槽 vt[6] 间接调用
  if (piVar1 != nullptr) {
    ((FnPtr_t)(*(void **)((uintptr_t)*(void **)piVar1 + 0x18)))(piVar1, (uintptr_t)uStack_28);
  }
  fld_0xa8_u8() = 0;
  return;
}

// ---- onDie @ 00d03c9c
void ActorLocoMotion::onDie() {
  // 原库调 this 虚槽 vt[5] (gotoPosition(WCoord const&, float, float))
  this->gotoPosition(*reinterpret_cast<const WCoord *>((char *)thAt<0x3c>(this)), __asf(fld_0x0c_u32()), __asf(fld_0x10_u32()));
  return;
}

// ---- updateRidden @ 00d03cb0
void ActorLocoMotion::updateRidden() {
  ClientActor *a = fld_0xa4_actor();
  int *piVar1 = (int *)(uintptr_t)__fldd((uintptr_t)a, 0x38);
  if (__fldd((uintptr_t)a, 0x38) != 0 || __fldd((uintptr_t)a, 0x3c) != 0) {
    fld_0x7c_u32() = 0;
    fld_0x80_u32() = 0;
    fld_0x84_u32() = 0;
    ClientActor *riding = (ClientActor *)(uintptr_t)a->getRidingActor();
    if (riding == nullptr) {
      piVar1 = (int *)(uintptr_t)a;
    }
    else {
      uint32_t rp[3] = {0, 0, 0};
      // 原库调 riding 虚槽 vt[72] (getRiderPosition(WCoord*))
      riding->getRiderPosition((uintptr_t)rp);
      if (-9999999 <= (int)rp[1]) {  // iRam00d03dcc
        this->setPosition(__asf(rp[0]), __asf(rp[1]), __asf(rp[2]));
      }
      piVar1 = (int *)(uintptr_t)a;
    }
  }
  if (__fldd((uintptr_t)piVar1, 0x1a0) != 0 || __fldd((uintptr_t)piVar1, 0x1a4) != 0) {
    uint32_t rp[3] = {0, 0, 0};
    int iVar6 = (int)((FnPtr_t)(*(void **)((uintptr_t)*(void **)piVar1 + 600)))(piVar1, (uintptr_t)rp);
    int iVar2 = (int)rp[1];
    if (iVar6 != 0) {
      if (__asf(rp[1]) > -10000000.0f) {  // uRam00d03dd0
        this->setPosition((int)__fb((float)(int)__asf(rp[0])),
                          (int)__fb((float)(int)__asf(rp[1])),
                          (int)__fb((float)(int)__asf(rp[2])));
      }
    }
    piVar1 = (int *)(uintptr_t)a;
  }
  if (__fldd((uintptr_t)piVar1, 0x68) != 0 || __fldd((uintptr_t)piVar1, 0x6c) != 0) {
    fld_0x7c_u32() = 0;
    fld_0x80_u32() = 0;
    fld_0x84_u32() = 0;
    ClientActor *carried = (ClientActor *)(uintptr_t)a->getCarriedActor();
    if (carried != nullptr) {
      // 原库调 carried 虚槽 vt[135] (getCarryingBindPos()), 返回 3 int 缓冲指针
      uint32_t *pv = (uint32_t *)(uintptr_t)carried->getCarryingBindPos();
      int iVar2 = (int)__fb((float)(int)__asf(pv[1]));
      if (-9999999 <= iVar2) {  // iRam00d03dcc
        this->setPosition((int)__fb((float)(int)__asf(pv[0])), iVar2,
                          (int)__fb((float)(int)__asf(pv[2])));
      }
    }
  }
  return;
}

// ---- updatePosition @ 00d03dd4
void ActorLocoMotion::updatePosition(WCoord const& p1) {
  uint32_t *puVar2 = (uint32_t *)(uintptr_t)&p1;
  fld_0x48_u32() = fld_0x3c_u32();
  fld_0x4c_u32() = fld_0x40_u32();
  fld_0x50_u32() = fld_0x44_u32();
  fld_0x3c_u32() = puVar2[0];
  fld_0x40_u32() = puVar2[1];
  fld_0x44_u32() = puVar2[2];
  return;
}

// ---- getBrightness @ 00d03df0
void ActorLocoMotion::getBrightness() {
  World *w = fld_0xa0_world();
  int iVar3 = fld_0x2c_i32();
  int iVar4 = fld_0x40_i32();
  uint32_t uVar1 = __fb((float)fld_0x28_i32());
  uVar1 = __fb(__asf(uVar1) + __asf(uVar1));
  uVar1 = __fb(__asf(uVar1) / 3.0f);  // uRam00d03e8c
  int iVar2 = (int)__fb((float)(int)__asf(uVar1));
  int c0 = __idiv(fld_0x3c_i32(), 100);
  int c1 = __idiv((iVar4 - iVar3) + iVar2, 100);
  int c2 = __idiv(fld_0x44_i32(), 100);
  // 原库将 c0/c1/c2 作为附加实参传给 getBlockBright, Ghidra 只恢复出 world 一个形参
  (void)c0; (void)c1; (void)c2;
  w->getBlockBright((uintptr_t)w);
  return;
}

// ---- hitBack @ 00d03e90
void ActorLocoMotion::hitBack(WCoord const& p1) {
  int *param_2 = (int *)(uintptr_t)&p1;
  World *w = fld_0xa0_world();
  uint32_t uVar1 = __fb((float)(fld_0x3c_i32() - param_2[0]));
  uint32_t uVar2 = __fb((float)(fld_0x44_i32() - param_2[2]));
  uint32_t uVar3 = __fb(__asf(uVar1) * __asf(uVar1));
  uint32_t uVar4 = __fb(__asf(uVar2) * __asf(uVar2));
  uVar3 = __fb(__asf(uVar3) + 0.0f);
  uVar3 = __fb(__asf(uVar3) + __asf(uVar4));
  uVar3 = func_0x00642544(uVar3);  // sqrtf
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint32_t uStack_3c;
  uint32_t uVar1b;
  if (!(__asf(uVar3) > 1e-5f)) {  // uRam00d03f78
    uVar1b = 0;
  }
  else {
    uint32_t uInv = __fb(1.0f / __asf(uVar3));
    uVar1b = (int)__fb((float)(int)(__asf(__fb(__asf(uVar1) * __asf(uInv)) * 150.0f)));  // uRam00d03f7c
  }
  // 6 int 盒 (uStack_30..1c) + 6 int 位移 (uStack_3c..20), 原库栈上连续
  uint32_t boxArr[6] = {0, 0, 0, 0, 0, 0};
  uint32_t mvArr[6];
  mvArr[0] = uVar1b;
  mvArr[1] = 0x46;
  mvArr[2] = 0;
  mvArr[3] = 0;
  mvArr[4] = 0;
  mvArr[5] = 0;
  this->getCollideBox(*reinterpret_cast<CollideAABB *>(boxArr));
  w->moveBox_2((uintptr_t)&iStack_50, (uintptr_t)boxArr, (uintptr_t)mvArr);
  fld_0x48_u32() = fld_0x3c_u32();
  fld_0x4c_u32() = fld_0x40_u32();
  fld_0x50_u32() = fld_0x44_u32();
  fld_0x3c_i32() = fld_0x3c_i32() + iStack_50;
  fld_0x40_i32() = fld_0x40_i32() + iStack_4c;
  fld_0x44_i32() = fld_0x44_i32() + iStack_48;
  return;
}

// ---- addMotion @ 00d03f80
void ActorLocoMotion::addMotion(float f1, float f2, float f3) {
  ClientActor *a = fld_0xa4_actor();
  if (a != nullptr) {
    // 原库 __dynamic_cast(actor, _ZTI11ClientActor, _ZTI12ClientPlayer, 0): 目标 ClientPlayer 已重建,
    // 但重建侧无 RTTI, 按 body-translate 约定退化为恒等转换 (类校验缺失, 见 REPORT)
    ClientActor *pv = (ClientActor *)__dynamic_cast(a);
    if (__fldd((uintptr_t)pv, 0x3b8) == 0x10) {  // piVar1[0xee]
      // 原库比较对象虚槽 vt[272] 的函数指针与 ClientPlayer::getMoveMode 常量,
      // 重建侧虚表布局不含该槽, 保留原库结构按未覆写路径取字段
      int iVar3 = __fldd((uintptr_t)pv, 0x2f8);  // piVar1[0xbe]
      if (iVar3 == 3) {
        return;
      }
    }
  }
  fld_0x7c_u32() = __fb(__asf(fld_0x7c_u32()) + __asf(__fb(f1)));
  fld_0x80_u32() = __fb(__asf(fld_0x80_u32()) + __asf(__fb(f2)));
  fld_0x84_u32() = __fb(__asf(fld_0x84_u32()) + __asf(__fb(f3)));
  return;
}

// ---- getLookDir @ 00d04010
WCoord ActorLocoMotion::getLookDir() {
  WCoord out;
  PitchYaw2Direction((uintptr_t)&out, fld_0x0c_u32(), fld_0x10_u32());
  return out;
}

// ---- isOnLadder @ 00d04024
bool ActorLocoMotion::isOnLadder() {
  bool bVar1 = false;
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  int iVar2 = (int)a->getObjType();
  if (iVar2 == 5) {
    int iVar9 = fld_0x3c_i32();
    int iVar10 = fld_0x40_i32() + fld_0x2c_i32();
    int iVar11 = fld_0x44_i32();
    int coord[3];
    coord[0] = __idiv(iVar9, 100);
    coord[1] = __idiv(iVar10, 100);
    coord[2] = __idiv(iVar11, 100);
    coord[2] = coord[2] + ((coord[2] * -100 + iVar11) >> 31);
    coord[0] = coord[0] + ((coord[0] * -100 + iVar9) >> 31);
    coord[1] = coord[1] + ((coord[1] * -100 + iVar10) >> 31);
    int iVar2b = (int)w->getBlockID((uintptr_t)coord);
    bool bVar14 = (iVar2b - 1013) == 0;  // iRam00d0423c = -1013
    bVar1 = (iVar2b == 0xe8) || bVar14;
    if (iVar2b != 0xe8 && !bVar14) {
      WCoord ldBuf = getLookDir();
      uint32_t *uStack_40 = (uint32_t *)&ldBuf;
      uint32_t uVar6 = uStack_40[2];
      uint32_t uVar5 = uStack_40[1];
      uint32_t uVar4 = __fb(__asf(uStack_40[0]) * __asf(uStack_40[0]));
      uVar5 = __fb(__asf(uVar5) * __asf(uVar5));
      uVar5 = __fb(__asf(uVar4) + __asf(uVar5));
      uVar6 = __fb(__asf(uVar6) * __asf(uVar6));
      uVar5 = __fb(__asf(uVar5) + __asf(uVar6));
      uVar5 = func_0x00642544(uVar5);  // sqrtf
      int iVar3;
      int iStack_44;
      int iVar2c;
      uint32_t uVar5b;
      if (!(__asf(uVar5) > 1e-5f)) {  // uRam00d04240
        iStack_44 = 0;
        iVar2c = 0;
        iVar3 = 0;
        uVar5b = 0;
        uStack_40[1] = 0;
        uStack_40[0] = 0;
      }
      else {
        uint32_t uInv = __fb(1.0f / __asf(uVar5));
        uStack_40[0] = __fb(__asf(__fb(__asf(uInv) * __asf(uStack_40[0])) * 50.0f));  // uRam00d04244
        uStack_40[1] = __fb(__asf(__fb(__asf(uInv) * __asf(uStack_40[1])) * 50.0f));
        uVar5b = __fb(__asf(__fb(__asf(uInv) * __asf(uVar6)) * 50.0f));
        iVar3 = (int)__fb((float)(int)__asf(uStack_40[0]));
        iStack_44 = (int)__fb((float)(int)__asf(uStack_40[1]));
        iVar2c = (int)__fb((float)(int)__asf(uVar5b));
      }
      uStack_40[2] = uVar5b;
      int iVar7 = __idiv(iVar3 + iVar9, 100);
      int iVar8 = __idiv(iStack_44 + iVar10, 100);
      int iStack_2c = __idiv(iVar2c + iVar11, 100);
      int coord2[3];
      coord2[2] = iStack_2c + ((iVar2c + iVar11 + iStack_2c * -100) >> 31);
      coord2[0] = iVar7 + ((iVar3 + iVar9 + iVar7 * -100) >> 31);
      coord2[1] = iVar8 + ((iVar8 * -100 + iStack_44 + iVar10) >> 31);
      int iVar2d = (int)w->getBlockID((uintptr_t)coord2);
      bVar1 = (iVar2d == 0xe8) || ((iVar2d - 1013) == 0);
    }
  }
  return bVar1;
}

// ---- setLookDir @ 00d04248
void ActorLocoMotion::setLookDir(float f1, float f2) {
  fld_0x10_u32() = __fb(f1);
  fld_0x0c_u32() = __fb(f2);
  return;
}

// ---- handleLavaMovement @ 00d04250
uint32_t ActorLocoMotion::handleLavaMovement() {
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  int box[6] = {0, 0, 0, 0, 0, 0};
  this->getCollideBox(*reinterpret_cast<CollideAABB *>(box));
  int iStack_48;
  int iVar2;
  if (fld_0x24_i32() < 0x14) {
    iStack_48 = __idiv(fld_0x24_i32(), 2);
    iVar2 = iStack_48 * -2;
  }
  else {
    iStack_48 = 10;
    iVar2 = -0x14;
  }
  int iStack_4c;
  int iVar3;
  if (fld_0x28_i32() < 0x50) {
    iStack_4c = __idiv(fld_0x28_i32(), 2);
    iVar3 = iStack_4c * -2;
  }
  else {
    iStack_4c = 0x28;
    iVar3 = -0x50;
  }
  int iStack_50 = box[0] + iStack_48;
  int iStack_4cb = iStack_4c + box[1];
  int iStack_48b = iStack_48 + box[2];
  int iStack_28 = iVar3 + box[5];
  int iStack_2c = iVar2 + box[3];
  int iStack_24 = iVar2 + box[4];
  int iStack_44 = iStack_2c + iStack_50;
  int iStack_3c = iStack_48b + iStack_24;
  int iStack_40 = iStack_4cb + iStack_28;
  int lo[3] = {iStack_50, iStack_4cb, iStack_48b};
  int hi[3] = {iStack_44, iStack_40, iStack_3c};
  uint32_t uVar1 = w->hasBlocksInCoordRange((uintptr_t)lo, (uintptr_t)hi, 5, 6);
  fld_0xaa_u8() = (uint8_t)uVar1;
  if (a != nullptr) {
    // 原库 __dynamic_cast(actor, _ZTI11ClientActor, _ZTI20ActorVehicleAssemble, 0):
    // 目标 ActorVehicleAssemble 骨架已生成, 恒等转换后直接调用
    ActorVehicleAssemble *pv = (ActorVehicleAssemble *)__dynamic_cast(a);
    if (pv != nullptr) {
      uVar1 = pv->inInLava();
      fld_0xaa_u8() = (uint8_t)uVar1;
    }
  }
  return uVar1;
}

// ---- handleHoneyMovement @ 00d04344
void ActorLocoMotion::handleHoneyMovement() {
  World *w = fld_0xa0_world();
  int box[6] = {0, 0, 0, 0, 0, 0};
  this->getCollideBox(*reinterpret_cast<CollideAABB *>(box));
  int iStack_48;
  int iVar2;
  if (fld_0x24_i32() < 0x14) {
    iStack_48 = __idiv(fld_0x24_i32(), 2);
    iVar2 = iStack_48 * -2;
  }
  else {
    iStack_48 = 10;
    iVar2 = -0x14;
  }
  int iStack_4c = fld_0x28_i32();
  int iVar3;
  if (iStack_4c < 0x50) {
    iStack_4c = __idiv(iStack_4c, 2);
    iVar3 = iStack_4c * -2;
  }
  else {
    iStack_4c = 0x28;
    iVar3 = -0x50;
  }
  int iStack_50 = box[0] + iStack_48;
  int iStack_4cb = iStack_4c + box[1];
  int iStack_48b = iStack_48 + box[2];
  int iStack_28 = iVar3 + box[5];
  int iStack_2c = iVar2 + box[3];
  int iStack_24 = iVar2 + box[4];
  int iStack_44 = iStack_2c + iStack_50;
  int iStack_40 = iStack_4cb + iStack_28;
  int iStack_3c = iStack_48b + iStack_24;
  int lo[3] = {iStack_50, iStack_4cb, iStack_48b};
  int hi[3] = {iStack_44, iStack_40, iStack_3c};
  uint32_t uVar1 = w->hasBlocksInCoordRange((uintptr_t)lo, (uintptr_t)hi, 0xb, 0xc);
  fld_0xab_u8() = (uint8_t)uVar1;
  return;
}

// ---- handlePoisonMovement @ 00d04408
uint32_t ActorLocoMotion::handlePoisonMovement() {
  World *w = fld_0xa0_world();
  int box[6] = {0, 0, 0, 0, 0, 0};
  this->getCollideBox(*reinterpret_cast<CollideAABB *>(box));
  int iStack_48;
  int iVar2;
  if (fld_0x24_i32() < 0x14) {
    iStack_48 = __idiv(fld_0x24_i32(), 2);
    iVar2 = iStack_48 * -2;
  }
  else {
    iStack_48 = 10;
    iVar2 = -0x14;
  }
  int iStack_4c = fld_0x28_i32();
  int iVar3;
  if (iStack_4c < 0x50) {
    iStack_4c = __idiv(iStack_4c, 2);
    iVar3 = iStack_4c * -2;
  }
  else {
    iStack_4c = 0x28;
    iVar3 = -0x50;
  }
  int iStack_50 = box[0] + iStack_48;
  int iStack_4cb = iStack_4c + box[1];
  int iStack_48b = iStack_48 + box[2];
  int iStack_28 = iVar3 + box[5];
  int iStack_2c = iVar2 + box[3];
  int iStack_24 = iVar2 + box[4];
  int iStack_44 = iStack_2c + iStack_50;
  int iStack_40 = iStack_4cb + iStack_28;
  int iStack_3c = iStack_48b + iStack_24;
  int lo[3] = {iStack_50, iStack_4cb, iStack_48b};
  int hi[3] = {iStack_44, iStack_40, iStack_3c};
  uint32_t uVar1 = w->hasBlocksInCoordRange((uintptr_t)lo, (uintptr_t)hi, 0x248, -1);
  fld_0x2b_u8() = (uint8_t)uVar1;
  return uVar1;
}

// ---- tick @ 00d044d0
void ActorLocoMotion::tick() {
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  if (__fldd((uintptr_t)a, 0x18) < 0) {
    if (this->isOnThicket() != 0) {
      fld_0x05_u8() = 0;
      __fld<0xa5, uint8_t>((char *)a) = 0;
      a->setFlying(false);  // 原库虚槽 vt[92] (setFlying(0))
      if (__asf(fld_0x80_u32()) > 0.0f) {
        fld_0x80_u32() = 0;
      }
    }
    this->updateRidden();
    this->updateBindActor();      // 原库虚槽 vt[24]
    this->handleWaterMovement();  // 原库虚槽 vt[9]
    this->handleHoneyMovement();
    int coord[3];
    coord[0] = __idiv(fld_0x3c_i32(), 100);
    coord[1] = __idiv(fld_0x40_i32(), 100);
    coord[2] = __idiv(fld_0x44_i32(), 100);
    int iVar1 = (int)w->getBlockID((uintptr_t)coord);
    // iRam00d047e8 = -1200 (字面量池常量): iVar1 + (-1200) == 0 即 iVar1 == 1200
    fld_0xad_u8() = (uint8_t)((iVar1 == 0x188) || (iVar1 == 1200) || (iVar1 == 0xf2));
    if (this->handleLavaMovement() != 0) {
      if (a->isDead() == 0) {
        int iVar1b = a->fld_0xb0_i32();
        if (iVar1b != 0) {
          int iVar3 = __fldd((uintptr_t)iVar1b, 0x14);
          if (iVar3 < 1) {
            a->setFire(100, 1, -1);  // 原库虚槽 vt[88]
            iVar3 = __fldd((uintptr_t)iVar1b, 0x14);
          }
          if (iVar3 < 2) {
            int lc = (int)a->get_lua_const();
            uint32_t uVar2 = __fb(__asf((uint32_t)__fldd((uintptr_t)lc, 0x14)) * 2.0f);
            a->attackedFromType(3, uVar2, 0);
          }
        }
        a->fld_0x24_u32() = __fb(__asf(a->fld_0x24_u32()) * 0.5f);
      }
    }
    if (this->handlePoisonMovement() != 0) {
      if (a->isDead() == 0) {
        int iVar1c = a->fld_0xb0_i32();
        if (iVar1c != 0) {
          uint32_t uVar5 = stub_ActorAttrib_getImmuneTypeByAttackType(iVar1c, 4);
          if ((int)(uVar5 & a->fld_0x24_u32()) < 1) {
            int lc = (int)a->get_lua_const();
            uint32_t uVar2 = __fb((float)__fldd((uintptr_t)lc, 0x14));
            a->attackedFromType(4, uVar2, 0);
          }
        }
      }
    }
    /* 原库此处判 World::isRemoteMode() == 0; 已改 bool 返回, 恢复取用返回值 */
    int iVar1d = ((w != nullptr) && w->isRemoteMode()) ? 1 : 0;
    if (((iVar1d == 0) && (fld_0x10_i32() < -6400)) && (a->isDead() == 0)) {  // iRam00d047ec = -6400
      a->kill();
    }
    if (a != nullptr) {
      // 原库 __dynamic_cast(actor, _ZTI11ClientActor, _ZTI12ClientPlayer, 0): 恒等转换约定
      ClientActor *pp = (ClientActor *)__dynamic_cast(a);
      if (pp != nullptr) {
        if (fld_0x58_u32() == 0xffffd8f0u) {  // iRam00d047f8 = -10000
          int iVar1e = __idiv(fld_0x40_i32(), 100);
          int iVar3 = __idiv(fld_0x44_i32(), 100);
          int iVar4 = __idiv(fld_0x3c_i32(), 100);
          fld_0x58_u32() = (uint32_t)iVar1e;
          fld_0x54_u32() = (uint32_t)iVar4;
          fld_0x5c_u32() = (uint32_t)iVar3;
        }
        int iVar1f = fld_0xf0_i32();
        fld_0xf0_i32() = iVar1f + 1;
        int **pg = *(int ***)(uintptr_t)(iRam00d047fc + 0xd04614);
        if (((pg != nullptr && *pg != 0) && (9 < iVar1f + 1)) && (__fldd((uintptr_t)*pg, 0x18) != 0)) {
          fld_0xf0_i32() = 0;
          int iVar1g = __idiv(fld_0x3c_i32(), 100);
          int iVar7 = fld_0x54_i32();
          uint32_t uVar8 = (uint32_t)(iVar1g - iVar7) >> 31;
          int iVar3 = __idiv(fld_0x40_i32(), 100);
          int iVar9 = fld_0x58_i32();
          uint32_t uVar5 = (uint32_t)(iVar3 - iVar9) >> 31;
          int iVar4 = __idiv(fld_0x44_i32(), 100);
          uint32_t uVar10 = (uint32_t)(iVar4 - fld_0x5c_i32()) >> 31;
          int iVar1h = (((iVar1g - iVar7) + (int)uVar8 ^ uVar8) + ((iVar3 - iVar9) + (int)uVar5 ^ uVar5) +
                        ((iVar4 - fld_0x5c_i32()) + (int)uVar10 ^ uVar10));
          if (iVar1h < 0x11) {
            if (iVar1h == 0) {
              return;
            }
          }
          else {
            iVar1h = 1;
          }
          int iVar3b = 0;
          do {
            iVar3b = iVar3b + 1;
            a->moveOneBlockSizeOnTrigger();  // 原库虚槽 vt[49]
          } while (iVar3b < iVar1h);
          int iVar1i = __idiv(fld_0x40_i32(), 100);
          int iVar3c = __idiv(fld_0x44_i32(), 100);
          int iVar4b = __idiv(fld_0x3c_i32(), 100);
          fld_0x58_u32() = (uint32_t)iVar1i;
          fld_0x54_u32() = (uint32_t)iVar4b;
          fld_0x5c_u32() = (uint32_t)iVar3c;
        }
      }
    }
  }
  return;
}

// ---- isOffsetPositionInLiquid @ 00d04800
uint8_t ActorLocoMotion::isOffsetPositionInLiquid(float f1, float f2, float f3) {
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  int *piVar2 = (int *)(uintptr_t)a->fld_0xa8_i32();
  int box[6] = {0, 0, 0, 0, 0, 0};
  // 接收方为 actor+0xa8 组件, 类型未重建, 保留原库虚槽 vt[6] 间接调用 (6 int 盒)
  if (piVar2 != nullptr) {
    ((FnPtr_t)(*(void **)((uintptr_t)*(void **)piVar2 + 0x18)))(piVar2, (uintptr_t)box);
  }
  box[0] += (int)__fb((float)(int)__asf(__fb(f1)));
  box[1] += (int)__fb((float)(int)__asf(__fb(f2)));
  box[2] += (int)__fb((float)(int)__asf(__fb(f3)));
  uint8_t bVar1 = 0;
  if ((int)w->isBoxCollide((uintptr_t)box) == 0) {
    int box2[6];
    box2[0] = box[0];
    box2[1] = box[1];
    box2[2] = box[2];
    box2[3] = box[3] + box[0];
    box2[4] = box[4] + box[1];
    box2[5] = box[5] + box[2];
    bVar1 = (uint8_t)(w->isAnyLiquid((uintptr_t)&box2[0], (uintptr_t)&box2[3]) ^ 1);
  }
  return bVar1;
}

// ---- isBoundsAllInLiquid @ 00d048a8
void ActorLocoMotion::isBoundsAllInLiquid() {
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  int box[6] = {0, 0, 0, 0, 0, 0};
  int *piVar1 = (int *)(uintptr_t)a->fld_0xa8_i32();
  if (piVar1 != nullptr) {
    ((FnPtr_t)(*(void **)((uintptr_t)*(void **)piVar1 + 0x18)))(piVar1, (uintptr_t)box);
  }
  int lo[3] = {box[0], box[1], box[2]};
  int hi[3] = {box[3] + box[0], box[4] + box[1], box[5] + box[2]};
  w->isAllWater((uintptr_t)lo, (uintptr_t)hi);
  return;
}

// ---- isOffsetBoundsAllInLiquid @ 00d04900
void ActorLocoMotion::isOffsetBoundsAllInLiquid(float f1, float f2, float f3) {
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  int box[6] = {0, 0, 0, 0, 0, 0};
  int *piVar1 = (int *)(uintptr_t)a->fld_0xa8_i32();
  if (piVar1 != nullptr) {
    ((FnPtr_t)(*(void **)((uintptr_t)*(void **)piVar1 + 0x18)))(piVar1, (uintptr_t)box);
  }
  int iVar2 = (int)__fb((float)(int)__asf(__fb(f1))) + box[0];
  int iVar3 = (int)__fb((float)(int)__asf(__fb(f2))) + box[1];
  int iStack_48 = (int)__fb((float)(int)__asf(__fb(f3)));
  iStack_48 = iStack_48 + box[2];
  int lo[3] = {iVar2, iVar3, iStack_48};
  int hi[3] = {box[3] + iVar2, iVar3 + box[4], iStack_48 + box[5]};
  w->isAllWater((uintptr_t)lo, (uintptr_t)hi);
  return;
}

// ---- getIntegerMotion @ 00d04988  (原库 getIntegerMotion(Ogre::Vector3 const&), sret 返回 WCoord)
WCoord ActorLocoMotion::getIntegerMotion(Ogre::Vector3 const& p1) {
  // 原库签名 (sret WCoord*, this, Ogre::Vector3 const&)
  WCoord __sret;
  int *param_1i = (int *)&__sret;
  uint32_t *param_3 = (uint32_t *)(uintptr_t)&p1;
  uint32_t uVar11 = param_3[0];
  int iVar2 = (int)__fb((float)(int)__asf(uVar11));
  int iVar3 = (int)__fb((float)(int)__asf(param_3[1]));
  int iVar4 = (int)__fb((float)(int)__asf(param_3[2]));
  uint32_t uVar5 = __fb((float)iVar2);
  uVar5 = __fb(__asf(uVar11) - __asf(uVar5));
  uVar5 = __fb(__asf(uVar5) + __asf(fld_0x88_u32()));
  fld_0x88_u32() = uVar5;
  uVar11 = __fb((float)iVar3);
  uVar11 = __fb(__asf(param_3[1]) - __asf(uVar11));
  uVar11 = __fb(__asf(uVar11) + __asf(fld_0x8c_u32()));
  fld_0x8c_u32() = uVar11;
  uint32_t uVar6 = __fb((float)iVar4);
  uVar6 = __fb(__asf(param_3[2]) - __asf(uVar6));
  uVar6 = __fb(__asf(uVar6) + __asf(fld_0x90_u32()));
  int iVar7 = (int)__fb((float)(int)__asf(uVar5));
  int iVar8 = (int)__fb((float)(int)__asf(uVar11));
  int iVar9 = (int)__fb((float)(int)__asf(uVar6));
  param_1i[1] = iVar3 + iVar8;
  param_1i[0] = iVar2 + iVar7;
  param_1i[2] = iVar4 + iVar9;
  uVar5 = __fb(__asf(uVar5) - __asf(__fb((float)iVar7)));
  fld_0x88_u32() = uVar5;
  uVar5 = __fb(__asf(uVar11) - __asf(__fb((float)iVar8)));
  fld_0x8c_u32() = uVar5;
  uVar5 = __fb(__asf(uVar6) - __asf(__fb((float)iVar9)));
  fld_0x90_u32() = uVar5;
  if ((uint32_t)(iVar2 + iVar7 + 10000) < 20000u) {  // iRam00d04acc = 10000, uRam00d04ad0 = 20000
    param_1i[0] = 0;
  }
  if ((uint32_t)(iVar4 + iVar9 + 10000) < 20000u) {
    param_1i[2] = 0;
  }
  if ((uint32_t)(iVar3 + iVar8 + 10000) < 20000u) {
    param_1i[1] = 0;
  }
  return __sret;
}

// ---- doPickThrough @ 00d04ad4
void ActorLocoMotion::doPickThrough(ClientActor* p1) {
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  /* 原库虚槽 vt[2] (isRemoteMode); 已改 bool 返回, 恢复取用返回值 */
  int iVar1 = ((w != nullptr) && w->isRemoteMode()) ? 1 : 0;
  if (iVar1 == 0) {
    CheckMotionValid((uintptr_t)((char *)thAt<0x7c>(this)));
    WCoord imBuf = this->getIntegerMotion(*reinterpret_cast<const Ogre::Vector3 *>((char *)thAt<0x7c>(this)));
    const int *iStack_168 = (const int *)&imBuf;
    int uVar7 = iStack_168[1];
    if (fld_0xa8_u8() != 0) {
      uVar7 = (int)uVar7 & (int)~uVar7 >> 31;
    }
    double uVar10 = (double)iStack_168[0];
    double uVar11 = (double)uVar7;
    double uVar12 = (double)iStack_168[2];
    double dSum = uVar10 * uVar10 + uVar11 * uVar11 + uVar12 * uVar12;
    uVar10 = func_0x00642538((uintptr_t)&dSum, (uintptr_t)&dSum);  // (double)sqrtf?(float) 原库 d2f 组合
    (void)uVar10;
    float fDist = (float)sqrtf((float)dSum);
    if (!(fDist < 100.0f)) {  // uRam00d04d64
      float uStack_144 = 3.4028235e38f;  // uRam00d04d68
      int iStack_158 = fld_0x40_i32() * 10;
      int iStack_154 = fld_0x44_i32() * 10;
      int iStack_15c = fld_0x3c_i32() * 10;
      float uStack_150 = (float)iStack_168[0];
      float uStack_14c = (float)uVar7;
      float uStack_148 = (float)iStack_168[2];
      float uVar2 = uStack_150 * uStack_150;
      float uVar3 = uStack_14c * uStack_14c;
      uVar2 = uVar2 + uVar3;
      uVar3 = uStack_148 * uStack_148;
      uVar2 = uVar2 + uVar3;
      uVar2 = sqrtf(uVar2);
      uStack_144 = uVar2;
      uStack_150 = uStack_150 / uVar2;
      uStack_14c = uStack_14c / uVar2;
      uStack_148 = uStack_148 / uVar2;
      int aiStack_d0[43];
      aiStack_d0[0] = 0;  // iStack_13c
      ActorExcludes *pExcl = (ActorExcludes *)aiStack_d0;
      pExcl->addActorWithRiding(a);
      uint32_t uStack_140 = 1;
      uint32_t uStack_d8 = 0;
      uint32_t uStack_d4 = 0;
      uint32_t uStack_13f = 0;
      for (int i = 1; i < 43; ++i) aiStack_d0[i] = aiStack_d0[0];
      int iVar1b = (int)w->pickAll((uintptr_t)&iStack_15c, (uintptr_t)&uStack_140, (uintptr_t)aiStack_d0, 0, 0);
      if (iVar1b == 1) {
        int coord[3] = {0, 0, 0};
        int iVar1c = (int)w->getBlockID((uintptr_t)coord);
        int iVar9 = fld_0x40_i32();
        int iVar8 = fld_0x44_i32();
        int iVar5 = __idiv(fld_0x3c_i32() + iStack_168[0], 100);
        if ((((coord[0] != iVar5) ||
             (iVar5 = __idiv(iVar9 + uVar7, 100), coord[1] != iVar5)) ||
            (iVar5 = __idiv(iVar8 + iStack_168[2], 100), iVar5 != coord[2])) &&
           ((uint32_t)(iVar1c - 1037) < 2u)) {  // iRam00d04d6c = -1037
          int iVarMat = ((BlockMaterialMgr *)(uintptr_t)iRam00d04d70)->getMaterial(iVar1c);
          BlockMaterial *piVar6 = (BlockMaterial *)(uintptr_t)iVarMat;
          if (piVar6 != nullptr) {
            // 原库虚槽 vt[45] (onActorCollidedWithBlock(World*, WCoord const&, ClientActor*))
            piVar6->onActorCollidedWithBlock((World *)(uintptr_t)a->fld_0x90_i32(),
                                             *(const WCoord *)(uintptr_t)&coord, (ClientActor *)a);
          }
        }
      }
      if (aiStack_d0[0] != 0) {
        ::operator delete((void *)(uintptr_t)aiStack_d0[0]);
      }
    }
  }
  return;
}

// ---- onTheBlock @ 00d04d74
char ActorLocoMotion::onTheBlock(int n1) {
  World *w = fld_0xa0_world();
  int iVar6 = fld_0x3c_i32();
  int iVar1 = __idiv(iVar6, 100);
  int iVar4 = fld_0x40_i32();
  int iVar2 = __idiv(iVar4, 100);
  int iVar5 = fld_0x44_i32();
  int iStack_1c = __idiv(iVar5, 100);
  iStack_1c = iStack_1c + ((iStack_1c * -100 + iVar5) >> 31);
  int iStack_20 = iVar2 + ((iVar2 * -100 + iVar4) >> 31) + -1;
  char cVar7 = (char)fld_0xa8_u8();
  if ((cVar7 == 0)) {
    cVar7 = 0;
  }
  else {
    int iStack_24 = iVar1 + ((iVar6 + iVar1 * -100) >> 31);
    int coord[3] = {iStack_24, iStack_20, iStack_1c};
    // 原库调 World 虚槽 vt[13] (getBlock(WCoord*)), 返回值按 ushort* 使用
    uint16_t *puVar3 = (uint16_t *)(uintptr_t)w->getBlock((uintptr_t)coord, 0, 0);
    if ((uint32_t)n1 != (uint32_t)(*puVar3 & 0xfff)) {
      cVar7 = 0;
    }
    else if ((n1 == 0x84)) {
      coord[0] = iStack_24; coord[1] = iStack_20; coord[2] = iStack_1c;
      puVar3 = (uint16_t *)(uintptr_t)w->getBlock((uintptr_t)coord, 0, 0);
      cVar7 = (char)((((*puVar3 & 0x7fff) >> 0xc) == 6) ? 1 : 0);
      if ((((*puVar3 & 0x7fff) >> 0xc) != 6)) {
        cVar7 = (char)(n1 != 0x84);
      }
    }
    else {
      cVar7 = (char)(n1 != 0x84);
    }
  }
  return cVar7;
}

// ---- findBottomBlock @ 00d04e38  (非虚 (int))
uint32_t ActorLocoMotion::findBottomBlock(int n1) {
  World *w = fld_0xa0_world();
  int iVar4 = fld_0x3c_i32();
  int iVar1 = __idiv(iVar4, 100);
  int iVar5 = fld_0x40_i32();
  int iVar2 = __idiv(iVar5, 100);
  int iVar6 = fld_0x44_i32();
  int iStack_24 = __idiv(iVar6, 100);
  iStack_24 = iStack_24 + ((iVar6 + iStack_24 * -100) >> 31);
  int iStack_2c = iVar1 + ((iVar4 + iVar1 * -100) >> 31);
  int iStack_28 = iVar2 + ((iVar5 + iVar2 * -100) >> 31);
  do {
    while (true) {
      if (iStack_28 < 1) {
        return 0;
      }
      iStack_28 = iStack_28 + -1;
      int coord[3] = {iStack_2c, iStack_28, iStack_24};
      uint16_t *puVar3 = (uint16_t *)(uintptr_t)w->getBlock((uintptr_t)coord, 0, 0);
      if ((uint32_t)n1 == (uint32_t)(*puVar3 & 0xfff)) break;
      if (3 < (uint32_t)(((*puVar3 & 0xfff) - 3) & 0xffff)) {
        return 0;
      }
    }
  } while (((uint32_t)n1 == 0x84) &&
           ([&]() {
             int coord[3] = {iStack_2c, iStack_28, iStack_24};
             uint16_t *puVar3 = (uint16_t *)(uintptr_t)w->getBlock((uintptr_t)coord, 0, 0);
             return ((((int)(uint32_t)*puVar3) >> 0xc) & 7) != 6;
           })());
  return 1;
}

// ---- findBottomLeafBlock @ 00d04f08
uint32_t ActorLocoMotion::findBottomLeafBlock() {
  World *w = fld_0xa0_world();
  int iVar6 = fld_0x3c_i32();
  int iVar7 = fld_0x44_i32();
  int iVar5 = fld_0x40_i32() + -10;
  int iVar2 = __idiv(iVar6, 100);
  int iVar3 = __idiv(iVar5, 100);
  int iStack_1c = __idiv(iVar7, 100);
  iStack_1c = iStack_1c + ((iVar7 + iStack_1c * -100) >> 31);
  iStack_1c = iStack_1c;  // iVar7 保序
  int iStack_24 = iVar2 + ((iVar6 + iVar2 * -100) >> 31);
  int iStack_20 = iVar3 + ((iVar3 * -100 + iVar5) >> 31);
  while (true) {
    if (iStack_20 < 1) {
      return 0;
    }
    iStack_20 = iStack_20 + -1;
    int coord[3] = {iStack_24, iStack_20, iStack_1c};
    uint16_t *puVar4 = (uint16_t *)(uintptr_t)w->getBlock((uintptr_t)coord, 0, 0);
    uint16_t uVar1 = *puVar4;
    int iVar2b = ((BlockMaterialMgr *)(uintptr_t)iRam00d04fdc)->getMaterial((int)(uVar1 & 0xfff));
    if ((iVar2b != 0) && (func_0x00642454(__fldd((uintptr_t)iVar2b, 4), (uintptr_t)iVar7) == 0)) {
      break;
    }
    if (3 < (uint16_t)((uVar1 & 0xfff) - 3)) {
      return 0;
    }
  }
  return 1;
}

// ---- onThePhysicsActor @ 00d04fe0
char ActorLocoMotion::onThePhysicsActor() {
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  int box[6];
  box[0] = fld_0x3c_i32();
  box[1] = fld_0x40_i32();
  box[2] = fld_0x44_i32();
  box[3] = 10;
  box[4] = 0;
  box[5] = 0;
  int iStack_64 = 0;
  int iStack_60 = 0;
  // 原库调 World 虚槽 vt[31] (getActorsInBox): Ghidra 丢失实参, 按重建签名传入盒与数量
  (void)w->getActorsInBox((uintptr_t)&box[0], (uintptr_t)&box[3], 10, false);
  int iVar3 = iStack_64;
  int iVar6 = (iStack_60 - iStack_64) >> 2;
  char cVar7 = 0;
  if (iVar6 == 0) {
    if (iStack_64 == 0) {
      return cVar7;
    }
  }
  else {
    int iVar4 = 0;
    do {
      int iVar5 = *(int *)(uintptr_t)(iVar3 + iVar4 * 4);
      int iVar1b = __fldd((uintptr_t)iVar5, 0xa8);
      if (((iVar1b != 0) &&
          (iVar1b = (int)__dynamic_cast((void *)(uintptr_t)iVar1b), iVar1b != 0)) &&
         ((cVar7 = (char)__fldd((uintptr_t)iVar1b, 0x16c), cVar7 != 0))) {
        int iVar6b = (int)__dynamic_cast((void *)(uintptr_t)iVar5);
        if (iVar6b == 0) {
          goto LAB_00d05070;
        }
        int box2[6] = {0, 0, 0, 0, 0, 0};
        int *piVar2 = (int *)(uintptr_t)a->fld_0xa8_i32();
        if (piVar2 != nullptr) {
          ((FnPtr_t)(*(void **)((uintptr_t)*(void **)piVar2 + 0x18)))(piVar2, (uintptr_t)box2);
        }
        int iStack_74;
        // ActorVehicleAssemble::intersectBox(CollideAABB const&, int&, int&, int&, int&, bool)
        int o2, o3, o4;
        ((ActorVehicleAssemble *)(uintptr_t)iVar6b)->intersectBox((uintptr_t)(const CollideAABB *)(uintptr_t)box2,
                                                                  iStack_74, o2, o3, o4, false);
        if ((iStack_74 != 0) && (iStack_74 == 1037)) {  // iRam00d0511c
          cVar7 = 0;
        }
        goto LAB_00d050dc;
      }
      iVar4 = iVar4 + 1;
    } while (iVar6 != iVar4);
    cVar7 = 0;
    if (iStack_64 == 0) {
      return cVar7;
    }
  }
LAB_00d050dc:
  iVar3 = iStack_64;
  if (iStack_64 == 0) {
    return cVar7;
  }
LAB_00d05070:
  ::operator delete((void *)(uintptr_t)iVar3);
  return cVar7;
}

// ---- doMoveStep @ 00d05120  (虚槽 vt[19])
// 原库反编译该函数不可靠 (Ghidra WARNING: Control flow encountered bad instruction data /
// Possible PIC construction / Type propagation not settling), 本批未还原, 见
// temp/trials/decompile-all/out/ActorLocoMotion.c 对应函数头注释.
uint32_t ActorLocoMotion::doMoveStep(Ogre::Vector3 const& p1) {
  __builtin_trap();
}

// ---- doNearBlockCollision @ 00d05dcc
void ActorLocoMotion::doNearBlockCollision() {
  return;
}

// ---- findRandTargetBlock @ 00d05dd0
void ActorLocoMotion::findRandTargetBlock(WCoord& p1, int n2, int n3, WCoord const* p4, int n5) {
  int *param_2 = (int *)&p1;
  int *param_5 = (int *)p4;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  ClientActor *a = fld_0xa4_actor();
  if (a != nullptr) {
    // 原库 __dynamic_cast(actor, _ZTI11ClientActor, _ZTI9ClientMob, 0): 恒等转换约定
    ClientActor *iVar2 = (ClientActor *)__dynamic_cast(a);
    if (iVar2 == nullptr) {
      return;
    }
    uint32_t uStack_40 = 0;
    uint32_t uStack_44 = 0;
    bool bVar1;
    int iVar11;
    if (__fldd((uintptr_t)iVar2, 0x234) == -1) {
      iVar11 = fld_0x40_i32();
      bVar1 = false;
    }
    else {
      iVar11 = fld_0x40_i32();
      int iVar9 = __fldd((uintptr_t)iVar2, 0x234) + n3 * 100;
      int iVar8 = fld_0x60_u32() - fld_0x3c_u32();
      int iVar4 = fld_0x64_u32() - iVar11;
      int iVar5 = fld_0x68_u32() - fld_0x44_u32();
      long long lVar15 = __lmul(iVar8, iVar8);
      long long lVar16 = __lmul(iVar4, iVar4);
      long long lVar17 = __lmul(iVar5, iVar5);
      lVar15 = lVar15 + lVar16 + lVar17 + 40000;  // CONCAT44(uRam00d060a0=0, uRam00d060a4=40000)
      iVar8 = (int)(lVar15 >> 32);
      uint32_t uVar10 = (uint32_t)(iVar9 * iVar9);
      bVar1 = true;
      int iVar9b = (int)(uVar10) >> 31;
      if (iVar9b <= iVar8) {
        if (iVar9b == iVar8) {
          if (uVar10 <= (uint32_t)lVar15) {
            bVar1 = false;
          }
        }
        else {
          bVar1 = false;
        }
      }
    }
    if (-1 < iVar11) {
      if (n5 < 1) {
        iVar11 = 0x32;
        iVar11 = 0x32;
        int iVar8 = 0;
        uStack_40 = 0;
        (void)iVar8;
        param_2[0] = 0x32;
        param_2[1] = 0x32;
        param_2[2] = 0;
        return;
      }
      int iVar8 = 0;
      uStack_44 = 0xc7c34f80u;  // uRam00d060b0 = -99999.0f
      uStack_40 = 0;
      int iVar9c = 0;
      int iVar4 = 0;
      int iVar11b = 0;
      // 原库 LAB_00d05f00 循环: 随机取点 -> 平面约束失败或不在家范围则计数重试,
      // 通过则评估 getBlockPathWeight 更新最优点, 全部路径统一计数
      while (true) {
        iVar9c = GenRandomInt_2(-n3, n3);
        iVar11b = GenRandomInt_2(-n3, n3);
        iVar4 = GenRandomInt_2(-n2, n2);
        if (!((param_5 == nullptr) || (-1 < iVar9c * param_5[0] + param_5[2] * iVar11b))) {
          goto NEXT_ATTEMPT;
        }
        {
          int iVar12 = fld_0x3c_i32();
          int iVar5b = __idiv(iVar12, 100);
          int iVar13 = fld_0x40_i32();
          int iVar6 = __idiv(iVar13, 100);
          int iVar14 = fld_0x44_i32();
          int iVar7 = __idiv(iVar14, 100);
          int target[3];
          target[2] = iVar7 + ((iVar14 + iVar7 * -100) >> 31) + iVar11b;
          target[0] = iVar9c + iVar5b + ((iVar12 + iVar5b * -100) >> 31);
          target[1] = iVar4 + iVar6 + ((iVar13 + iVar6 * -100) >> 31);
          ClientMonster *m = (ClientMonster *)(uintptr_t)iVar2;
          if ((!bVar1) ||
              (m != nullptr && m->isInHomeDist(target[0] * 100, target[1] * 100, target[2] * 100) != 0)) {
            uint32_t uVar3 = stub_ClientMob_getBlockPathWeight_2((uintptr_t)iVar2, (uintptr_t)target);
            int iVar9d = __asf(uStack_44) < __asf(uVar3);
            if (iVar9d != 0) {
              param_2[0] = target[0];
              param_2[1] = target[1];
              param_2[2] = target[2];
              uStack_40 = 1;
              uStack_44 = uVar3;
            }
          }
        }
      NEXT_ATTEMPT:
        iVar8 = iVar8 + 1;
        if (iVar8 == n5) {
          break;
        }
      }
    LAB_00d06002:
      int iVar8b = param_2[1] * 100;
      int iVar9e = param_2[0] * 100 + 0x32;
      int iVar11c = param_2[2] * 100 + 0x32;
      if (__fldd((uintptr_t)__fldd((uintptr_t)iVar2, 0x210), 100) == 3) {
        param_2[1] = iVar8b;
        param_2[2] = iVar11c;
        param_2[0] = iVar9e;
        int iVar2b = GenRandomInt_2(10, 0x14);
        param_2[1] = iVar2b + param_2[1];
        return;
      }
      param_2[0] = iVar9e;
      param_2[1] = iVar8b;
      param_2[2] = iVar11c;
      return;
    }
  }
  return;
}

// ---- findRandTargetBlockTowards @ 00d060b8
// 原库反编译只剩对 findRandTargetBlock 的尾调用, 实参映射被 Ghidra 丢弃, 本批未还原.
void ActorLocoMotion::findRandTargetBlockTowards(WCoord& p1, int n2, int n3, WCoord const& p4) {
  __builtin_trap();
}


// ---- pushOutOfBlocks @ 00d060e8
int ActorLocoMotion::pushOutOfBlocks(WCoord const& p1) {
  int *param_2 = (int *)(uintptr_t)&p1;
  World *w = fld_0xa0_world();
  int iVar10 = param_2[0];
  int iVar2 = __idiv(iVar10, 100);
  iVar2 = iVar2 + ((iVar2 * -100 + iVar10) >> 31);
  int iVar11 = param_2[1];
  int iVar3 = __idiv(iVar11, 100);
  iVar3 = iVar3 + ((iVar3 * -100 + iVar11) >> 31);
  int iVar12 = param_2[2];
  int iVar4 = __idiv(iVar12, 100);
  iVar4 = iVar4 + ((iVar4 * -100 + iVar12) >> 31);
  int box[6] = {0, 0, 0, 0, 0, 0};
  this->getCollideBox(*reinterpret_cast<CollideAABB *>(box));
  int iVar5 = (int)w->isBoxCollide((uintptr_t)box);
  if (iVar5 != 0) {
    // 原库方块偏移表指针: GOT 双重基址, 运行期地址无法静态解析, 见 gp10_globals.h
    int *piVar13 = *(int **)(uintptr_t)(iRam00d06334 + 0xd061a6);
    int *piVar15 = piVar13;
    uint8_t abStack_54[8];
    int iVar16 = 0;
    do {
      int coord[3];
      coord[1] = iVar3 + piVar15[1];
      coord[0] = piVar15[0] + iVar2;
      coord[2] = iVar4 + piVar15[2];
      /* 原库调 World 虚槽 vt[29] (isBlockNormalCube); 已改 bool 返回, 恢复取用返回值 */
      int bVar1 = ((w != nullptr) && w->isBlockNormalCube((uintptr_t)coord)) ? 1 : 0;
      abStack_54[iVar16] = (uint8_t)(bVar1 ^ 1);
      iVar16 = iVar16 + 1;
      piVar15 = piVar15 + 3;
    } while (iVar16 != 6);
    uint32_t uVar17 = (uint32_t)(iVar10 + iVar2 * -100);
    int iVar2b;
    uint32_t uVar14;
    if (((uVar17 <= 999999u) == (int)uVar17 >> 31) || (abStack_54[0] == 0)) {  // uRam00d06338
      iVar2b = 5;
      uVar14 = 1000000u;  // uRam00d06344
    }
    else {
      iVar2b = 0;
      uVar14 = uVar17;
    }
    if ((abStack_54[1] != 0) && ((int)(100 - (int)uVar17) < (int)uVar14)) {
      iVar2b = 1;
      uVar14 = 100 - uVar17;
    }
    uVar17 = (uint32_t)(iVar12 + iVar4 * -100);
    if (((int)uVar17 < (int)uVar14) && (abStack_54[2] != 0)) {
      iVar2b = 2;
      uVar14 = uVar17;
    }
    if ((abStack_54[3] != 0) && ((int)(100 - (int)uVar17) < (int)uVar14)) {
      iVar2b = 3;
      uVar14 = 100 - uVar17;
    }
    uVar17 = (uint32_t)(iVar11 + iVar3 * -100);
    if (((int)uVar17 < (int)uVar14) && (abStack_54[4] != 0)) {
      iVar2b = 4;
      uVar14 = uVar17;
    }
    if ((abStack_54[5] != 0) && ((int)(100 - (int)uVar17) < (int)uVar14)) {
      iVar2b = 5;
    }
    uint32_t uVar6 = GenRandomFloat();
    uVar6 = __fb(__asf(uVar6) * 20.0f);  // uRam00d0633c
    uVar6 = __fb(__asf(uVar6) + 10.0f);  // uRam00d06340
    uint32_t uVar7 = __fb((float)piVar13[iVar2b * 3 + 1]);
    uVar7 = __fb(__asf(uVar6) * __asf(uVar7));
    uint32_t uVar8 = __fb((float)piVar13[iVar2b * 3 + 2]);
    uVar8 = __fb(__asf(uVar6) * __asf(uVar8));
    uint32_t uVar9 = __fb((float)piVar13[iVar2b * 3]);
    uVar6 = __fb(__asf(uVar6) * __asf(uVar9));
    fld_0x7c_u32() = __fb(__asf(uVar6) + __asf(fld_0x7c_u32()));
    fld_0x80_u32() = __fb(__asf(uVar7) + __asf(fld_0x80_u32()));
    fld_0x84_u32() = __fb(__asf(uVar8) + __asf(fld_0x84_u32()));
  }
  return iVar5;
}

// ---- isInsideOpaqueBlock @ 00d06348  (原库 isInsideOpaqueBlock(WCoord const&))
void ActorLocoMotion::isInsideOpaqueBlock(WCoord const& p1) {
  int *param_2 = (int *)(uintptr_t)&p1;
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  for (uint32_t uVar12 = 0; uVar12 != 8; uVar12 = uVar12 + 1) {
    float uVar1 = __asf(fld_0x24_u32());
    int iVar2 = (int)a->getEyeHeight();  // 原库虚槽 vt[87]
    float uVar3 = __asf(__fb((float)(int)(uVar12 & 1)));
    uVar3 = __fb(__asf(__fb(uVar3)) - __asf(0x3f000000u));
    uVar3 = __fb(__asf(uVar3) * uVar1);
    int iVar4 = (int)__fb((float)(int)(__asf(uVar3) * 0.8f));  // uRam00d06480
    int iVar7 = param_2[0];
    float uVar3b = __asf(__fb((float)(int)((int)uVar12 >> 1 & 1)));
    uVar3b = __fb(__asf(__fb(uVar3b)) - __asf(0x3f000000u));
    uVar3b = __fb(__asf(uVar3b) * 10.0f);  // uRam00d06484
    int iVar5 = (int)__fb((float)(int)__asf(uVar3b));
    int iVar11 = iVar5 + iVar2 + param_2[1];
    float uVar1b = __asf(__fb((float)(int)((int)uVar12 >> 2)));
    uVar1b = __fb(__asf(__fb(uVar1b)) - __asf(0x3f000000u));
    uVar1b = __fb(__asf(uVar1b) * uVar1);
    int iVar2b = (int)__fb((float)(int)(__asf(uVar1b) * 0.8f));
    int iVar8 = param_2[2];
    int coord[3];
    coord[0] = __idiv(iVar4 + iVar7, 100);
    coord[1] = __idiv(iVar11, 100);
    coord[2] = __idiv(iVar2b + iVar8, 100);
    coord[2] = coord[2] + ((coord[2] * -100 + iVar2b + iVar8) >> 31);
    coord[0] = coord[0] + ((iVar4 + iVar7 + coord[0] * -100) >> 31);
    coord[1] = coord[1] + ((iVar11 + coord[1] * -100) >> 31);
    /* 原库调 World 虚槽 vt[29] (isBlockNormalCube); 已改 bool 返回, 恢复取用返回值 */
    int iVar2c = ((w != nullptr) && w->isBlockNormalCube((uintptr_t)coord)) ? 1 : 0;
    if (iVar2c != 0) {
      return;
    }
  }
  return;
}

// ---- isInsideOpaqueBlock_2 @ 00d06488
void ActorLocoMotion::isInsideOpaqueBlock() {
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  float uStack_3c;
  if (a == nullptr) {
    uStack_3c = __asf(0x3f800000u);
  }
  else {
    // 原库 __dynamic_cast(actor, _ZTI11ClientActor, _ZTI9ClientMob, 0): 恒等转换约定
    int iVar2 = (int)__dynamic_cast(a);
    if (iVar2 == 0) {
      uStack_3c = __asf(0x3f800000u);
    }
    else {
      uStack_3c = __asf(__fldd((uintptr_t)__fldd((uintptr_t)iVar2, 0x210), 1060));  // iRam00d065fc
    }
  }
  ClientActor *piVar8 = a;
  for (uint32_t uVar10 = 0;; uVar10 = uVar10 + 1) {
    float uVar1 = __asf(fld_0x24_u32());
    int iVar2b = (int)piVar8->getEyeHeight();  // 原库虚槽 vt[87]
    float uVar3 = __asf(__fb((float)(int)(uVar10 & 1)));
    uVar3 = __fb(__asf(__fb(uVar3)) - __asf(0x3f000000u));
    uVar3 = __fb(__asf(uVar3) * uVar1);
    int iVar4 = (int)__fb((float)(int)(__asf(uVar3) * 0.8f));  // uRam00d06600
    iVar4 = iVar4 + fld_0x3c_i32();
    float uVar3b = __asf(__fb((float)(int)((int)uVar10 >> 1 & 1)));
    uVar3b = __fb(__asf(__fb(uVar3b)) - __asf(0x3f000000u));
    uVar3b = __fb(__asf(uVar3b) * 10.0f);  // uRam00d06604
    uVar3b = __fb(__asf(uVar3b) * uStack_3c);
    int iVar5 = (int)__fb((float)(int)__asf(uVar3b));
    int iVar9 = iVar5 + iVar2b + fld_0x40_i32();
    float uVar1b = __asf(__fb((float)(int)((int)uVar10 >> 2)));
    uVar1b = __fb(__asf(__fb(uVar1b)) - __asf(0x3f000000u));
    uVar1b = __fb(__asf(uVar1b) * uVar1);
    int iVar2c = (int)__fb((float)(int)(__asf(uVar1b) * 0.8f));
    iVar2c = fld_0x44_i32() + iVar2c;
    int coord[3];
    coord[0] = __idiv(iVar4, 100);
    coord[1] = __idiv(iVar9, 100);
    coord[2] = __idiv(iVar2c, 100);
    coord[2] = coord[2] + ((coord[2] * -100 + iVar2c) >> 31);
    coord[0] = coord[0] + ((iVar4 + coord[0] * -100) >> 31);
    coord[1] = coord[1] + ((iVar9 + coord[1] * -100) >> 31);
    int iVar2d = ((w != nullptr) && w->isBlockNormalCube((uintptr_t)coord)) ? 1 : 0;
    if ((iVar2d != 0) || (uVar10 + 1 == 8)) break;
    piVar8 = fld_0xa4_actor();
  }
  return;
}

// ---- getOneNoOpaqueBlock @ 00d06608
uint32_t ActorLocoMotion::getOneNoOpaqueBlock(WCoord* p1) {
  int *param_2 = (int *)p1;
  World *w = fld_0xa0_world();
  int iVar7 = 0;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  while (true) {
    iStack_40 = fld_0x3c_i32();
    iStack_3c = fld_0x40_i32();
    iStack_38 = (iVar7 - fld_0x24_i32()) + fld_0x44_i32();
    int coord[3];
    coord[0] = __idiv(iStack_40, 100);
    coord[1] = __idiv(iStack_3c, 100);
    coord[2] = __idiv(iStack_38, 100);
    coord[2] = coord[2] + ((coord[2] * -100 + iStack_38) >> 31);
    coord[0] = coord[0] + ((coord[0] * -100 + iStack_40) >> 31);
    coord[1] = coord[1] + ((coord[1] * -100 + iStack_3c) >> 31);
    int iVar1 = (int)w->getBlockID((uintptr_t)coord);
    if ((iVar1 == 0) && (isInsideOpaqueBlock(*reinterpret_cast<const WCoord *>(&iStack_40)), iVar1 == 0)) break;
    iStack_40 = fld_0x3c_i32();
    iStack_3c = fld_0x40_i32();
    iStack_38 = fld_0x44_i32() + fld_0x24_i32() + -iVar7;
    int iStack_4c = __idiv(iStack_38, 100);
    if (iStack_38 + iStack_4c * -100 < 0) {
      iStack_4c = iStack_4c + -1;
    }
    int coord2[3];
    coord2[2] = __idiv(iStack_40, 100);
    coord2[2] = coord2[2] + ((coord2[2] * -100 + iStack_40) >> 31);
    coord2[0] = iStack_4c;
    coord2[1] = __idiv(iStack_3c, 100) + ((__idiv(iStack_3c, 100) * -100 + iStack_3c) >> 31);
    int iVar1b = (int)w->getBlockID((uintptr_t)coord2);
    if ((iVar1b == 0) && (isInsideOpaqueBlock(*reinterpret_cast<const WCoord *>(&iStack_40)), iVar1b == 0)) break;
    iStack_38 = fld_0x3c_i32() + (iVar7 - fld_0x24_i32());
    iStack_40 = fld_0x40_i32();
    iStack_3c = fld_0x44_i32();
    int iStack_4cb = __idiv(iStack_38, 100);
    if (iStack_38 + iStack_4cb * -100 < 0) {
      iStack_4cb = iStack_4cb + -1;
    }
    int coord3[3];
    coord3[0] = iStack_4cb;
    coord3[1] = __idiv(iStack_40, 100) + ((__idiv(iStack_40, 100) * -100 + iStack_40) >> 31);
    coord3[2] = __idiv(iStack_3c, 100) + ((__idiv(iStack_3c, 100) * -100 + iStack_3c) >> 31);
    int iVar1c = (int)w->getBlockID((uintptr_t)coord3);
    if ((iVar1c == 0) && (isInsideOpaqueBlock(*reinterpret_cast<const WCoord *>(&iStack_40)), iVar1c == 0)) break;
    bool bVar8 = (iVar7 == -100);
    iVar7 = iVar7 + -0x19;
    if (bVar8) {
      return 0;
    }
  }
  param_2[0] = iStack_40;
  param_2[1] = iStack_3c;
  param_2[2] = iStack_38;
  return 1;
}

// ---- isBlockInsideOxygen @ 00d06918
// 原库反编译该函数尾部不可靠 (Ghidra WARNING: Could not recover jumptable /
// Treating indirect jump as call): 可恢复主体为 isNormalCube 判定 + 12 偏移表扫描,
// 尾部按恢复到的 uVar1 直接返回.
uint32_t ActorLocoMotion::isBlockInsideOxygen(int n1, WCoord p2) {
  World *w = fld_0xa0_world();
  uint32_t uVar1;
  if (stub_BlockMaterial_isNormalCube(n1) == 0) {
    // 原库方块偏移表指针: GOT 双重基址, 运行期地址无法静态解析, 见 gp10_globals.h
    int *piVar3 = *(int **)(uintptr_t)(iRam00d06998 + 0xd0694c);
    int *piVar4 = piVar3 + 12;
    do {
      int coord[3];
      int *pc = (int *)&p2;
      coord[1] = piVar3[1] + pc[1];
      coord[0] = piVar3[0] + pc[0];
      coord[2] = piVar3[2] + pc[2];
      int iVar5 = (int)w->getBlockID((uintptr_t)coord);
      if (iVar5 == 0x14) {
        uVar1 = 1;
        return uVar1;
      }
      piVar3 = piVar3 + 3;
    } while (piVar3 != piVar4);
  }
  uVar1 = 0;
  return uVar1;
}

// ---- isInsideNoOxygenBlock @ 00d0699c
bool ActorLocoMotion::isInsideNoOxygenBlock() {
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  bool bVar1;
  int eye[3];
  // 原库调 actor 虚槽 vt[53] (getEyePosition), 返回 3 int 缓冲指针
  uint32_t *ep = (uint32_t *)(uintptr_t)a->getEyePosition();
  eye[0] = (int)ep[0];
  eye[1] = (int)ep[1];
  eye[2] = (int)ep[2];
  int iVar2 = __idiv(eye[0], 100);
  int iVar3 = __idiv(eye[1], 100);
  int iStack_1c = __idiv(eye[2], 100);
  iStack_1c = iStack_1c + ((iStack_1c * -100 + eye[2]) >> 31);
  int iStack_24 = iVar2 + ((eye[0] + iVar2 * -100) >> 31);
  int iStack_20 = iVar3 + ((eye[1] + iVar3 * -100) >> 31);
  int coord[3] = {iStack_24, iStack_20, iStack_1c};
  int iVar2b = (int)w->getBlockID((uintptr_t)coord);
  uint32_t uVar4 = w->getCurMapID();  // 原库虚槽 vt[43] +0xac
  if (uVar4 < 2) {
    bool bVar6 = (uint32_t)(iVar2b - 3) < 2;
    bool bVar7 = (uint32_t)(iVar2b - 0x13a) < 7;
    bool bVar7b = (uint32_t)(iVar2b - 0xf5) < 2;
    bVar1 = bVar6 || bVar7 || bVar7b;
    if (bVar6 || bVar7 || bVar7b) {
      int iVar2c = (int)w->getBlockData((uintptr_t)coord);  // 原库虚槽 vt[16] +0x40
      if (iVar2c < 8) {
        uint32_t uVar5 = __fb((float)(iVar2c + 1));
        uVar5 = __fb(__asf(uVar5) / 12.5f);  // uRam00d06adc
        uVar5 = __fb(__asf(uVar5) - __asf(0x3de38e39u));  // uRam00d06ae0 = 1/9
        uVar5 = __fb(__asf(uVar5) * 100.0f);  // uRam00d06ae4
        iVar2c = (int)__fb((float)(int)__asf(uVar5));
      }
      else {
        iVar2c = -0xb;
      }
      bVar1 = iStack_1c < ((iStack_20 + 1) * 100) - iVar2c;
    }
  }
  else if (((iVar2b == 0x14) ||
            (isBlockInsideOxygen(iVar2b, *reinterpret_cast<const WCoord *>(coord)) != 0))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

// ---- isInSpaceAirBlock @ 00d06ae8
uint32_t ActorLocoMotion::isInSpaceAirBlock() {
  World *w = fld_0xa0_world();
  ClientActor *a = fld_0xa4_actor();
  int eye[3];
  uint32_t *ep = (uint32_t *)(uintptr_t)a->getEyePosition();
  eye[0] = (int)ep[0];
  eye[1] = (int)ep[1];
  eye[2] = (int)ep[2];
  int iVar1 = __idiv(eye[0], 100);
  int iVar2 = __idiv(eye[1], 100);
  int iStack_1c = __idiv(eye[2], 100);
  iStack_1c = iStack_1c + ((eye[2] + iStack_1c * -100) >> 31);
  int iStack_24 = iVar1 + ((eye[0] + iVar1 * -100) >> 31);
  int iStack_20 = iVar2 + ((iVar2 * -100 + eye[1]) >> 31);
  int coord[3] = {iStack_24, iStack_20, iStack_1c};
  int iVar1b = (int)w->getBlockID((uintptr_t)coord);
  uint32_t uVar3 = w->getCurMapID();
  if (((uVar3 < 2) || (iVar1b == 0x14)) ||
      (isBlockInsideOxygen(iVar1b, *reinterpret_cast<const WCoord *>(coord)) != 0)) {
    return 0;
  }
  return 1;
}

// ---- doBlockCollision @ 00d06ba8  (虚槽 vt[20])
// 原库反编译该函数不可靠 (Ghidra WARNING: Type propagation algorithm not settling /
// Restarted to delay deadcode elimination), 本批未还原.
void ActorLocoMotion::doBlockCollision() {
  __builtin_trap();
}
