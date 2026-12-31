/* class: NodeList */
#include "gen/game/NodeList.h"
#include "gen/game/_rebuild32.h"

// ---- NodeList @ 0098fba8 ----
NodeList::NodeList()
{
  // 原库把环形链的头槽与后继槽都指回本对象.
  rbSetPtrSlot(f0000_u32, (uintptr_t)this);
  rbSetPtrSlot(f0004_u32, (uintptr_t)this);
  return;
}

NodeList::~NodeList()
{
}

// ---- find @ 0098fbcc
bool NodeList::find(int a, int b)
{
  /* 环形链头槽 f0000_u32 与节点后继槽 f0004 均存 32 位令牌. */
  int32_t *piVar1 = (int32_t *)rbGetPtrSlot(f0000_u32);
  int32_t *pCur = (int32_t *)this;
  for (;;)
  {
    if (pCur == piVar1)
    {
      bool bVar2 = false;
      if (piVar1[2] == a)
      {
        bVar2 = (b == piVar1[3]);
      }
      return bVar2;
    }
    if ((pCur[2] == a) && (pCur[3] == b))
    {
      break;
    }
    pCur = (pCur == (int32_t *)this)
               ? (int32_t *)rbGetPtrSlot(f0004_u32)
               : (int32_t *)rbGetPtrSlot((uint32_t)(uintptr_t)pCur[1]);
  }
  return true;
}

// ---- find_i @ 0098fc00 ----
int NodeList::find_i(int a, int b)
{
  /* 沿 f0000 起的环形链找 (a,b) 匹配的节点; 走到链头即视为未命中. */
  int32_t *pCur = (int32_t *)rbGetPtrSlot(f0000_u32);
  for (;;) {
    if (pCur == (int32_t *)this || (pCur[2] == a && pCur[3] == b)) {
      break;
    }
    pCur = (int32_t *)rbGetPtrSlot((uint32_t)(uintptr_t)*pCur);
  }
  return (int)(uintptr_t)pCur;
}

static_assert(sizeof(NodeList_layout32) == 16, "sizeof mismatch for NodeList");
static_assert(offsetof(NodeList_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(NodeList_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(NodeList_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(NodeList_layout32, f000c_u32) == 12, "offset mismatch");
