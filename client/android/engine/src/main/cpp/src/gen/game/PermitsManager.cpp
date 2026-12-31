/* class: PermitsManager */
#include "gen/game/PermitsManager.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "gen/net/GameNetManager.h"
#include "gen/net/netrt_globals.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "game/ClientManager.h"
#include "game/ClientPlayer.h"
#include "game/WorldManager.h"
#include "game/phys_globals.h"
#include "pb/generated/game_ch_pb.h"
#include "pb/generated/game_common_pb.h"
#include "pb/generated/game_hc_pb.h"
#include <vector>

#include "stubs.h"

#include "stubs.h"
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a713ac(int param_1 = 0);
extern "C" int func_0x00a6fe30(...);
static uintptr_t uRam00a7150c = 0;
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a71d64(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00849634(...);
static uintptr_t uRam00a71e7c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a71044(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x00730acc(...);
extern "C" int func_0x008bcb9c(...);
extern "C" int func_0x00907180(...);
extern "C" int func_0x009071fc(...);
extern "C" int func_0x00a6f214(...);
extern "C" int func_0x00a6f284(...);
extern "C" int func_0x00a6f2a8(...);
extern "C" int func_0x00a6f864(...);
extern "C" int func_0x0185eb44(...);
extern "C" int func_0x0185eda4(...);
extern "C" int FUN_00a7019c(...);
static uintptr_t iRam00a71350 = 0;
static uintptr_t iRam00a71358 = 0;
static uintptr_t iRam00a7135c = 0;
static uintptr_t iRam00a71364 = 0;
static uintptr_t iRam00a71368 = 0;
static uintptr_t iRam00a7136c = 0;
static uintptr_t iRam00a71374 = 0;
static uintptr_t iRam00a71378 = 0;
static uintptr_t iRam00a71380 = 0;
static uintptr_t iRam00a71384 = 0;
static uintptr_t iRam00a7138c = 0;
static uintptr_t iRam00a71394 = 0;
static uintptr_t iRam00a71398 = 0;
static uintptr_t iRam00a7139c = 0;
static uintptr_t iRam00a713a4 = 0;
static uintptr_t uRam00a71354 = 0;
static uintptr_t uRam00a71360 = 0;
static uintptr_t uRam00a71370 = 0;
static uintptr_t uRam00a7137c = 0;
static uintptr_t uRam00a71388 = 0;
static uintptr_t uRam00a71390 = 0;
static uintptr_t uRam00a713a0 = 0;
static uintptr_t uRam00a713a8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a6faac(int param_1 = 0, int param_2 = 0, int param_3 = 0, uint param_4 = 0, char param_5 = 0);
extern "C" int func_0x006a8e38(...);
extern "C" int func_0x00977b90(...);
static uintptr_t uRam00a6fc4c = 0;
static uintptr_t uRam00a6fc50 = 0;
static uintptr_t uRam00a6fc54 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a71510(int param_1 = 0, int param_2 = 0, int param_3 = 0, undefined1 param_4 = 0, undefined4 param_5 = 0, undefined1 param_6 = 0);
extern "C" int func_0x00849434(...);
extern "C" int func_0x008880e0(...);
extern "C" int func_0x00888138(...);
extern "C" int func_0x009ac2c8(...);
extern "C" int func_0x009ff194(...);
extern "C" int func_0x00a6e90c(...);
extern "C" int func_0x00a6e924(...);
extern "C" int func_0x00a6f070(...);
static uintptr_t iRam00a71614 = 0;
static uintptr_t iRam00a71618 = 0;
static uintptr_t uRam00a7161c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a7186c(undefined4 param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x00676918(...);
extern "C" int func_0x00676a20(...);
extern "C" int func_0x0068872c(...);
extern "C" int func_0x00689fe8(...);
extern "C" int func_0x01639e3c(...);
extern "C" int func_0x0163a798(...);
extern "C" int func_0x0163c89c(...);
extern "C" int func_0x0163c9dc(...);
extern "C" int func_0x0163e324(...);
extern "C" int func_0x0163e920(...);
extern "C" int func_0x0163eb6c(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x01884da0(...);
extern "C" int func_0x01884dfc(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00a71be0 = 0;
static uintptr_t iRam00a71be8 = 0;
static uintptr_t iRam00a71bec = 0;
static uintptr_t iRam00a71bf0 = 0;
static uintptr_t iRam00a71bf4 = 0;
static uintptr_t iRam00a71bf8 = 0;
static uintptr_t iRam00a71bfc = 0;
static uintptr_t iRam00a71c00 = 0;
static uintptr_t iRam00a71c04 = 0;
static uintptr_t iRam00a71c08 = 0;
static uintptr_t iRam00a71c0c = 0;
static uintptr_t iRam00a71c10 = 0;
static uintptr_t iRam00a71c14 = 0;
static uintptr_t uRam00a71be4 = 0;
static uintptr_t uRam00a71d60 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a7019c(int param_1 = 0, int param_2 = 0, undefined4 param_3 = 0);
extern "C" int func_0x00a6fd8c(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x0185ec2c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00a71768(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00846d38(...);
extern "C" int func_0x008497e8(...);
extern "C" int func_0x008bc8dc(...);
extern "C" int func_0x00907328(...);
extern "C" int func_0x00907394(...);
extern "C" int func_0x00a70ad4(...);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x01665760(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00a71858 = 0;
static uintptr_t iRam00a7185c = 0;
static uintptr_t iRam00a71868 = 0;
static uintptr_t uRam00a71860 = 0;
static uintptr_t uRam00a71864 = 0;

namespace {

/* 原库红黑树节点: +0 颜色(0 红 1 黑), +4 父, +8 左, +0xc 右, +0x10 键, +0x14 值. */
inline uintptr_t pmPtr(uintptr_t addr)
{
  return static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(addr));
}

inline void pmSetPtr(uintptr_t addr, uintptr_t ptr)
{
  *reinterpret_cast<uint32_t *>(addr) = static_cast<uint32_t>(ptr);
}

inline uint32_t &pmColor(uintptr_t node)
{
  return *reinterpret_cast<uint32_t *>(node);
}

inline void pmRotateLeft(uintptr_t x, uintptr_t header)
{
  uintptr_t const rootSlot = header + 4;
  uintptr_t const y = pmPtr(x + 0xc);
  uintptr_t const beta = pmPtr(y + 8);
  pmSetPtr(x + 0xc, beta);
  if (beta != 0) {
    pmSetPtr(beta + 4, x);
  }
  uintptr_t const xp = pmPtr(x + 4);
  pmSetPtr(y + 4, xp);
  if (x == pmPtr(rootSlot)) {
    pmSetPtr(rootSlot, y);
  } else if (x == pmPtr(xp + 8)) {
    pmSetPtr(xp + 8, y);
  } else {
    pmSetPtr(xp + 0xc, y);
  }
  pmSetPtr(y + 8, x);
  pmSetPtr(x + 4, y);
}

inline void pmRotateRight(uintptr_t x, uintptr_t header)
{
  uintptr_t const rootSlot = header + 4;
  uintptr_t const y = pmPtr(x + 8);
  uintptr_t const beta = pmPtr(y + 0xc);
  pmSetPtr(x + 8, beta);
  if (beta != 0) {
    pmSetPtr(beta + 4, x);
  }
  uintptr_t const xp = pmPtr(x + 4);
  pmSetPtr(y + 4, xp);
  if (x == pmPtr(rootSlot)) {
    pmSetPtr(rootSlot, y);
  } else if (x == pmPtr(xp + 8)) {
    pmSetPtr(xp + 8, y);
  } else {
    pmSetPtr(xp + 0xc, y);
  }
  pmSetPtr(y + 0xc, x);
  pmSetPtr(x + 4, y);
}

template <typename KeyT>
uintptr_t pmFindKey(uintptr_t treeBase, KeyT key)
{
  uintptr_t const header = treeBase + 4;
  uintptr_t x = pmPtr(header + 4);
  while (x != 0) {
    KeyT const k = *reinterpret_cast<KeyT *>(x + 0x10);
    if (key < k) {
      x = pmPtr(x + 8);
    } else if (k < key) {
      x = pmPtr(x + 0xc);
    } else {
      return x;
    }
  }
  return 0;
}

template <typename KeyT>
uintptr_t pmInsertUnique(uintptr_t treeBase, KeyT key, uint32_t nodeSize, bool &inserted)
{
  uintptr_t const header = treeBase + 4;
  uintptr_t root = pmPtr(header + 4);
  uintptr_t parent = header;
  bool left = true;
  uintptr_t cur = root;
  while (cur != 0) {
    parent = cur;
    KeyT const k = *reinterpret_cast<KeyT *>(cur + 0x10);
    if (key < k) {
      left = true;
      cur = pmPtr(cur + 8);
    } else if (k < key) {
      left = false;
      cur = pmPtr(cur + 0xc);
    } else {
      inserted = false;
      return cur;
    }
  }
  uintptr_t const node = reinterpret_cast<uintptr_t>(::operator new(nodeSize));
  pmColor(node) = 0;
  pmSetPtr(node + 4, parent);
  pmSetPtr(node + 8, 0);
  pmSetPtr(node + 0xc, 0);
  *reinterpret_cast<KeyT *>(node + 0x10) = key;
  if (nodeSize >= 0x18) {
    *reinterpret_cast<uint32_t *>(node + 0x14) = 0;
  }
  if (root == 0) {
    pmSetPtr(header + 4, node);
    pmSetPtr(header + 8, node);
    pmSetPtr(header + 0xc, node);
    pmColor(node) = 1;
    *reinterpret_cast<uint32_t *>(header + 0x10) += 1;
    inserted = true;
    return node;
  }
  if (left) {
    pmSetPtr(parent + 8, node);
  } else {
    pmSetPtr(parent + 0xc, node);
  }
  if (pmPtr(header + 8) == 0 || (left && pmPtr(header + 8) == parent)) {
    pmSetPtr(header + 8, node);
  }
  if (pmPtr(header + 0xc) == 0 || (!left && pmPtr(header + 0xc) == parent)) {
    pmSetPtr(header + 0xc, node);
  }
  cur = node;
  for (;;) {
    uintptr_t const parentNode = pmPtr(cur + 4);
    if (cur == pmPtr(header + 4) || pmColor(parentNode) != 0) {
      break;
    }
    uintptr_t const grand = pmPtr(parentNode + 4);
    if (parentNode == pmPtr(grand + 8)) {
      uintptr_t const uncle = pmPtr(grand + 0xc);
      if (uncle != 0 && pmColor(uncle) == 0) {
        pmColor(parentNode) = 1;
        pmColor(uncle) = 1;
        pmColor(grand) = 0;
        cur = grand;
      } else {
        if (cur == pmPtr(parentNode + 0xc)) {
          cur = parentNode;
          pmRotateLeft(cur, header);
        }
        pmColor(pmPtr(cur + 4)) = 1;
        pmColor(grand) = 0;
        pmRotateRight(grand, header);
      }
    } else {
      uintptr_t const uncle = pmPtr(grand + 8);
      if (uncle != 0 && pmColor(uncle) == 0) {
        pmColor(parentNode) = 1;
        pmColor(uncle) = 1;
        pmColor(grand) = 0;
        cur = grand;
      } else {
        if (cur == pmPtr(parentNode + 8)) {
          cur = parentNode;
          pmRotateRight(cur, header);
        }
        pmColor(pmPtr(cur + 4)) = 1;
        pmColor(grand) = 0;
        pmRotateLeft(grand, header);
      }
    }
  }
  pmColor(pmPtr(header + 4)) = 1;
  *reinterpret_cast<uint32_t *>(header + 0x10) += 1;
  inserted = true;
  return node;
}

inline uintptr_t pmEraseNode(uintptr_t treeBase, uintptr_t z)
{
  uintptr_t const header = treeBase + 4;
  uintptr_t const rootSlot = header + 4;
  uintptr_t const leftmostSlot = header + 8;
  uintptr_t const rightmostSlot = header + 0xc;
  uintptr_t y = z;
  uintptr_t x = 0;
  uintptr_t xParent = 0;
  if (pmPtr(y + 8) == 0) {
    x = pmPtr(y + 0xc);
    xParent = pmPtr(y + 4);
    if (x != 0) {
      pmSetPtr(x + 4, pmPtr(y + 4));
    }
    if (pmPtr(rootSlot) == y) {
      pmSetPtr(rootSlot, x);
    } else if (pmPtr(pmPtr(y + 4) + 8) == y) {
      pmSetPtr(pmPtr(y + 4) + 8, x);
    } else {
      pmSetPtr(pmPtr(y + 4) + 0xc, x);
    }
  } else if (pmPtr(y + 0xc) == 0) {
    x = pmPtr(y + 8);
    xParent = pmPtr(y + 4);
    if (x != 0) {
      pmSetPtr(x + 4, pmPtr(y + 4));
    }
    if (pmPtr(rootSlot) == y) {
      pmSetPtr(rootSlot, x);
    } else if (pmPtr(pmPtr(y + 4) + 8) == y) {
      pmSetPtr(pmPtr(y + 4) + 8, x);
    } else {
      pmSetPtr(pmPtr(y + 4) + 0xc, x);
    }
  } else {
    y = pmPtr(y + 0xc);
    while (pmPtr(y + 8) != 0) {
      y = pmPtr(y + 8);
    }
    x = pmPtr(y + 0xc);
    if (y != pmPtr(z + 0xc)) {
      xParent = pmPtr(y + 4);
      if (x != 0) {
        pmSetPtr(x + 4, pmPtr(y + 4));
      }
      pmSetPtr(pmPtr(y + 4) + 8, x);
      pmSetPtr(y + 0xc, pmPtr(z + 0xc));
      pmSetPtr(pmPtr(z + 0xc) + 4, y);
    } else {
      xParent = y;
    }
    if (pmPtr(rootSlot) == z) {
      pmSetPtr(rootSlot, y);
    } else if (pmPtr(pmPtr(z + 4) + 8) == z) {
      pmSetPtr(pmPtr(z + 4) + 8, y);
    } else {
      pmSetPtr(pmPtr(z + 4) + 0xc, y);
    }
    pmSetPtr(y + 4, pmPtr(z + 4));
    uint32_t const tmpColor = pmColor(y);
    pmColor(y) = pmColor(z);
    pmColor(z) = tmpColor;
    y = z;
  }
  if (pmPtr(leftmostSlot) == y) {
    uintptr_t const yr = pmPtr(y + 0xc);
    if (yr == 0) {
      pmSetPtr(leftmostSlot, pmPtr(y + 4));
    } else {
      uintptr_t m = yr;
      while (pmPtr(m + 8) != 0) {
        m = pmPtr(m + 8);
      }
      pmSetPtr(leftmostSlot, m);
    }
  }
  if (pmPtr(rightmostSlot) == y) {
    uintptr_t const yl = pmPtr(y + 8);
    if (yl == 0) {
      pmSetPtr(rightmostSlot, pmPtr(y + 4));
    } else {
      uintptr_t m = yl;
      while (pmPtr(m + 0xc) != 0) {
        m = pmPtr(m + 0xc);
      }
      pmSetPtr(rightmostSlot, m);
    }
  }
  if (pmColor(y) == 1) {
    uintptr_t cur = x;
    uintptr_t parent = xParent;
    while (cur != pmPtr(rootSlot) && (cur == 0 || pmColor(cur) == 1)) {
      if (cur == pmPtr(parent + 8)) {
        uintptr_t w = pmPtr(parent + 0xc);
        if (pmColor(w) == 0) {
          pmColor(w) = 1;
          pmColor(parent) = 0;
          pmRotateLeft(parent, header);
          w = pmPtr(parent + 0xc);
        }
        uintptr_t const wl = pmPtr(w + 8);
        uintptr_t const wr = pmPtr(w + 0xc);
        bool const leftBlack = (wl == 0 || pmColor(wl) == 1);
        bool const rightBlack = (wr == 0 || pmColor(wr) == 1);
        if (leftBlack && rightBlack) {
          pmColor(w) = 0;
          cur = parent;
          parent = pmPtr(cur + 4);
        } else {
          if (wr == 0 || pmColor(wr) == 1) {
            if (wl != 0) {
              pmColor(wl) = 1;
            }
            pmColor(w) = 0;
            pmRotateRight(w, header);
            w = pmPtr(parent + 0xc);
          }
          pmColor(w) = pmColor(parent);
          pmColor(parent) = 1;
          uintptr_t const wr2 = pmPtr(w + 0xc);
          if (wr2 != 0) {
            pmColor(wr2) = 1;
          }
          pmRotateLeft(parent, header);
          break;
        }
      } else {
        uintptr_t w = pmPtr(parent + 8);
        if (pmColor(w) == 0) {
          pmColor(w) = 1;
          pmColor(parent) = 0;
          pmRotateRight(parent, header);
          w = pmPtr(parent + 8);
        }
        uintptr_t const wl = pmPtr(w + 8);
        uintptr_t const wr = pmPtr(w + 0xc);
        bool const leftBlack = (wl == 0 || pmColor(wl) == 1);
        bool const rightBlack = (wr == 0 || pmColor(wr) == 1);
        if (leftBlack && rightBlack) {
          pmColor(w) = 0;
          cur = parent;
          parent = pmPtr(cur + 4);
        } else {
          if (wl == 0 || pmColor(wl) == 1) {
            if (wr != 0) {
              pmColor(wr) = 1;
            }
            pmColor(w) = 0;
            pmRotateLeft(w, header);
            w = pmPtr(parent + 8);
          }
          pmColor(w) = pmColor(parent);
          pmColor(parent) = 1;
          uintptr_t const wl2 = pmPtr(w + 8);
          if (wl2 != 0) {
            pmColor(wl2) = 1;
          }
          pmRotateRight(parent, header);
          break;
        }
      }
    }
    if (cur != 0) {
      pmColor(cur) = 1;
    }
  }
  return y;
}

template <typename KeyT>
bool pmEraseKey(uintptr_t treeBase, KeyT key)
{
  uintptr_t const node = pmFindKey<KeyT>(treeBase, key);
  if (node == 0) {
    return false;
  }
  uintptr_t const removed = pmEraseNode(treeBase, node);
  ::operator delete(reinterpret_cast<void *>(removed));
  *reinterpret_cast<uint32_t *>(treeBase + 4 + 0x10) -= 1;
  return true;
}

void pmEraseSubtree(uintptr_t node)
{
  if (node == 0) {
    return;
  }
  pmEraseSubtree(pmPtr(node + 0xc));
  uintptr_t const left = pmPtr(node + 8);
  ::operator delete(reinterpret_cast<void *>(node));
  pmEraseSubtree(left);
}

template <typename Fn>
bool pmInorderWhile(uintptr_t node, Fn &fn)
{
  if (node == 0) {
    return true;
  }
  if (!pmInorderWhile(pmPtr(node + 8), fn)) {
    return false;
  }
  if (!fn(node)) {
    return false;
  }
  return pmInorderWhile(pmPtr(node + 0xc), fn);
}

} /* namespace */

PermitsManager::PermitsManager()
{
  *(uint8_t *)((char *)this + 0x1) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint32_t *)((char *)this + 0x44) = 0;
  *(uint32_t *)((char *)this + 0x50) = 0;
  *(uint32_t *)((char *)this + 0x58) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
}

PermitsManager::~PermitsManager()
{
}

bool PermitsManager::HasSetPlayerPermit(int)
{
  return (bool)0;
}

/* ---- banItem @ 00a6ea50 ---- */
void PermitsManager::banItem(int arg1, bool arg2)
{
  if (arg2 && *reinterpret_cast<uint8_t *>(this) != 0) {
    return;
  }
  bool const banned = isItemBan(arg1) != 0;
  if (arg2 == banned) {
    return;
  }
  uintptr_t const treeBase = reinterpret_cast<uintptr_t>(this) + 0x0c;
  if (arg2) {
    bool inserted = false;
    pmInsertUnique<int32_t>(treeBase, static_cast<int32_t>(arg1), 0x14, inserted);
  } else {
    pmEraseKey<int32_t>(treeBase, static_cast<int32_t>(arg1));
  }
}

bool PermitsManager::canCSPermit(int, int, int)
{
  return (bool)0;
}

// ---- canInteractorActor @ 00a6e800
undefined4 PermitsManager::canInteractorActor(int arg1)
{
  return 1;
}

undefined4 * PermitsManager::canInteractorBlock(int, int, int, _cg_tmpl_std_vector_CSPermitBitType_std_allocator_CSPermitBitType&)
{
  return (undefined4 *)0;
}

bool PermitsManager::canPermit(int, int, int)
{
  return (bool)0;
}

// ---- canUseItem @ 00a6f1f4 ----
undefined4 PermitsManager::canUseItem(int arg1, int arg2)
{
  // 宿主(房主)不受限; 否则按 9 号权限项走 canPermit.
  if (!isHost(arg1))
  {
    canPermit(arg1, arg2, 9);
  }
  return (undefined4)0;
}

// ---- changeToRealHost @ 00a6e924
int PermitsManager::changeToRealHost(int hostUin)
{
  if (hostUin == 0) {
    return 0;
  }
  return hostUin;
}

/* ---- clearMutePlayers @ 00a71008 ---- */
void PermitsManager::clearMutePlayers()
{
  uintptr_t const treeBase = reinterpret_cast<uintptr_t>(this) + 0x3c;
  uintptr_t const header = treeBase + 4;
  pmEraseSubtree(pmPtr(header + 4));
  pmSetPtr(header + 4, 0);
  pmSetPtr(header + 8, header);
  pmSetPtr(header + 0xc, header);
  *reinterpret_cast<uint32_t *>(header + 0x10) = 0;
  sendPermitMsg(0);
}

// ---- getAllMuteMode @ 00a6e7b0
uint PermitsManager::getAllMuteMode()
{
  return ((uint32_t)(((*(unsigned int *)((char *)(const void *)this + 0x4)) & 0x1f)) >> (uint32_t)(4));
}

// ---- getBanAttackMode @ 00a6e784
uint PermitsManager::getBanAttackMode()
{
  return ((uint32_t)(((*(unsigned int *)((char *)(const void *)this + 0x4)) & 7)) >> (uint32_t)(2));
}

// ---- getBanDangerMode @ 00a6e760
uint PermitsManager::getBanDangerMode()
{
  return ((uint32_t)(((*(unsigned int *)((char *)(const void *)this + 0x4)) & 3)) >> (uint32_t)(1));
}

int * PermitsManager::getBanItems()
{
  return 0;
}

// ---- getBits @ 00a6e90c
uint PermitsManager::getBits(unsigned int arg1, int arg2)
{
  uint32_t uVar1 = 0;
  if (((uint32_t)(arg2) < (uint32_t)(0x21)))
  {
    uVar1 = (((uint32_t)(arg1) >> (uint32_t)((arg2 & 0xff))) & 1);
  }
  else
  {
    uVar1 = 0xffffffffU;
  }
  return uVar1;
}

undefined4 * PermitsManager::getCSAuthority(int)
{
  return 0;
}

undefined4 PermitsManager::getCSPlayerPermits(int)
{
  return (undefined4)0;
}

undefined4 PermitsManager::getCSPlayerPermits(int, int)
{
  return (undefined4)0;
}

// ---- getGuestMode @ 00a6e73c
uint PermitsManager::getGuestMode()
{
  return ((*(unsigned int *)((char *)(const void *)this + 0x4)) & 1);
}

undefined4 PermitsManager::getPlayerPermits(int)
{
  return (undefined4)0;
}

undefined4 PermitsManager::getPlayerPermits(int, int)
{
  return (undefined4)0;
}

// ---- getPlayerRoomCommonPermitsType @ 00a6e944
char PermitsManager::getPlayerRoomCommonPermitsType()
{
  int bit = 1;
  int count = 2;
  bool all_on = false;
  bool all_off = false;
  do {
    uint32_t const value = getBits(f0004_u32, bit);
    if (bit == 1) {
      if (value == 1) {
        all_on = true;
      }
      else {
        all_off = true;
      }
    }
    else {
      all_on = all_on && value != 0;
      all_off = all_off && value != 1;
      if (count == 6) {
        uint32_t const extra = getBits(f0004_u32, 0xd);
        if ((extra != 0 || !all_on) && (all_off = all_off && extra != 1, all_on)) {
          return 1;
        }
        return (char)(all_off ? 0 : 2);
      }
    }
    bit = bit + 1;
    count = count + 1;
  } while (true);
}

// ---- getRandSpawnMode @ 00a6e7a8
uint PermitsManager::getRandSpawnMode()
{
  return ((uint32_t)(((*(unsigned int *)((char *)(const void *)this + 0x4)) & 0xf)) >> (uint32_t)(3));
}

// ---- getSpamPreventionMinutes @ 00a6e7c0
undefined4 PermitsManager::getSpamPreventionMinutes()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x8));
}

// ---- getSpamPreventionMode @ 00a6e7b8
bool PermitsManager::getSpamPreventionMode()
{
  return (((int32_t)(*(unsigned int *)((char *)(const void *)this + 0x8))) != 0);
}

uint PermitsManager::isGuest(int arg1)
{
  return (uint)(getPlayerPermits(arg1)) & 1u;
}

bool PermitsManager::isHost(int)
{
  return (bool)0;
}

// ---- isItemBan @ 00a6e7c4 ----
uint PermitsManager::isItemBan(int arg1)
{
  if (f0014_ptr != 0) {
    uintptr_t sentinel = (uintptr_t)this + 0x10;
    uintptr_t iVar3 = sentinel;
    uintptr_t iVar2 = (uintptr_t)f0014_ptr;
    uintptr_t iVar4;
    int *piVar1;
    do {
      while ((iVar4 = iVar2, (int32_t)arg1 <= *(int32_t *)(iVar4 + 0x10))) {
        iVar3 = iVar4;
        iVar2 = *(uintptr_t *)(iVar4 + 8);
        if (*(uintptr_t *)(iVar4 + 8) == 0) goto done;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = iVar3;
      iVar2 = (uintptr_t)*piVar1;
    } while (*piVar1 != 0);
  done:
    if (iVar4 != sentinel) {
      int32_t sa = (int32_t)arg1 >> 0x1f;
      int32_t sk = (int32_t)*(uint32_t *)(iVar4 + 0x10) >> 0x1f;
      return (uint32_t)((sa - sk) + (int32_t)(*(uint32_t *)(iVar4 + 0x10) <= (uint32_t)arg1)) & 0xff;
    }
  }
  return 0;
}

bool PermitsManager::isPlayerMute(unsigned int uin)
{
  // ---- isPlayerMute @ 00a6f024 ----
  // 原库 unsigned find 以 bhs/bhi 比较, 此处按 uint32 保序展开.
  uint32_t const key = uin;
  uintptr_t const tree = (uintptr_t)thAt<0x3c, void>(this);
  uintptr_t const end = tree + 4;
  uintptr_t x = *(uintptr_t *)(end + 4);
  uintptr_t y = end;
  while (x != 0) {
    uint32_t const nk = *(uint32_t *)(x + 0x10);
    if (nk < key) x = *(uintptr_t *)(x + 0xc);
    else { y = x; x = *(uintptr_t *)(x + 8); }
  }
  uintptr_t node = end;
  if (y != end && !(key < *(uint32_t *)(y + 0x10))) node = y;
  return (bool)(node != end ? 1u : 0u);
}

bool PermitsManager::isUinInSpeakingWhitelitst(unsigned int uin)
{
  // ---- isUinInSpeakingWhitelitst @ 00a6f008 ----
  uint32_t const key = uin;
  uintptr_t const tree = (uintptr_t)thAt<0x24, void>(this);
  uintptr_t const end = tree + 4;
  uintptr_t x = *(uintptr_t *)(end + 4);
  uintptr_t y = end;
  while (x != 0) {
    uint32_t const nk = *(uint32_t *)(x + 0x10);
    if (nk < key) x = *(uintptr_t *)(x + 0xc);
    else { y = x; x = *(uintptr_t *)(x + 8); }
  }
  uintptr_t node = end;
  if (y != end && !(key < *(uint32_t *)(y + 0x10))) node = y;
  return (bool)(node != end ? 1u : 0u);
}

/* ---- leaveRoom @ 00a6f97c ---- */
void PermitsManager::leaveRoom(int arg1)
{
  ClientManager *const client = netrt::clientManager();
  if (client == 0 || client->getRoomHostType() != 2u) {
    return;
  }
  int const hostUin = changeToRealHost(arg1);
  uintptr_t const treeBase = reinterpret_cast<uintptr_t>(this) + 0x70;
  uintptr_t const node = pmFindKey<int32_t>(treeBase, hostUin);
  if (node == 0) {
    return;
  }
  saveCSPermitData(hostUin);
  uintptr_t const removed = pmEraseNode(treeBase, node);
  ::operator delete(reinterpret_cast<void *>(removed));
  *reinterpret_cast<uint32_t *>(treeBase + 4 + 0x10) -= 1;
}

int PermitsManager::loadCSPermitData(int)
{
  return (int)0;
}

void PermitsManager::onCSAuthorityReset(game::hc::PB_CSAuthorityHC&)
{
  volatile unsigned int _keep = 0u;
  (void)_keep;

}

void PermitsManager::onCSAuthorityReset(int, int, int)
{
}

void PermitsManager::onCSAuthorityReset(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
}

void PermitsManager::onCSReset(game::hc::PB_CSPlayerPermitHC& p1)
{
  *(uint32_t *)((char *)this + 0x6c) = (uint32_t)(uintptr_t)&p1;
}

// ---- onCSReset @ 00a6e920
void PermitsManager::onCSReset(int arg1)
{
  f006c_u32 = static_cast<unsigned int>(arg1);
  return;
}

void PermitsManager::onReset(bool arg1, game::hc::PB_PlayerPermitHC*)
{
  f006c_u32 = static_cast<unsigned int>(arg1);
  return;
}

void PermitsManager::onReset(bool arg1, int)
{
  f006c_u32 = static_cast<unsigned int>(arg1);
  return;
}

void PermitsManager::reset(bool a1, int a2, int const* items, int count)
{
  f0001_u8 = a1;
  f0004_u32 = static_cast<uint32_t>(a2);
  char* const self = reinterpret_cast<char*>(this);
  gnustl_abi::rb_erase_trivial(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0xc), *reinterpret_cast<uint32_t*>(self + 0x14));
  *reinterpret_cast<uint32_t*>(self + 0x14) = 0;
  *reinterpret_cast<uint32_t*>(self + 0x18) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x10);
  *reinterpret_cast<uint32_t*>(self + 0x1c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x10);
  *reinterpret_cast<uint32_t*>(self + 0x20) = 0;
  gnustl_abi::rb_erase_trivial(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x54), *reinterpret_cast<uint32_t*>(self + 0x5c));
  *reinterpret_cast<uint32_t*>(self + 0x5c) = 0;
  *reinterpret_cast<uint32_t*>(self + 0x60) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x58);
  *reinterpret_cast<uint32_t*>(self + 0x64) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x58);
  *reinterpret_cast<uint32_t*>(self + 0x68) = 0;
  for (int i = 0; i < count; ++i) banItem(items[i], true);
}

void PermitsManager::resetBanItems(int const* items, int count)
{
  char* const self = reinterpret_cast<char*>(this);
  gnustl_abi::rb_erase_trivial(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0xc), *reinterpret_cast<uint32_t*>(self + 0x14));
  *reinterpret_cast<uint32_t*>(self + 0x14) = 0;
  *reinterpret_cast<uint32_t*>(self + 0x18) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x10);
  *reinterpret_cast<uint32_t*>(self + 0x1c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x10);
  *reinterpret_cast<uint32_t*>(self + 0x20) = 0;
  gnustl_abi::rb_erase_trivial(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x54), *reinterpret_cast<uint32_t*>(self + 0x5c));
  *reinterpret_cast<uint32_t*>(self + 0x5c) = 0;
  *reinterpret_cast<uint32_t*>(self + 0x60) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x58);
  *reinterpret_cast<uint32_t*>(self + 0x64) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0x58);
  *reinterpret_cast<uint32_t*>(self + 0x68) = 0;
  for (int i = 0; i < count; ++i) banItem(items[i], true);
}

void PermitsManager::resetMutePlayers(unsigned int const* players, int count)
{
  uintptr_t const tree = reinterpret_cast<uintptr_t>(this) + 0x3c;
  uint32_t root = *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x44);
  gnustl_abi::rb_erase_trivial(static_cast<uint32_t>(tree), root);
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x44) = 0;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x50) = 0;
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x48) = static_cast<uint32_t>(tree + 4);
  *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(this) + 0x4c) = static_cast<uint32_t>(tree + 4);
  for (int i = 0; i < count; ++i) {
    bool inserted = false;
    pmInsertUnique<uint32_t>(tree, players[i], 0x14, inserted);
  }
}

undefined4 PermitsManager::saveCSPermitData(int)
{
  return (undefined4)0;
}

void PermitsManager::sendCSAllAuthority(int arg0)
{
  auto_00a71d64((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

void PermitsManager::sendCSBatchOperate(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg0)
{
  auto_00a7186c((undefined4)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

void PermitsManager::sendCSClientPermitMsg(int arg0)
{
  auto_00a713ac((int)((uintptr_t)this));
}

/* ---- sendCSHostAutoMuteMsg @ 00a71e80 ---- */
void PermitsManager::sendCSHostAutoMuteMsg(int arg1)
{
  game::ch::PB_CSRentRoomAutoMuteCH msg;
  msg.set_SpamPreventionMinutes(static_cast<uint32_t>(arg1));
  GameNetManager *const net = GameNetManager::getInstance();
  net->sendToHost(
      static_cast<game::common::ePBMsgCode>(0x1798),
      *reinterpret_cast<google::protobuf::Message const *>(&msg), 0,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1));
}

void PermitsManager::sendCSHostPermitMsg(int arg0, int arg1, bool arg2, int arg3, bool arg4)
{
  auto_00a71510((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined1)((uintptr_t)(arg2)), (undefined4)((uintptr_t)(arg3)), (undefined1)((uintptr_t)(arg4)));
}

void PermitsManager::sendCSOneAuthorityToClient(int arg0, int arg1, int arg2)
{
  auto_00a71768((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)), (undefined4)((uintptr_t)(arg2)));
}

/* ---- sendCSOneAuthorityToHost @ 00a716b8 ---- */
void PermitsManager::sendCSOneAuthorityToHost(int a1, int a2, int a3)
{
  /* 组装单条云端权限: DataType=1, Authorities 追加一条(Uin/Type/Flag), 上交宿主. */
  game::hc::PB_CSAuthorityHC pb;
  pb.set_DataType(1);
  game::common::PB_CSAuthorityData *const auth = pb.add_Authorities();
  auth->set_Uin(a1);
  auth->set_Type(a2);
  auth->set_Flag(static_cast<uint32_t>(a3));
  GameNetManager::getInstance()->sendToHost(
      static_cast<game::common::ePBMsgCode>(0x1788),
      *reinterpret_cast<google::protobuf::Message const *>(&pb), 0,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1));
}

/* ---- sendPermitMsg @ 00a70da4 ---- */
void PermitsManager::sendPermitMsg(int arg1)
{
  if (*reinterpret_cast<uint8_t *>(reinterpret_cast<char *>(this) + 1) == 0) {
    return;
  }
  Ogre::ScriptVM *const vm = Ogre::ScriptVM::game();
  if (vm != 0) {
    vm->callFunction("OnChangePermits", "i", arg1);
  }
  game::hc::PB_PlayerPermitHC msg;
  msg.set_RoomFlags(*reinterpret_cast<uint32_t const *>(reinterpret_cast<char const *>(this) + 4));
  msg.set_SpamPreventionMinutes(
      *reinterpret_cast<uint32_t const *>(reinterpret_cast<char const *>(this) + 8));
  uintptr_t const banBase = reinterpret_cast<uintptr_t>(this) + 0x0c;
  auto addBan = [&msg](uintptr_t node) -> bool {
    msg.add_BanItems(*reinterpret_cast<int32_t const *>(node + 0x10));
    return msg.BanItems_size() <= 31;
  };
  pmInorderWhile(pmPtr(banBase + 4 + 4), addBan);
  uintptr_t const muteBase = reinterpret_cast<uintptr_t>(this) + 0x3c;
  auto addMute = [&msg](uintptr_t node) -> bool {
    msg.add_MutePlayerlist(*reinterpret_cast<uint32_t const *>(node + 0x10));
    return true;
  };
  pmInorderWhile(pmPtr(muteBase + 4 + 4), addMute);
  uintptr_t const whiteBase = reinterpret_cast<uintptr_t>(this) + 0x24;
  auto addWhite = [&msg](uintptr_t node) -> bool {
    msg.add_PlayerSpeakingWhitelist(*reinterpret_cast<uint32_t const *>(node + 0x10));
    return true;
  };
  pmInorderWhile(pmPtr(whiteBase + 4 + 4), addWhite);
  if (arg1 == 0) {
    WorldManager *const wm = reinterpret_cast<WorldManager *>(g_WorldMgr);
    if (wm != 0) {
      std::vector<ClientPlayer *> players;
      wm->getAllPlayers(reinterpret_cast<uintptr_t>(&players));
      for (ClientPlayer *const player : players) {
        uint32_t const uin = player->getUin();
        msg.set_PlayerFlags(getPlayerPermits(static_cast<int>(uin)));
        GameNetManager *const net = GameNetManager::getInstance();
        net->sendToClient(
            static_cast<int>(uin),
            static_cast<game::common::ePBMsgCode>(0xfba),
            *reinterpret_cast<google::protobuf::Message const *>(&msg), 0, true,
            static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
      }
      return;
    }
  }
  msg.set_PlayerFlags(getPlayerPermits(arg1));
  GameNetManager *const net = GameNetManager::getInstance();
  net->sendToClient(
      arg1, static_cast<game::common::ePBMsgCode>(0xfba),
      *reinterpret_cast<google::protobuf::Message const *>(&msg), 0, true,
      static_cast<PacketReliability>(3), static_cast<PacketPriority>(1), 0);
}

void PermitsManager::setAllMuteMode(bool arg1)
{
  /* +0x04 是权限位图, bit4 = 全员禁言; 改完统一发一次许可消息(类型 0). */
  if (arg1 == 0) {
    f0004_u32 &= ~0x10u;
  } else {
    f0004_u32 |= 0x10u;
  }
  sendPermitMsg(0);
  return;
}

// ---- setBanAttackMode @ 00a6e768 ----
void PermitsManager::setBanAttackMode(bool arg1)
{
  if (f0001_u8 == 0)
  {
    if (!arg1)
    {
      f0004_u32 = f0004_u32 & 0xfffffffb;
    }
    else
    {
      f0004_u32 = f0004_u32 | 4;
    }
  }
  return;
}

// ---- setBanDangerMode @ 00a6e744 ----
void PermitsManager::setBanDangerMode(bool arg1)
{
  if (f0001_u8 == 0)
  {
    if (!arg1)
    {
      f0004_u32 = f0004_u32 & 0xfffffffd;
    }
    else
    {
      f0004_u32 = f0004_u32 | 2;
    }
  }
  return;
}

void PermitsManager::setCSPlayerPermit(int arg0, unsigned int arg1)
{
  auto_00a7019c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (undefined4)((uintptr_t)(arg1)));
}

uint PermitsManager::setCSPlayerPermits(int, int, bool)
{
  return (uint)0;
}

// ---- setGuestMode @ 00a6e720 ----
void PermitsManager::setGuestMode(bool arg1)
{
  if (f0001_u8 == 0)
  {
    if (!arg1)
    {
      f0004_u32 = f0004_u32 & 0xfffffffe;
    }
    else
    {
      f0004_u32 = f0004_u32 | 1;
    }
  }
  return;
}

// ---- setMapCSOwid @ 00a70180 ----
void PermitsManager::setMapCSOwid(long long arg1, int arg2)
{
  // 原生 64 位 CSOwid 拆成 +0xa0 低字 / +0xa4 高字, 第二个实参落 +0xa8.
  f00a0_u32 = (unsigned int)((unsigned long long)arg1);
  f00a4_u32 = (unsigned int)(((unsigned long long)arg1) >> 32);
  f00a8_u32 = (unsigned int)arg2;
  loadCSPermitData(0);
  return;
}

void PermitsManager::setPlayerGamePermits(int arg0, int arg1, int arg2, bool arg3)
{
  auto_00a6faac((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (uint)((uintptr_t)(arg2)), (char)((uintptr_t)(arg3)));
}

void PermitsManager::setPlayerMute(unsigned int uin)
{
  /* 0x00a71698: 取反当前禁言状态后转调 (uin, bool) 重载. */
  setPlayerMute(uin, !isPlayerMute(uin));
}

/* ---- setPlayerMute @ 00a71620 ---- */
void PermitsManager::setPlayerMute(unsigned int arg1, bool arg2)
{
  uintptr_t const treeBase = reinterpret_cast<uintptr_t>(this) + 0x3c;
  if (arg2) {
    bool inserted = false;
    pmInsertUnique<uint32_t>(treeBase, arg1, 0x14, inserted);
  } else {
    pmEraseKey<uint32_t>(treeBase, arg1);
  }
  ClientManager *const client = netrt::clientManager();
  if (client != 0 && client->getRoomHostType() == 2u) {
    sendCSHostPermitMsg(static_cast<int>(arg1), 6, arg2, 0, false);
    return;
  }
  setPlayerGamePermits(static_cast<int>(arg1), 2, 6, arg2);
  sendPermitMsg(static_cast<int>(arg1));
}

/* ---- setPlayerPermits @ 00a6fc58 ---- */
void PermitsManager::setPlayerPermits(int arg1, int arg2)
{
  if (*reinterpret_cast<uint8_t *>(this) != 0) {
    return;
  }
  uintptr_t const treeBase = reinterpret_cast<uintptr_t>(this) + 0x54;
  bool inserted = false;
  uintptr_t const node = pmInsertUnique<int32_t>(
      treeBase, arg1, 0x18, inserted);
  *reinterpret_cast<int32_t *>(node + 0x14) = arg2;
}

// ---- setRandSpawnMode @ 00a6e78c ----
void PermitsManager::setRandSpawnMode(bool arg1)
{
  if (f0001_u8 == 0)
  {
    if (!arg1)
    {
      f0004_u32 = f0004_u32 & 0xfffffff7;
    }
    else
    {
      f0004_u32 = f0004_u32 | 8;
    }
  }
  return;
}

// ---- setSpamPreventionMinutes @ 00a70fbc ----
void PermitsManager::setSpamPreventionMinutes(int arg1)
{
  f0008_u32 = (unsigned int)arg1;
  sendPermitMsg(0);
  return;
}

/* ---- setUinSpeakingWhitelist @ 00a70fc8 ---- */
void PermitsManager::setUinSpeakingWhitelist(unsigned int arg1, bool arg2)
{
  uintptr_t const treeBase = reinterpret_cast<uintptr_t>(this) + 0x24;
  if (arg2) {
    bool inserted = false;
    pmInsertUnique<uint32_t>(treeBase, arg1, 0x14, inserted);
  } else {
    pmEraseKey<uint32_t>(treeBase, arg1);
  }
  sendPermitMsg(static_cast<int>(arg1));
}

void PermitsManager::updateCSPermitMsgByClient(int arg0, game::ch::PB_CSPlayerPermitCH& arg1)
{
  auto_00a71044((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)&arg1));
}

static_assert(sizeof(PermitsManager_layout32) == 172, "sizeof mismatch for PermitsManager");
static_assert(offsetof(PermitsManager_layout32, f0001_u8) == 1, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0018_ptr) == 24, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0034_ptr) == 52, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0048_ptr) == 72, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f004c_ptr) == 76, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f005c_ptr) == 92, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0060_ptr) == 96, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0064_ptr) == 100, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f007c_ptr) == 124, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0080_ptr) == 128, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0094_ptr) == 148, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f0098_ptr) == 152, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(PermitsManager_layout32, f00a8_u32) == 168, "offset mismatch");


static void auto_00a71768(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_3c [8];
  uint uStack_34;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar3 = iRam00a71858 + 0xa71782;
  func_0x00ed0994(iVar3,0x390,2);
  func_0x00ed09b4(iRam00a7185c + 0xa71790,param_2,param_3,param_4);
  iVar1 = func_0x00a70ad4(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    func_0x00ed0994(iVar3,uRam00a71864,4);
    func_0x00ed09b4(iRam00a71868 + 0xa71836);
  }
  else {
    func_0x00907328(auStack_3c);
    uStack_1c = 1;
    uStack_34 = uStack_34 | 1;
    if (iStack_28 < iStack_24) {
      iVar1 = *(int *)(iStack_28 * 4 + iStack_2c);
    }
    else {
      if (iStack_24 == iStack_20) {
        func_0x01665760(&iStack_2c,iStack_24 + 1);
      }
      iVar1 = func_0x01843798(0x1c);
      func_0x008bc8dc();
      iStack_24 = iStack_24 + 1;
      *(int *)(iStack_28 * 4 + iStack_2c) = iVar1;
    }
    iStack_28 = iStack_28 + 1;
    *(undefined4 *)(iVar1 + 0x10) = param_2;
    *(undefined4 *)(iVar1 + 0x14) = param_3;
    *(undefined4 *)(iVar1 + 0x18) = param_4;
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 7;
    uVar2 = func_0x00846d38();
    func_0x008497e8(uVar2,uRam00a71860,auStack_3c,0,1,3);
    func_0x00907394(auStack_3c);
  }
  return;
}





static void auto_00a7019c(int param_1, int param_2, undefined4 param_3){
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_28;
  int iStack_24;
  
  iVar6 = param_1 + 0x74;
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar4 = iVar6;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x78);
    iVar5 = iVar6;
    do {
      while (iVar4 = iVar3, *(int *)(iVar4 + 0x10) < param_2) {
        piVar1 = (int *)(iVar4 + 0xc);
        iVar3 = *piVar1;
        iVar4 = iVar5;
        if (*piVar1 == 0) goto code_r0x00a701d0;
      }
      iVar3 = *(int *)(iVar4 + 8);
      iVar5 = iVar4;
    } while (*(int *)(iVar4 + 8) != 0);
code_r0x00a701d0:
    if ((iVar6 != iVar4) && (*(int *)(iVar4 + 0x10) <= param_2)) goto code_r0x00a70228;
  }
  iVar3 = func_0x01843798(0x18);
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(int *)(iVar3 + 0x10) = param_2;
  func_0x00a6fd8c(&iStack_28,param_1 + 0x70,iVar4,iVar3 + 0x10);
  if (iStack_24 == 0) {
    func_0x018414b4(iVar3);
    iVar4 = iStack_28;
  }
  else {
    if ((iStack_28 == 0) && (iVar6 != iStack_24)) {
      bVar2 = param_2 < *(int *)(iStack_24 + 0x10);
    }
    else {
      bVar2 = true;
    }
    func_0x0185ec2c(bVar2,iVar3,iStack_24,iVar6);
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    iVar4 = iVar3;
  }
code_r0x00a70228:
  *(undefined4 *)(iVar4 + 0x14) = param_3;
  return;
}





static void auto_00a7186c(undefined4 param_1, undefined4 *param_2){
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int iStack_c8;
  undefined4 uStack_bc;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int aiStack_90 [3];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [24];
  int iStack_68;
  undefined1 auStack_64 [24];
  undefined1 auStack_4c [8];
  uint uStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  func_0x00ed0994(iRam00a71be0 + 0xa71886,uRam00a71be4,2);
  func_0x00ed09b4(iRam00a71be8 + 0xa71892,*param_2);
  func_0x01639e3c(auStack_84);
  iVar1 = func_0x0163e324(auStack_84,param_2);
  if (iVar1 == 0) {
    func_0x00ed0994(iRam00a71bec + 0xa718b8,0x3ac,4);
    func_0x00ed09b4(iRam00a71bf0 + 0xa718c0);
    func_0x0163c89c(auStack_84);
  }
  else {
    func_0x00907328(auStack_4c);
    uStack_44 = uStack_44 | 1;
    uStack_2c = 1;
    func_0x018722e4(aiStack_90,iRam00a71bf4 + 0xa718f8);
    puVar2 = (undefined1 *)func_0x00676918(auStack_84,aiStack_90);
    if (puVar2 == auStack_80) {
      bVar10 = false;
    }
    else {
      bVar10 = **(int **)(puVar2 + 0x14) == 4;
    }
    iVar1 = *(int *)(iRam00a71bf8 + 0xa71924);
    if ((aiStack_90[0] + -0xc != iVar1) &&
       (iVar7 = func_0x018858cc(aiStack_90[0] + -4,0xffffffff), iVar7 < 1)) {
      func_0x01871148(aiStack_90[0] + -0xc,&iStack_68);
    }
    if (bVar10) {
      func_0x018722e4(&iStack_68,iRam00a71bfc + 0xa7193e,&iStack_98);
      uVar6 = func_0x00689fe8(auStack_84,&iStack_68);
      func_0x0163e920(aiStack_90,uVar6);
      if ((iStack_68 + -0xc != iVar1) &&
         (iVar7 = func_0x018858cc(iStack_68 + -4,0xffffffff), iVar7 < 1)) {
        func_0x01871148(iStack_68 + -0xc,&iStack_94);
      }
      func_0x01639e3c(&iStack_68);
      iVar7 = iRam00a71c00 + 0xa71970;
      for (uVar8 = 0; uVar3 = func_0x0163a798(aiStack_90), uVar8 < uVar3; uVar8 = uVar8 + 1) {
        uVar6 = func_0x0068872c(aiStack_90,uVar8);
        func_0x0163eb6c(&iStack_68,uVar6);
        func_0x018722e4(&iStack_a8,iVar7,&iStack_98);
        puVar2 = (undefined1 *)func_0x00676918(&iStack_68,&iStack_a8);
        if (auStack_64 == puVar2) {
          bVar10 = false;
        }
        else {
          bVar10 = **(int **)(puVar2 + 0x14) == 0;
        }
        if (iStack_a8 + -0xc != iVar1) {
          iVar5 = iStack_a8 + -0xc;
          iVar9 = func_0x018858cc(iStack_a8 + -4,0xffffffff);
          if (iVar9 < 1) {
            func_0x01871148(iVar5,&iStack_94);
          }
        }
        if (bVar10) {
          func_0x018722e4(&iStack_a4,iRam00a71c04 + 0xa719da,&iStack_98);
          puVar4 = (undefined4 *)func_0x00676a20(&iStack_68,&iStack_a4);
          iStack_c8 = func_0x01884da0(*puVar4,puVar4[1]);
          iVar9 = iStack_a4 + -0xc;
          if ((iVar9 != iVar1) && (iVar5 = func_0x018858cc(iStack_a4 + -4,0xffffffff), iVar5 < 1)) {
            func_0x01871148(iVar9,&iStack_94);
          }
        }
        else {
          iStack_c8 = 0;
        }
        func_0x018722e4(&iStack_a0,iRam00a71c08 + 0xa71a0e,&iStack_98);
        puVar2 = (undefined1 *)func_0x00676918(&iStack_68,&iStack_a0);
        if (auStack_64 == puVar2) {
          bVar10 = false;
        }
        else {
          bVar10 = **(int **)(puVar2 + 0x14) == 0;
        }
        if (iStack_a0 + -0xc != iVar1) {
          iVar5 = iStack_a0 + -0xc;
          iVar9 = func_0x018858cc(iStack_a0 + -4,0xffffffff);
          if (iVar9 < 1) {
            func_0x01871148(iVar5,&iStack_94);
          }
        }
        if (bVar10) {
          func_0x018722e4(&iStack_9c,iRam00a71c0c + 0xa71a4e,&iStack_98);
          puVar4 = (undefined4 *)func_0x00676a20(&iStack_68,&iStack_9c);
          uStack_bc = func_0x01884da0(*puVar4,puVar4[1]);
          iVar9 = iStack_9c + -0xc;
          if ((iVar9 != iVar1) && (iVar5 = func_0x018858cc(iStack_9c + -4,0xffffffff), iVar5 < 1)) {
            func_0x01871148(iVar9,&iStack_94);
          }
        }
        else {
          uStack_bc = 4;
        }
        func_0x018722e4(&iStack_98,iRam00a71c10 + 0xa71a80,&iStack_9c);
        puVar2 = (undefined1 *)func_0x00676918(&iStack_68,&iStack_98);
        if (auStack_64 == puVar2) {
          bVar10 = false;
        }
        else {
          bVar10 = **(int **)(puVar2 + 0x14) == 0;
        }
        if (iStack_98 + -0xc != iVar1) {
          iVar5 = iStack_98 + -0xc;
          iVar9 = func_0x018858cc(iStack_98 + -4,0xffffffff);
          if (iVar9 < 1) {
            func_0x01871148(iVar5,&iStack_94);
          }
        }
        uVar6 = 0;
        if (bVar10) {
          func_0x018722e4(&iStack_94,iRam00a71c14 + 0xa71b40,&iStack_9c);
          puVar4 = (undefined4 *)func_0x00676a20(&iStack_68,&iStack_94);
          uVar6 = func_0x01884dfc(*puVar4,puVar4[1]);
          iVar9 = iStack_94 + -0xc;
          if ((iVar9 != iVar1) && (iVar5 = func_0x018858cc(iStack_94 + -4,0xffffffff), iVar5 < 1)) {
            func_0x01871148(iVar9,&iStack_98);
          }
        }
        if ((0 < iStack_c8) &&
           (iVar9 = func_0x00a70ad4(param_1,iStack_c8,uStack_bc,uVar6), iVar9 != 0)) {
          if (iStack_38 < iStack_34) {
            iVar9 = *(int *)(iStack_38 * 4 + iStack_3c);
          }
          else {
            if (iStack_34 == iStack_30) {
              func_0x01665760(&iStack_3c,iStack_34 + 1);
            }
            iVar9 = func_0x01843798(0x1c);
            func_0x008bc8dc();
            iStack_34 = iStack_34 + 1;
            *(int *)(iStack_38 * 4 + iStack_3c) = iVar9;
          }
          iStack_38 = iStack_38 + 1;
          *(int *)(iVar9 + 0x10) = iStack_c8;
          *(undefined4 *)(iVar9 + 0x14) = uStack_bc;
          *(uint *)(iVar9 + 8) = *(uint *)(iVar9 + 8) | 7;
          *(undefined4 *)(iVar9 + 0x18) = uVar6;
        }
      }
      func_0x0163c89c(&iStack_68);
      func_0x0163c9dc(aiStack_90);
    }
    uVar6 = func_0x00846d38();
    func_0x008497e8(uVar6,uRam00a71d60,auStack_4c,0,1,3);
    func_0x00907394(auStack_4c);
    func_0x0163c89c(auStack_84);
  }
  return;
}





static void auto_00a71510(int param_1, int param_2, int param_3, undefined1 param_4, undefined4 param_5, undefined1 param_6){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int aiStack_54 [2];
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  uint uStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  
  aiStack_54[0] = param_2;
  if (((**(int **)(iRam00a71614 + 0xa71534) == 0) || (iVar1 = func_0x009ac2c8(), iVar1 == 0)) ||
     (param_3 == 6)) {
    puVar4 = *(undefined4 **)(iRam00a71618 + 0xa7155c);
    uStack_4c = func_0x009ff194(*puVar4);
    uStack_4c = func_0x00a6e924(param_1,uStack_4c);
    aiStack_54[0] = func_0x00a6e924(param_1,aiStack_54[0]);
    iVar1 = func_0x00a6f070(param_1 + 0x88,&uStack_4c);
    iVar2 = func_0x00a6f070(param_1 + 0x88,aiStack_54);
    if (param_1 + 0x8c != iVar1) {
      if ((*(int *)(iVar1 + 0x14) != 1) && (param_1 + 0x8c != iVar2)) {
        iVar2 = func_0x009ff194(*puVar4);
        if (iVar2 == aiStack_54[0]) {
          iVar2 = *(int *)(iVar1 + 0x14);
        }
        else {
          iVar2 = *(int *)(iVar1 + 0x14);
          if (iVar2 == 2) {
            return;
          }
        }
        if (iVar2 == 3) {
          return;
        }
      }
      iVar1 = func_0x00a6e90c(param_1,*(undefined4 *)(iVar1 + 0x18),param_3);
      if (iVar1 != 0) {
        func_0x008880e0(auStack_48);
        iStack_38 = aiStack_54[0];
        uStack_30 = param_5;
        uStack_40 = uStack_40 | 0x1f;
        uStack_2b = param_6;
        iStack_34 = param_3;
        uStack_2c = param_4;
        uVar3 = func_0x00846d38();
        func_0x00849434(uVar3,uRam00a7161c,auStack_48,0,3,1);
        func_0x00888138(auStack_48);
      }
    }
  }
  return;
}





static void auto_00a6faac(int param_1, int param_2, int param_3, uint param_4, char param_5){
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_34 = param_2;
  iVar3 = func_0x006a8e38(param_1 + 0x54,&iStack_34);
  iVar8 = param_1 + 0x58;
  if (iVar8 == iVar3) {
    uVar7 = *(uint *)(param_1 + 4);
    if (param_3 == 1) goto code_r0x00a6fbc8;
code_r0x00a6faf8:
    if (-1 < (intptr_t)param_4) {
      if (param_5 == '\0') {
        uVar7 = uVar7 & ~(1 << (param_4 & 0xff));
      }
      else {
        uVar7 = uVar7 | 1 << (param_4 & 0xff);
      }
    }
    if ((param_4 - 1 < 5) || (param_4 == 0xd)) {
      uVar7 = uVar7 & uRam00a6fc4c;
    }
  }
  else {
    iVar4 = func_0x00a6e90c(param_1,*(undefined4 *)(iVar3 + 0x14),0xc);
    if ((iVar4 == 1) && ((param_4 - 1 < 5 || (param_4 == 0xd)))) {
      uVar7 = 1;
      do {
        iVar4 = func_0x00a6e90c(param_1,*(undefined4 *)(param_1 + 4),uVar7);
        if (iVar4 == 1) {
          uVar6 = 1 << (uVar7 & 0xff) | *(uint *)(iVar3 + 0x14);
        }
        else {
          uVar6 = *(uint *)(iVar3 + 0x14) & ~(1 << (uVar7 & 0xff));
        }
        uVar7 = uVar7 + 1;
        *(uint *)(iVar3 + 0x14) = uVar6;
      } while (uVar7 != 6);
      iVar4 = func_0x00a6e90c(param_1,*(undefined4 *)(param_1 + 4),0xd);
      if (iVar4 == 1) {
        uVar7 = *(uint *)(iVar3 + 0x14) | 0x2000;
        *(uint *)(iVar3 + 0x14) = uVar7;
      }
      else {
        uVar7 = uRam00a6fc54 & *(uint *)(iVar3 + 0x14);
        *(uint *)(iVar3 + 0x14) = uVar7;
      }
    }
    else {
      uVar7 = *(uint *)(iVar3 + 0x14);
    }
    if (param_3 != 1) goto code_r0x00a6faf8;
code_r0x00a6fbc8:
    uVar7 = uVar7 & uRam00a6fc4c | uRam00a6fc50;
  }
  if (iStack_34 == 0) {
    if (param_4 == 0xc) {
      return;
    }
    *(uint *)(param_1 + 4) = uVar7;
    return;
  }
  iVar3 = *(int *)(param_1 + 0x5c);
  iVar4 = iVar8;
  if (*(int *)(param_1 + 0x5c) != 0) {
    do {
      while (iVar5 = iVar3, *(int *)(iVar5 + 0x10) < iStack_34) {
        piVar1 = (int *)(iVar5 + 0xc);
        iVar3 = *piVar1;
        iVar5 = iVar4;
        if (*piVar1 == 0) goto code_r0x00a6fb60;
      }
      iVar3 = *(int *)(iVar5 + 8);
      iVar4 = iVar5;
    } while (*(int *)(iVar5 + 8) != 0);
code_r0x00a6fb60:
    iVar4 = iVar5;
    if ((iVar8 != iVar5) && (*(int *)(iVar5 + 0x10) <= iStack_34)) goto code_r0x00a6fbbc;
  }
  iVar5 = func_0x01843798(0x18);
  iVar3 = iStack_34;
  *(int *)(iVar5 + 0x10) = iStack_34;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  func_0x00977b90(&iStack_30,param_1 + 0x54,iVar4,iVar5 + 0x10);
  if (iStack_2c == 0) {
    func_0x018414b4(iVar5);
    *(uint *)(iStack_30 + 0x14) = uVar7;
    return;
  }
  if ((iStack_30 == 0) && (iVar8 != iStack_2c)) {
    bVar2 = iVar3 < *(int *)(iStack_2c + 0x10);
  }
  else {
    bVar2 = true;
  }
  func_0x0185ec2c(bVar2,iVar5,iStack_2c,iVar8);
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
code_r0x00a6fbbc:
  *(uint *)(iVar5 + 0x14) = uVar7;
  return;
}





static void auto_00a71044(int param_1, int param_2, int param_3){
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iStack_68;
  undefined4 uStack_64;
  int aiStack_60 [2];
  uint uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  func_0x00846d38();
  iVar7 = *(int *)(param_3 + 0x10);
  iVar6 = *(int *)(param_3 + 0x18);
  uVar8 = *(uint *)(param_3 + 0x14);
  cVar1 = *(char *)(param_3 + 0x1d);
  cVar2 = *(char *)(param_3 + 0x1c);
  func_0x00a6f214(&iStack_68,param_1,param_2);
  func_0x00ed0994(iRam00a71350 + 0xa71086,uRam00a71354,2);
  func_0x00ed09b4(iRam00a71358 + 0xa7109a,iVar7,param_2,uVar8,cVar2,*(undefined4 *)(param_1 + 0x6c))
  ;
  if (iVar7 == 0) {
    if (3 < iStack_68) {
      return;
    }
    iVar3 = func_0x00a6e90c(param_1,uStack_64,uVar8);
    if (iVar3 == 0) {
      return;
    }
  }
  else {
    func_0x00a6f214(aiStack_60,param_1,iVar7);
    if (iVar7 == param_2) {
      if (2 < iStack_68) {
        return;
      }
      iVar3 = func_0x00a6e90c(param_1,uStack_64,uVar8);
      if (iVar3 == 0) {
        return;
      }
    }
    else {
      iVar3 = func_0x00a6e90c(param_1,uStack_64,uVar8);
      if (iVar3 == 0) {
        return;
      }
      if (aiStack_60[0] <= iStack_68) {
        return;
      }
    }
    if ((iStack_68 == 2) && (aiStack_60[0] == 3)) {
      return;
    }
  }
  func_0x00ed0994(iRam00a7135c + 0xa710f0,uRam00a71360,2);
  func_0x00ed09b4(iRam00a71364 + 0xa710f8);
  func_0x00907180(aiStack_60);
  uStack_2c = 1;
  uStack_58 = uStack_58 | 9;
  uStack_50 = 0;
  iVar3 = *(int *)(param_1 + 0x18);
  do {
    if (iVar3 == param_1 + 0x10) break;
    iVar9 = *(int *)(iVar3 + 0x10);
    if ((iVar6 == iVar9) && (cVar1 == '\0')) {
      iVar9 = func_0x0185eb44(iVar3);
      func_0x0185eda4(iVar3,param_1 + 0x10);
      func_0x018414b4();
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
    }
    else {
      if (iStack_44 == iStack_40) {
        func_0x00730acc(&iStack_48,iStack_44 + 1);
      }
      *(int *)(iStack_44 * 4 + iStack_48) = iVar9;
      iStack_44 = iStack_44 + 1;
      iVar9 = func_0x0185eb44(iVar3);
    }
    iVar3 = iVar9;
  } while (iStack_44 < 0x20);
  if ((iVar7 == 0) && (**(int **)(iRam00a71368 + 0xa711aa) != 0)) {
    func_0x00ed0994(iRam00a7136c + 0xa711ba,uRam00a71370,2);
    func_0x00ed09b4(iRam00a71374 + 0xa711c8,param_2,uVar8,cVar2,*(undefined4 *)(param_1 + 0x6c));
    iVar6 = iRam00a71378;
    if (-1 < (intptr_t)uVar8) {
      if (cVar2 == '\0') {
        uVar8 = *(uint *)(param_1 + 0x6c) & ~(1 << (uVar8 & 0xff));
      }
      else {
        uVar8 = 1 << (uVar8 & 0xff) | *(uint *)(param_1 + 0x6c);
      }
      *(uint *)(param_1 + 0x6c) = uVar8;
      func_0x00ed0994(iVar6 + 0xa711f2,uRam00a7137c,2);
      func_0x00ed09b4(iRam00a71380 + 0xa711fe,*(undefined4 *)(param_1 + 0x6c));
    }
    uStack_58 = uStack_58 | 2;
    uStack_4c = *(undefined4 *)(param_1 + 0x6c);
    func_0x00ed0994(iRam00a71384 + 0xa71212,uRam00a71388,2);
    func_0x00ed09b4(iRam00a7138c + 0xa71220,*(undefined4 *)(param_1 + 0x6c));
    uVar4 = func_0x00846d38();
    func_0x008497e8(uVar4,uRam00a71390,aiStack_60,0,1,3);
    func_0x00a6f2a8(param_1,0);
  }
  else {
    func_0x00ed0994(iRam00a71394 + 0xa7124e,0x30c,2);
    uVar4 = func_0x00a6f284(param_1,iVar7);
    func_0x00ed09b4(iRam00a71398 + 0xa71260,uVar4);
    uVar5 = func_0x00a6f864(param_1,iVar7,uVar8,cVar2);
    if ((uVar8 - 1 < 5) || (uVar8 == 0xd)) {
      uVar5 = uVar5 & uRam00a713a8;
    }
    func_0x00ed0994(iRam00a7139c + 0xa71288,uRam00a713a0,2);
    func_0x00ed09b4(iRam00a713a4 + 0xa71292,uVar5);
    uStack_58 = uStack_58 | 2;
    uStack_4c = *(undefined4 *)(param_1 + 0x6c);
    if (iStack_38 < iStack_34) {
      iVar6 = *(int *)(iStack_38 * 4 + iStack_3c);
    }
    else {
      if (iStack_34 == iStack_30) {
        func_0x01665760(&iStack_3c,iStack_34 + 1);
      }
      iVar6 = func_0x01843798(0x1c);
      func_0x008bcb9c();
      iStack_34 = iStack_34 + 1;
      *(int *)(iStack_38 * 4 + iStack_3c) = iVar6;
    }
    iStack_38 = iStack_38 + 1;
    *(int *)(iVar6 + 0x10) = iVar7;
    *(uint *)(iVar6 + 0x18) = uVar5;
    *(uint *)(iVar6 + 8) = *(uint *)(iVar6 + 8) | 5;
    uVar4 = func_0x00846d38();
    func_0x008497e8(uVar4,uRam00a71390,aiStack_60,0,1,3);
    FUN_00a7019c(param_1,iVar7,uVar5);
    func_0x00a6f2a8(param_1,iVar7);
  }
  func_0x009071fc(aiStack_60);
  return;
}





static void auto_00a71d64(int param_1, undefined4 param_2){
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_4c [8];
  uint uStack_44;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  func_0x00907328(auStack_4c);
  uStack_44 = uStack_44 | 1;
  uStack_2c = 0;
  iVar5 = param_1 + 0x8c;
  iVar2 = *(int *)(param_1 + 0x94);
  while (iVar2 != iVar5) {
    while (*(int *)(iVar2 + 0x14) - 1U < 3) {
      if (iStack_38 < iStack_34) {
        iVar1 = *(int *)(iStack_38 * 4 + iStack_3c);
      }
      else {
        if (iStack_34 == iStack_30) {
          func_0x01665760(&iStack_3c,iStack_34 + 1);
        }
        iVar1 = func_0x01843798(0x1c);
        func_0x008bc8dc();
        iStack_34 = iStack_34 + 1;
        *(int *)(iStack_38 * 4 + iStack_3c) = iVar1;
      }
      iStack_38 = iStack_38 + 1;
      uVar4 = *(uint *)(iVar1 + 8);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
      *(uint *)(iVar1 + 8) = uVar4 | 1;
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
      *(uint *)(iVar1 + 8) = uVar4 | 3;
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
      *(uint *)(iVar1 + 8) = uVar4 | 7;
      iVar2 = func_0x0185ead8(iVar2);
      if (iVar2 == iVar5) goto code_r0x00a71e04;
    }
    iVar1 = func_0x0185ead8(iVar2);
    func_0x0185eda4(iVar2,iVar5);
    func_0x018414b4();
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
    iVar2 = iVar1;
  }
code_r0x00a71e04:
  uVar3 = func_0x00846d38();
  func_0x00849634(uVar3,param_2,uRam00a71e7c,auStack_4c,0,1,3,1,0);
  func_0x00907394(auStack_4c);
  return;
}





static void auto_00a713ac(int param_1){
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_60 [8];
  uint uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar1 = func_0x00a6e924();
  iVar2 = func_0x00a6fe30(param_1,uVar1);
  func_0x00907180(auStack_60);
  iVar4 = *(int *)(param_1 + 0x18);
  do {
    if (iVar4 == param_1 + 0x10) break;
    uVar6 = *(undefined4 *)(iVar4 + 0x10);
    if (iStack_44 == iStack_40) {
      func_0x00730acc(&iStack_48,iStack_44 + 1);
    }
    *(undefined4 *)(iStack_44 * 4 + iStack_48) = uVar6;
    iStack_44 = iStack_44 + 1;
    iVar4 = func_0x0185eb44(iVar4);
  } while (iStack_44 < 0x20);
  uStack_4c = *(undefined4 *)(param_1 + 0x6c);
  uStack_58 = uStack_58 | 0xb;
  uStack_2c = 0;
  iVar4 = *(int *)(param_1 + 0x7c);
  uStack_50 = uVar1;
  if (iVar4 != param_1 + 0x74) {
    do {
      if (iStack_38 < iStack_34) {
        iVar5 = *(int *)(iStack_38 * 4 + iStack_3c);
      }
      else {
        if (iStack_34 == iStack_30) {
          func_0x01665760(&iStack_3c,iStack_34 + 1);
        }
        iVar5 = func_0x01843798(0x1c);
        func_0x008bcb9c();
        iStack_34 = iStack_34 + 1;
        *(int *)(iStack_38 * 4 + iStack_3c) = iVar5;
      }
      iStack_38 = iStack_38 + 1;
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      uVar3 = *(uint *)(iVar5 + 8);
      *(uint *)(iVar5 + 8) = uVar3 | 1;
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar4 + 0x14);
      *(uint *)(iVar5 + 8) = uVar3 | 5;
      iVar4 = func_0x0185ead8(iVar4);
    } while (iVar4 != param_1 + 0x74);
  }
  if (iVar2 == 0) {
    uVar6 = func_0x00846d38();
    func_0x00849634(uVar6,uVar1,uRam00a7150c,auStack_60,0,1,3,1,0);
  }
  else {
    uVar1 = func_0x00846d38();
    func_0x008497e8(uVar1,uRam00a7150c,auStack_60,0,1,3);
  }
  func_0x009071fc(auStack_60);
  return;
}



