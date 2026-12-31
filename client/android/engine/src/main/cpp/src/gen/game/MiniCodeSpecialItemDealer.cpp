/* class: MiniCodeSpecialItemDealer */
#include "gen/game/MiniCodeSpecialItemDealer.h"

// ---- MiniCodeSpecialItemDealer @ 00fcdeb8 ----
MiniCodeSpecialItemDealer::MiniCodeSpecialItemDealer()
{
  // 原库只把 +0x00 处的单字节标志清 0 (本类无字段证据, 按裸偏移写).
  *reinterpret_cast<unsigned char *>(this) = 0;
  return;
}

// ---- dealWithSpecialItemAfterPlace @ 00fcdee0 ----
void MiniCodeSpecialItemDealer::dealWithSpecialItemAfterPlace(int, WCoord&)
{
  // 原库忽略两个实参, 只把 +0x00 的标志清 0.
  *reinterpret_cast<unsigned char *>(this) = 0;
  return;
}

// ---- dealWithSpecialItemBeforePlace @ 0x00FCDEC8 ----
void MiniCodeSpecialItemDealer::dealWithSpecialItemBeforePlace(int a1, WCoord& a2)
{
  if (!(((a1 + 0xFFFFFD2B) & ~4))) {
    *(uint8_t *)(uintptr_t)this = 1;
  }
}

bool MiniCodeSpecialItemDealer::isForbbidenByEdu(int itemID)
{
  /* 字面量池 00fcdefc = 0xffffd1df (-11809); 00fcdf00 = 0xfffffbbc (-1092) */
  return itemID + -11809 == 0 || itemID + -1092 == 0;
}

// ---- reset @ 00fcdec0 ----
void MiniCodeSpecialItemDealer::reset()
{
  *reinterpret_cast<unsigned char *>(this) = 0;
  return;
}
