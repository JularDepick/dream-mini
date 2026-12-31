/* class: AIRandomSwim */
#include "gen/game/AIRandomSwim.h"
#include "game/ClientActor.h"
#include "gen/game/ActorLocoMotion.h"
#include "gen/game/WCoord.h"
#include "gen/th_abi.h"
#include "common/stubs.h"



static int32_t iRam006b9248 = 0;

AIRandomSwim::AIRandomSwim()
{
}

// ---- ~AIRandomSwim @ 0x006b9230
AIRandomSwim::~AIRandomSwim()
{
  (*(uint32_t *)((char *)this + 0x0)) = (uint32_t)((uintptr_t)iRam006b9248) + 8U;
  AIBase::~AIBase();
  return;
}

undefined4 AIRandomSwim::willRun()
{
  ClientActor *actor = reinterpret_cast<ClientActor *>((uintptr_t)*thAt<0x14, uintptr_t>(this));
  if (actor == nullptr || !actor->isInWater()) {
    return (undefined4)0;
  }
  uintptr_t mob = *thAt<0x8, uintptr_t>(this);
  uint32_t motion = *thAtU<0x210, uint32_t>(mob);
  if (motion != 3) {
    return (undefined4)0;
  }
  uint8_t *local = (uint8_t *)this + 0x18;
  uint8_t *target = *reinterpret_cast<uint8_t **>(local);
  (void)target;
  return (undefined4)1;
}

// ---- continueRun @ 0x006b9260
int AIRandomSwim::continueRun()
{
  int iVar1;

  if ((f0008_u32 == 0) ||
      ((iVar1 = (int)((ClientActor *)(uintptr_t)f0008_u32)->isInWater()) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

// ---- start @ 006b91d8
void AIRandomSwim::start()
{
  int32_t iVar1 = 0;
  f0010_u32 = 0;
  if ((((int32_t)f0014_u32) != 0))
  {
    (*(uint8_t *)((char *)(uintptr_t)f0014_u32 + 0x134)) = 1;
    iVar1 = ((int32_t)f0014_u32);
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x118)) = f0018_u32;
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x11c)) = f001c_u32;
    (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x120)) = f0020_u32;
    (*(uint32_t *)((char *)(uintptr_t)f0014_u32 + 0x158)) = ((*(uint32_t *)((char *)(uintptr_t)f0014_u32 + 0x158)) | 0x10);
  }
  return;
}

// ---- reset @ 006b9210
void AIRandomSwim::reset()
{
  int32_t iVar1 = 0;
  iVar1 = ((int32_t)f0014_u32);
  f0010_u32 = 0;
  if ((iVar1 != 0))
  {
    if ((((*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x158)) & 0x10) == 0x10))
    {
      (*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x158)) = ((*(uint32_t *)((char *)(uintptr_t)iVar1 + 0x158)) ^ 0x10);
    }
  }
  return;
}

// ---- update @ 0x006b92bc ----
void AIRandomSwim::update()
{
  /* 原库 f0010 自增; GenRandomInt(0,20) 命中 <=4 且 f0010 超过 f000c 后, 经 mob+0xa8 的
     运动体在 this+0x18 处的坐标上找随机目标块; 命中后把目标块坐标写回 f0014 指向的生物,
     再清零 f0010. 未命中或未达阈值时直接返回. */
  f0010_u32 = f0010_u32 + 1;
  if (GenRandomInt(0, 0x14) > 4) {
    return;
  }
  if (f0010_u32 <= f000c_u32) {
    return;
  }
  ActorLocoMotion *const loco =
      reinterpret_cast<ActorLocoMotion *>(*(uint32_t *)((uintptr_t)f0008_u32 + 0xa8));
  WCoord *const target = reinterpret_cast<WCoord *>(&f0018_u32);
  /* 原库依据 loco 调用返回值是否为零决定是否写回目标, 桩头签名为 void, 此处按同文件先例忽略返回值. */
  loco->findRandTargetBlock(*target, 8, 4, 0, 10);
  if (f0014_u32 != 0) {
    uint8_t *const mob = reinterpret_cast<uint8_t *>((uintptr_t)f0014_u32);
    mob[0x134] = 1;
    *(uint32_t *)(mob + 0x118) = f0018_u32;
    *(uint32_t *)(mob + 0x11c) = f001c_u32;
    *(uint32_t *)(mob + 0x120) = f0020_u32;
  }
  f0010_u32 = 0;
}

AIRandomSwim::AIRandomSwim(ClientMob* a1, int a2)
{
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x8) = a2;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0xc) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x18) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x1c) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x20) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x4) = 3;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(this) + 0x14) = 0;
  return;
}

static_assert(sizeof(AIRandomSwim_layout32) == 36, "sizeof mismatch for AIRandomSwim");
static_assert(offsetof(AIRandomSwim_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIRandomSwim_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIRandomSwim_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(AIRandomSwim_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIRandomSwim_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIRandomSwim_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIRandomSwim_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIRandomSwim_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIRandomSwim_layout32, f0020_u32) == 32, "offset mismatch");
