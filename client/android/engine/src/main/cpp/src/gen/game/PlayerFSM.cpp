/* class: PlayerFSM */
#include "gen/game/PlayerFSM.h"
#include "gen/game/PlayerState.h"
#include "gen/game/_rebuild32.h"
#include "ogre/core/OgreLog.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00dfe634(int *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00fc8c0c(...);
static uintptr_t iRam00dfe6f4 = 0;
static uintptr_t iRam00dfe6f8 = 0;
static uintptr_t iRam00dfe6fc = 0;
static uintptr_t iRam00dfe700 = 0;
static uintptr_t iRam00dfe704 = 0;
static uintptr_t iRam00dfe708 = 0;

namespace {

/* 状态链表结点: 原库 operator new(0xc), 三个 4 字节槽 (next/prev/state), 指针走 rb 侧表. */
struct PlayerFsmNode
{
  uint32_t next;
  uint32_t prev;
  uint32_t state;
};

inline uintptr_t fsmHeadNext(PlayerFSM *self)
{
  return rbGetPtrSlot(self->f0000_u32);
}

inline uintptr_t fsmHeadPrev(PlayerFSM *self)
{
  return rbGetPtrSlot(self->f0004_u32);
}

inline void fsmHookBeforeHead(PlayerFSM *self, PlayerFsmNode *node)
{
  uintptr_t const head = reinterpret_cast<uintptr_t>(self);
  uintptr_t const prev = fsmHeadPrev(self);
  rbSetPtrSlot(node->prev, prev);
  rbSetPtrSlot(node->next, head);
  if (prev == head) {
    rbSetPtrSlot(self->f0000_u32, reinterpret_cast<uintptr_t>(node));
  } else {
    rbSetPtrSlot(reinterpret_cast<PlayerFsmNode *>(prev)->next,
                 reinterpret_cast<uintptr_t>(node));
  }
  rbSetPtrSlot(self->f0004_u32, reinterpret_cast<uintptr_t>(node));
}

inline void fsmUnhook(PlayerFSM *self, PlayerFsmNode *node)
{
  uintptr_t const head = reinterpret_cast<uintptr_t>(self);
  uintptr_t const next = rbGetPtrSlot(node->next);
  uintptr_t const prev = rbGetPtrSlot(node->prev);
  if (prev == head) {
    rbSetPtrSlot(self->f0000_u32, next);
  } else {
    rbSetPtrSlot(reinterpret_cast<PlayerFsmNode *>(prev)->next, next);
  }
  if (next == head) {
    rbSetPtrSlot(self->f0004_u32, prev);
  } else {
    rbSetPtrSlot(reinterpret_cast<PlayerFsmNode *>(next)->prev, prev);
  }
}

inline uint32_t fsmNodeStateId(uintptr_t statePtr)
{
  return *reinterpret_cast<uint32_t *>(statePtr + 4);
}

}  // namespace

// ---- PlayerFSM @ 00dfe4b4 ----
PlayerFSM::PlayerFSM()
{
  // 环形链表头两个槽自指, 另两个槽清零.
  rbSetPtrSlot(f0000_u32, (uintptr_t)this);
  rbSetPtrSlot(f0004_u32, (uintptr_t)this);
  f0008_u32 = 0;
  f000c_u32 = 0;
  return;
}

PlayerFSM::~PlayerFSM()
{
}

// ---- addState @ 00dfe52c ----
void PlayerFSM::addState(PlayerState* a1)
{
  if (a1 == 0) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/player/PlayerFSM.cpp", 0x30, 2);
    Ogre::LogMessage("addState Error\xa3\xba null ref");
    return;
  }
  uintptr_t const head = reinterpret_cast<uintptr_t>(this);
  uintptr_t first = fsmHeadNext(this);
  if (first == head) {
    PlayerFsmNode *const node = reinterpret_cast<PlayerFsmNode *>(::operator new(sizeof(PlayerFsmNode)));
    rbSetPtrSlot(node->state, reinterpret_cast<uintptr_t>(a1));
    node->next = 0;
    node->prev = 0;
    fsmHookBeforeHead(this, node);
    rbSetPtrSlot(f0008_u32, reinterpret_cast<uintptr_t>(a1));
    return;
  }
  uintptr_t cur = first;
  while (cur != head) {
    uintptr_t const curState = rbGetPtrSlot(reinterpret_cast<PlayerFsmNode *>(cur)->state);
    if (fsmNodeStateId(curState) == *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(a1) + 4)) {
      Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/player/PlayerFSM.cpp", 0x40, 2);
      Ogre::LogMessage("State has already been added %d.",
                       *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(a1) + 4));
      return;
    }
    cur = rbGetPtrSlot(reinterpret_cast<PlayerFsmNode *>(cur)->next);
  }
  PlayerFsmNode *const node = reinterpret_cast<PlayerFsmNode *>(::operator new(sizeof(PlayerFsmNode)));
  rbSetPtrSlot(node->state, reinterpret_cast<uintptr_t>(a1));
  node->next = 0;
  node->prev = 0;
  fsmHookBeforeHead(this, node);
  return;
}

// ---- deleteState @ 00dfe5c0 ----
void PlayerFSM::deleteState(PlayerStateID a1)
{
  if (a1 == 0) {
    Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/player/PlayerFSM.cpp", 0x4c, 2);
    Ogre::LogMessage("FSM ERROR: NullStateID is not allowed for a real state.");
    return;
  }
  uintptr_t const head = reinterpret_cast<uintptr_t>(this);
  uintptr_t cur = fsmHeadNext(this);
  while (cur != head) {
    PlayerFsmNode *const node = reinterpret_cast<PlayerFsmNode *>(cur);
    uintptr_t const state = rbGetPtrSlot(node->state);
    if (static_cast<uint32_t>(a1) == *reinterpret_cast<uint32_t *>(state + 4)) {
      delete reinterpret_cast<PlayerState *>(state);
      node->state = 0;
      fsmUnhook(this, node);
      ::operator delete(node);
      return;
    }
    cur = rbGetPtrSlot(node->next);
  }
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/player/PlayerFSM.cpp", 0x5a, 2);
  Ogre::LogMessage("FSM ERROR: Impossible to delete state  %d. It was not on the list of states",
                   static_cast<int>(a1));
  return;
}

// ---- getCurrentState @ 00dfe4e0
undefined4 PlayerFSM::getCurrentState()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x8));
}

// ---- getLastState @ 00dfe4e4
undefined4 PlayerFSM::getLastState()
{
  return (*(unsigned int *)((char *)(const void *)this + 0xc));
}

void PlayerFSM::performTransition(PlayerStateTransition arg0)
{
  auto_00dfe634((int *)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

// ---- resetToDefaultState @ 00dfe528
void PlayerFSM::resetToDefaultState()
{
  return;
  return;
}

// ---- setDefaultState @ 00dfe4e8 ----
void PlayerFSM::setDefaultState(PlayerStateID a1)
{
  uintptr_t const head = reinterpret_cast<uintptr_t>(this);
  uintptr_t cur = fsmHeadNext(this);
  while (cur != head) {
    PlayerFsmNode *const node = reinterpret_cast<PlayerFsmNode *>(cur);
    uintptr_t const state = rbGetPtrSlot(node->state);
    if (static_cast<uint32_t>(a1) == *reinterpret_cast<uint32_t *>(state + 4)) {
      rbSetPtrSlot(f0010_u32, state);
      return;
    }
    cur = rbGetPtrSlot(node->next);
  }
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/player/PlayerFSM.cpp", 0x23, 4);
  Ogre::LogMessage("setDefaultState Error: %d not found", static_cast<int>(a1));
  return;
}

// ---- update @ 00dfe70c ----
void PlayerFSM::update(float a1)
{
  uintptr_t const curRaw = rbGetPtrSlot(f0008_u32);
  if (curRaw == 0) {
    return;
  }
  PlayerState *const cur = reinterpret_cast<PlayerState *>(curRaw);
  uint32_t const transition = static_cast<uint32_t>(cur->update(a1));
  if (transition == 0) {
    return;
  }
  if (transition == *reinterpret_cast<uint32_t *>(curRaw + 4)) {
    return;
  }
  performTransition(static_cast<PlayerStateTransition>(transition));
}

static_assert(sizeof(PlayerFSM_layout32) == 20, "sizeof mismatch for PlayerFSM");
static_assert(offsetof(PlayerFSM_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(PlayerFSM_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PlayerFSM_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PlayerFSM_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(PlayerFSM_layout32, f0010_u32) == 16, "offset mismatch");


static void auto_00dfe634(int *param_1, int param_2){
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  if (param_2 == 0) {
    func_0x00ed0994(iRam00dfe6f4 + 0xdfe6a2,0x62,2);
    func_0x00ed09b4(iRam00dfe6f8 + 0xdfe6ac);
  }
  else {
    piVar3 = (int *)param_1[2];
    if ((int *)piVar3[7] != (int *)0x0) {
      piVar6 = piVar3 + 6;
      piVar2 = (int *)piVar3[7];
      do {
        while (piVar5 = piVar2, param_2 <= piVar5[4]) {
          piVar6 = piVar5;
          piVar2 = (int *)piVar5[2];
          if ((int *)piVar5[2] == (int *)0x0) goto code_r0x00dfe660;
        }
        piVar1 = piVar5 + 3;
        piVar5 = piVar6;
        piVar2 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
code_r0x00dfe660:
      if (((piVar3 + 6 != piVar5) && (piVar5[4] <= param_2)) && (iVar7 = piVar5[5], iVar7 != 0)) {
        piVar6 = (int *)*param_1;
        param_1[3] = (intptr_t)piVar3;
        while( true ) {
          if (piVar6 == param_1) {
            func_0x00ed0994(iRam00dfe6fc + 0xdfe6b8,0x7d,2);
            func_0x00ed09b4(iRam00dfe700 + 0xdfe6c4,iVar7);
            return;
          }
          if (iVar7 == *(int *)(piVar6[2] + 4)) break;
          piVar6 = (int *)*piVar6;
        }
        (**(code **)(*piVar3 + 0x10))();
        piVar3 = (int *)piVar6[2];
        param_1[2] = (intptr_t)piVar3;
        (**(code **)(*piVar3 + 8))();
        return;
      }
    }
    puVar4 = (undefined4 *)func_0x00fc8c0c();
    iVar7 = (**(code **)*puVar4)();
    if (iVar7 == 0) {
      func_0x00ed0994(iRam00dfe704 + 0xdfe6de,0x6b,2);
      func_0x00ed09b4(iRam00dfe708 + 0xdfe6ee,*(undefined4 *)(param_1[2] + 4),param_2);
    }
  }
  return;
}



