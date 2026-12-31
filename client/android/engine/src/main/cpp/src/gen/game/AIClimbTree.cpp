/* class: AIClimbTree */
#include "gen/game/AIClimbTree.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "gen/game/ClientActorMgr.h"
#include "gen/game/WCoord.h"

AIClimbTree::AIClimbTree()
{
}

AIClimbTree::AIClimbTree(ClientMob*, float, int)
{
}

// ---- ~AIClimbTree @ 0x006a6430
AIClimbTree::~AIClimbTree()
{
  AIBase::~AIBase();
}

undefined4 AIClimbTree::willRun()
{
  return (undefined4)0;
}

int AIClimbTree::continueRun()
{
  return (int)0;
}

// ---- isInterruptible @ 006a6408
undefined4 AIClimbTree::isInterruptible()
{
  return 1;
}

// ---- start @ 0x006a64c4 ----
void AIClimbTree::start()
{
  if (f0038_u32 == 0) {
    NavigationPath *path = reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc));
    path->clearPathEntity();
    int moved = path->tryMoveTo((int)f0020_u32, (int)f0024_u32, (int)f0028_u32, *reinterpret_cast<float *>(&f000c_u32), -1, -1, false);
    f0038_u32 = (moved == 0) ? 5U : 1U;
  }
}

// ---- reset @ 006a6424
void AIClimbTree::reset()
{
  f002c_u32 = 0;
  f0030_u32 = 0;
  f0034_u32 = 0;
  f0038_u32 = 0;
  return;
}

// ---- update @ 0x006a753c ----
void AIClimbTree::update()
{
  uint32_t state = f0038_u32;
  if (state == 1) {
    UpdateNavigateToTree();
    state = f0038_u32;
  }
  if (state == 2) {
    UpdateClimbingTree();
    state = f0038_u32;
  }
  if (state == 4) {
    UpdateLeaveTree();
    state = f0038_u32;
  }
  if (state == 3) {
    UpdateIdleOnTree();
  }
}

undefined1 AIClimbTree::FindGroundPos(WCoord&)
{
  return (undefined1)0;
}

bool AIClimbTree::FindRandomLeaves(WCoord&)
{
  return (bool)0;
}

bool AIClimbTree::IsStandingPoint(WCoord const&)
{
  return (bool)0;
}

void AIClimbTree::UpdateClimbingTree()
{
  /* 原库先取一次位置并看寻路是否无路径: 无路径时尝试随机选叶 (FindRandomLeaves 填 WCoord),
     目标 = 叶坐标 x/z 乘 100 加 50, y 乘 100; 走通即倒计时 200 并置状态 3.
     否则 (或失败后) 仍以 +0x2c/+0x30/+0x34 与 +0xc 速度发起寻路, 状态 = 5 - (成功 ? 1 : 0). */
  const uintptr_t actor = static_cast<uintptr_t>(f0008_ptr);
  reinterpret_cast<ClientActor *>(actor)->getPosition();
  NavigationPath *const nav = reinterpret_cast<NavigationPath *>(
      *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(actor) + 0xbc));
  if (nav->noPath() != 0) {
    int pos[3] = {0, 0, 0};
    if (FindRandomLeaves(*reinterpret_cast<WCoord *>(pos))) {
      pos[0] = pos[0] * 100 + 0x32;
      pos[1] = pos[1] * 100;
      pos[2] = pos[2] * 100 + 0x32;
      if (nav->tryMoveTo(pos[0], pos[1], pos[2], *reinterpret_cast<const float *>(&f000c_u32),
                         -1, -1, false) != 0) {
        f003c_u32 = 200;
        f0038_u32 = 3;
        return;
      }
    }
  }
  const int ok = nav->tryMoveTo(static_cast<int>(f002c_u32), static_cast<int>(f0030_u32),
                                static_cast<int>(f0034_u32),
                                *reinterpret_cast<const float *>(&f000c_u32), -1, -1, false);
  f0038_u32 = static_cast<uint32_t>(ok != 0 ? 4 : 5);
  return;
}

void AIClimbTree::UpdateIdleOnTree()
{
  /* 原库倒计 +0x3c: 到点重置为 200, 用 +0x2c/+0x30/+0x34 坐标与 +0xc 速度向寻路发起移动,
     成功置状态 4, 失败置状态 5. 未到点时若寻路已无路径则取一次位置, 否则对本体虚表槽 0x2ac 传 (0,0,0x7f). */
  const int remaining = static_cast<int>(f003c_u32) - 1;
  f003c_u32 = static_cast<uint32_t>(remaining);
  const uintptr_t actor = static_cast<uintptr_t>(f0008_ptr);
  if (remaining < 1) {
    f003c_u32 = 200;
    NavigationPath *const nav = reinterpret_cast<NavigationPath *>(
        *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(static_cast<uintptr_t>(actor)) + 0xbc));
    const int ok = nav->tryMoveTo(static_cast<int>(f002c_u32), static_cast<int>(f0030_u32),
                                  static_cast<int>(f0034_u32),
                                  *reinterpret_cast<const float *>(&f000c_u32), -1, -1, false);
    f0038_u32 = (ok == 0) ? 5u : 4u;
  } else {
    NavigationPath *const nav = reinterpret_cast<NavigationPath *>(
        *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(static_cast<uintptr_t>(actor)) + 0xbc));
    if (nav->noPath() == 0) {
      reinterpret_cast<ClientActor *>(actor)->getPosition();
    } else {
      reinterpret_cast<void (*)(void *, int, int, int)>(
          *reinterpret_cast<uintptr_t *>(*reinterpret_cast<uintptr_t *>(actor) + 0x2ac))(
          reinterpret_cast<void *>(actor), 0, 0, 0x7f);
    }
  }
  return;
}

// ---- UpdateLeaveTree @ 0x006a65b4
void AIClimbTree::UpdateLeaveTree()
{
  if (reinterpret_cast<NavigationPath *>(*(uint32_t *)((uintptr_t)f0008_ptr + 0xbc))->noPath()) {
    f0038_u32 = 5;
  }
}

void AIClimbTree::UpdateNavigateToTree()
{
  /* 原库: 先取本体坐标; 寻路无路径时直接返回. 否则算本体到目标(f0020/24/28)的平方距离,
     经 __aeabi_dcmpgt 与阈值 12000.1 比较, 超过则置状态 5 返回. 未超则随机选叶填 WCoord,
     失败返回; 目标改写为 叶坐标*100+50( y 仅 *100 ), 本体 +0x8b 置 1, 寻路器 +0x3c 置 100,
     再 tryMoveTo; 失败置状态 5, 成功保存本体坐标( y 减 100 )并置状态 2. */
  const uintptr_t actor = static_cast<uintptr_t>(f0008_ptr);
  const uintptr_t pos = static_cast<uintptr_t>(reinterpret_cast<ClientActor *>(actor)->getPosition());
  const int px = *reinterpret_cast<const int *>(pos);
  const int py = *reinterpret_cast<const int *>(pos + 4);
  const int pz = *reinterpret_cast<const int *>(pos + 8);
  NavigationPath *const nav = reinterpret_cast<NavigationPath *>(
      *reinterpret_cast<uintptr_t *>(reinterpret_cast<char *>(actor) + 0xbc));
  if (nav->noPath() == 0) {
    return;
  }
  /* 头文件 getSquareDistToPos 误标 void, 原库 ABI 实际返回 double 平方距离, 这里按真实 ABI 取返回值. */
  typedef double (*SquareDistFn)(void *, double, double, double);
  const SquareDistFn getSquareDist = reinterpret_cast<SquareDistFn>(0x00d51408);
  const double dist2 = getSquareDist(reinterpret_cast<void *>(actor),
      static_cast<double>(f0020_u32), static_cast<double>(f0024_u32),
      static_cast<double>(f0028_u32));
  const uint32_t far = (dist2 > 12000.099609375) ? 1U : 0U;
  if (far != 0) {
    f0038_u32 = 5;
    return;
  }
  int leaves[3] = {0, 0, 0};
  if (!FindRandomLeaves(*reinterpret_cast<WCoord *>(leaves))) {
    return;
  }
  f0020_u32 = static_cast<uint32_t>(leaves[0] * 100 + 0x32);
  f0024_u32 = static_cast<uint32_t>(leaves[1] * 100);
  f0028_u32 = static_cast<uint32_t>(leaves[2] * 100 + 0x32);
  *reinterpret_cast<unsigned char *>(reinterpret_cast<char *>(actor) + 0x8b) = 1;
  nav->f003c_u32 = 100;
  const int ok = nav->tryMoveTo(static_cast<int>(f0020_u32), static_cast<int>(f0024_u32),
                                static_cast<int>(f0028_u32),
                                *reinterpret_cast<const float *>(&f000c_u32), -1, -1, false);
  if (ok == 0) {
    f0038_u32 = 5;
    return;
  }
  f002c_u32 = static_cast<uint32_t>(px);
  f0030_u32 = static_cast<uint32_t>(py - 100);
  f0034_u32 = static_cast<uint32_t>(pz);
  f0038_u32 = 2;
  return;
}

static_assert(sizeof(AIClimbTree_layout32) == 80, "sizeof mismatch for AIClimbTree");
static_assert(offsetof(AIClimbTree_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(AIClimbTree_layout32, _pad_0040) == 64, "offset mismatch");
