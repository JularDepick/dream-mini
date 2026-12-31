/* class: ActorComponent */
#include "gen/game/ActorComponent.h"
#include "gen/th_abi.h"
#include "gen/game/_rebuild32.h"
#include "gen/render/Ogre_CullResult.h"

typedef uintptr_t (*ui01_Fn)(...);

ActorComponent::ActorComponent()
{
}

// ---- ~ActorComponent @ 0x00ce64e8 ----
ActorComponent::~ActorComponent()
{
  if (rbGetPtrSlot(f01b8_ptr) != 0) {
    uintptr_t uVar1 = rbGetPtrSlot(f01b8_ptr);
    ((ui01_Fn)(*(uintptr_t *)(uVar1 + 4)))();
    f01b8_ptr = 0;
  }
  ClientActor::~ClientActor();
  return;
}

void ActorComponent::save(flatbuffers::FlatBufferBuilder& _a0)
{
  ClientActor::save(reinterpret_cast<uintptr_t>(&_a0));
}

void ActorComponent::load(uintptr_t p1, int n2)
{
  /* 原库先按 flatbuffer 表解码字段 0 交给 loadActorCommon; 随后经 vt[159] (init) 派发,
     实参取 +0x1bc 字段; 原库带"槽位仍指回基类 init 则跳过"守卫, 基类 init 为自赋值空操作,
     观测上等价于直接虚派. 原库结束时把 1 写进 r0, gen 头把 load 登记为 void, 该返回槽不回传. */
  (void)n2;
  char *const base = reinterpret_cast<char *>(p1);
  uintptr_t common = 0;
  if (base != 0) {
    char const *const vt = base - *reinterpret_cast<int32_t const *>(base);
    uint16_t const vtSize = *reinterpret_cast<uint16_t const *>(vt);
    if (vtSize > 4) {
      uint16_t const off = *reinterpret_cast<uint16_t const *>(vt + 4);
      char const *const field = base + off;
      if (off != 0) {
        common = (uintptr_t)(field + *reinterpret_cast<int32_t const *>(field));
      }
    }
  }
  ClientActor::loadActorCommon(common);
  init((int)f01bc_u32);
}

// ---- enterWorld @ 0x00ce6918 ----
void ActorComponent::enterWorld(World* arg1)
{
  uintptr_t uVar1;

  ClientActor::enterWorld((uintptr_t)arg1);
  uVar1 = rbGetPtrSlot(f00a8_ptr);
  if (uVar1 != 0) {
    uintptr_t uVar2 = *(uintptr_t *)uVar1;
    uintptr_t pcVar1 = *(uintptr_t *)(uVar2 + thVSlot<0x64>());
    ((ui01_Fn)(*(uintptr_t *)(uVar2 + thVSlot<0x6c>())))();
    ((ui01_Fn)(pcVar1))(uVar2, f01bc_u32, 0x1bc, pcVar1, (uintptr_t)arg1);
  }
  return;
}

// ---- leaveWorld @ 0x00ce693c ----
void ActorComponent::leaveWorld(bool arg1)
{
  uintptr_t uVar1 = rbGetPtrSlot(f00a8_ptr);

  if (uVar1 != 0) {
    ((ui01_Fn)(*(uintptr_t *)(*(uintptr_t *)uVar1 + thVSlot<0x68>())))();
  }
  ClientActor::leaveWorld(arg1);
  return;
}

// ---- tick @ 0x00ce688c ----
void ActorComponent::tick()
{
  ClientActor::tick();
  return;
}

void ActorComponent::update(float)
{
  ClientActor::tick();
  return;
}

// ---- onCull @ 0x00ce652c ----
void ActorComponent::onCull(Ogre::CullResult* arg1, Ogre::CullFrustum* arg2)
{
  if (rbGetPtrSlot(f01b8_ptr) != 0) {
    arg1->addRenderable((Ogre::GameScene *)*(uintptr_t *)((char *)arg1 + 0x224), (Ogre::RenderableObject *)rbGetPtrSlot(f01b8_ptr), 2, nullptr);
  }
  return;
}

// ---- getObjType @ 00ce64e4
int ActorComponent::getObjType()
{
  return 0x23;
}

// ---- init @ 00ce64dc
void ActorComponent::init(int arg1)
{
  f01bc_u32 = arg1;
  return;
}

int * ActorComponent::create(int, World*, int, int, int, float, float)
{
  return 0;
}

static_assert(sizeof(ActorComponent_layout32) == 448, "sizeof mismatch for ActorComponent");
static_assert(offsetof(ActorComponent_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ActorComponent_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(ActorComponent_layout32, f01b8_ptr) == 440, "offset mismatch");
static_assert(offsetof(ActorComponent_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ActorComponent_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(ActorComponent_layout32, _pad_00ac) == 172, "offset mismatch");
