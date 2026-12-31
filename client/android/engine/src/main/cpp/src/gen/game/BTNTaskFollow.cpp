/* class: BTNTaskFollow */
#include "gen/game/BTNTaskFollow.h"
#include "gen/game/NavigationPath.h"
#include "gen/game/WCoord.h"
#include "gen/game/LivingLocoMotion.h"
#include "game/ClientActor.h"
#include "gen/game/ClientMob.h"
#include "game/World.h"
#include "game/cm_rt.h"
#include "game/gt13_globals.h"
#include "gen/th_abi.h"

/* 原库源 typeinfo 槽 (镜像 0x01bb68b8 / 0x01bb68b0), 运行期填充; 恒等 __dynamic_cast 只取占位. */
static int32_t g_fbTiClientActor = 0;
static int32_t g_fbTiClientMob = 0;

BTNTaskFollow::BTNTaskFollow()
{
  *(uint8_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint8_t *)((char *)this + 0x50) = 0;
}

BTNTaskFollow::~BTNTaskFollow()
{
}

// ---- GetType @ 0x00fc0dc8
int BTNTaskFollow::GetType() const
{
  return (int)(uintptr_t)"BTNTaskFollow";
}

undefined4 BTNTaskFollow::SetParam(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, BTLuaData const&)
{
  return (undefined4)0;
}

// ---- OnStart @ 0x00fc13d0 ----
void BTNTaskFollow::OnStart(BTNodeRunData const& p1)
{
  BTNodeTask::OnStart(p1);
  f0048_u32 = f0044_u32;
  uintptr_t const mob = static_cast<uintptr_t>(f001c_ptr);
  if (mob == 0) {
    f0038_u32 = 0;
    return;
  }
  uintptr_t const rep = __dynamic_cast(
      reinterpret_cast<void *>(mob),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_fbTiClientActor)),
      *reinterpret_cast<uint32_t *>(reinterpret_cast<uintptr_t>(&g_fbTiClientMob)), 0);
  f0038_u32 = static_cast<uint32_t>(rep);
  if (rep == 0) {
    return;
  }
  if (f004c_f32 == 0.0f) {
    return;
  }
  /* rep +0x210 为未建模属性子对象, 其 +0x144 浮点字段按原库乘 100.0f 两次. */
  uintptr_t const attrib = *reinterpret_cast<uintptr_t *>(rep + 0x210);
  float const val = *reinterpret_cast<float *>(attrib + 0x144);
  f004c_f32 = val * 100.0f * 100.0f;
}

// ---- OnEnd @ 00fc1434
void BTNTaskFollow::OnEnd()
{
  (*thAt<0x48, uint32_t>(this)) = 0;
  (*thAt<0x38, uint32_t>(this)) = 0;
  uintptr_t iVar2 = *thAt<0x1c, uintptr_t>(this);
  reinterpret_cast<NavigationPath *>(*thAtU<0xbc, uintptr_t>(iVar2))->clearPathEntity();
  reinterpret_cast<ClientActor *>(iVar2)->setAIJumping(false);
  BTNodeTask::OnEnd();
}

bool BTNTaskFollow::ActivateCondition(BTNodeRunData const& p1)
{
  /* 原库仅一处尾调用 BTNodeBase::ActivateCondition(BTNodeRunData const&), 返回值直接回传. */
  return BTNodeBase::ActivateCondition(p1);
}

bool BTNTaskFollow::RunBefore(BTNodeRunData const&)
{
  return (bool)0;
}

undefined4 BTNTaskFollow::RunActive(BTNodeRunData const&)
{
  return (undefined4)0;
}

undefined4 BTNTaskFollow::RefreshPath(NavigationPath*)
{
  return (undefined4)0;
}

void BTNTaskFollow::tryGotoPos(WCoord const& pos)
{
  uintptr_t const mob = static_cast<uintptr_t>(f001c_ptr);
  World *const world = reinterpret_cast<World *>(*thAtU<0x90, uint32_t>(mob));
  for (int32_t dx = -2; dx <= 2; ++dx) {
    for (int32_t dz = -2; dz <= 2; ++dz) {
      if (dx >= -1 && dx <= 1 && dz >= -1 && dz <= 1) continue;
      WCoord cell;
      cell.x = pos.x + dx;
      cell.y = pos.y;
      cell.z = pos.z + dz;
      WCoord check;
      check.x = cell.x + g_DirectionCoord[12];
      check.y = cell.y + g_DirectionCoord[13];
      check.z = cell.z + g_DirectionCoord[14];
      if (world->doesBlockHaveSolidTopSurface(reinterpret_cast<uintptr_t>(&check)) == 0) continue;
      if (world->isBlockNormalCube(reinterpret_cast<uintptr_t>(&cell)) != 0) continue;
      WCoord check2;
      check2.x = cell.x + g_DirectionCoord[15];
      check2.y = cell.y + g_DirectionCoord[16];
      check2.z = cell.z + g_DirectionCoord[17];
      if (world->isBlockNormalCube(reinterpret_cast<uintptr_t>(&check2)) != 0) continue;
      WCoord target;
      target.x = cell.x * 100 + 50;
      target.y = cell.y * 100;
      target.z = cell.z * 100 + 50;
      LivingLocoMotion *const motion =
          reinterpret_cast<LivingLocoMotion *>(*thAtU<0xa8, uint32_t>(mob));
      motion->gotoPosition(target,
                           *reinterpret_cast<float const *>(reinterpret_cast<uintptr_t>(motion) + 0xc),
                           *reinterpret_cast<float const *>(reinterpret_cast<uintptr_t>(motion) + 0x10));
      reinterpret_cast<NavigationPath *>(*thAtU<0xbc, uint32_t>(mob))->clearPathEntity();
      return;
    }
  }
}

unsigned int BTNTaskFollow::ms_paramkey_avoidWater = 0;

unsigned int BTNTaskFollow::ms_paramkey_bbkey_followobj = 0;

unsigned int BTNTaskFollow::ms_paramkey_minDistance = 0;

unsigned int BTNTaskFollow::ms_paramkey_refreshtick = 0;

unsigned int BTNTaskFollow::ms_paramkey_speed = 0;

static_assert(sizeof(BTNTaskFollow_layout32) == 84, "sizeof mismatch for BTNTaskFollow");
static_assert(offsetof(BTNTaskFollow_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, f0014_u8) == 20, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, f003c_ptr) == 60, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, f004c_f32) == 76, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, f0050_u8) == 80, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, _pad_0015) == 21, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(BTNTaskFollow_layout32, _pad_0051) == 81, "offset mismatch");
