/* class: SceneEffectManager */
#include "gen/game/SceneEffectManager.h"
#include "gen/game/SceneEffectGeom.h"
#include "gen/gnustl_abi.h"
#include "game/mps_stubs.h"
#include "game/World.h"

SceneEffectManager::SceneEffectManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
}

SceneEffectManager::~SceneEffectManager()
{
}

int SceneEffectManager::CreateSceneEffectLine(WCoord const&, WCoord const&, int, CURVEFACEMTLTYPE)
{
  return (int)0;
}

void SceneEffectManager::DestroySceneEffect(int arg1)
{
  /* 红黑树以 id(节点 +0x10) 为键, 值节点 +0x14 是 SceneEffectGeom*; 头节点在 +0xc,
     根在 +0x10. 命中且键不大于入参后先析构值, 再做erase重平衡并释放节点, 计数减一. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  uint32_t const header = static_cast<uint32_t>(self + 0xc);
  int32_t const key = arg1;
  uint32_t const node = gnustl_abi::rb_find_int(
      static_cast<uint32_t>(self + 8), (uint32_t)(uintptr_t)&key);
  if (node == header) {
    return;
  }
  if (*(int32_t *)(uintptr_t)(node + 0x10) > arg1) {
    return;
  }
  uint32_t const val = *(uint32_t *)(uintptr_t)(node + 0x14);
  if (val != 0) {
    ::operator delete((void *)(uintptr_t)val);
    *(uint32_t *)(uintptr_t)(node + 0x14) = 0;
  }
  stub_func_0x0185eda4(node, header);
  ::operator delete((void *)(uintptr_t)node);
  f001c_u32 -= 1;
}

void SceneEffectManager::Draw()
{
  /* 从最左节点(+0x14)沿 rb_next 遍历到头节点(+0xc); 每个值节点 +0x14 先 vt[3] IsActive(世界),
     激活后再 vt[2] Draw(世界). 世界指针在 +0x4. */
  uintptr_t const self = reinterpret_cast<uintptr_t>(this);
  World *const world = reinterpret_cast<World *>(f0004_u32);
  uint32_t const header = static_cast<uint32_t>(self + 0xc);
  uint32_t node = f0014_u32;
  while (node != header) {
    uint32_t const geom = *(uint32_t *)(uintptr_t)(node + 0x14);
    if (geom != 0) {
      SceneEffectGeom *const g = reinterpret_cast<SceneEffectGeom *>(geom);
      uintptr_t const vptr = *(uintptr_t *)g;
      undefined4 const active =
          ((undefined4 (*)(void *, World *))(*(uintptr_t *)(vptr + thVSlot<0xc>())))((void *)g, world);
      if (active != 0) {
        ((void (*)(void *, World *))(*(uintptr_t *)(vptr + thVSlot<0x8>())))((void *)g, world);
      }
    }
    node = gnustl_abi::rb_next(node);
    if (node == header) {
      break;
    }
  }
}

// ---- MoveSceneEffect @ 00e1f868
void SceneEffectManager::MoveSceneEffect(int arg1, WCoord const& arg2)
{
  return;
  return;
}

// ---- update @ 00e1f8b0 ----
void SceneEffectManager::update(float)
{
  // 原库的每帧推进就是转交一次绘制调度, 时间实参未使用.
  Draw();
  return;
}

unsigned int SceneEffectManager::ms_SceneEffectId = 0;

static_assert(sizeof(SceneEffectManager_layout32) == 32, "sizeof mismatch for SceneEffectManager");
static_assert(offsetof(SceneEffectManager_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(SceneEffectManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(SceneEffectManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(SceneEffectManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(SceneEffectManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(SceneEffectManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(SceneEffectManager_layout32, f001c_u32) == 28, "offset mismatch");
