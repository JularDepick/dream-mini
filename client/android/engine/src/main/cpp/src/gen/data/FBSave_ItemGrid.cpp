// class: ItemGrid
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ItemGrid.c 转写.
#include "gen/data/FBSave_ItemGrid.h"

namespace FBSave {

// ---- Verify @ 0x0099a120
bool ItemGrid::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节
  if (!VerifyField<unsigned short>(verifier, 6)) return false;  // voffset 6: 2 字节
  if (!VerifyField<unsigned short>(verifier, 8)) return false;  // voffset 8: 2 字节
  if (!VerifySubVector<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节元素向量
  if (!VerifyField<unsigned short>(verifier, 12)) return false;  // voffset 12: 2 字节
  if (!VerifySubString(verifier, 14)) return false;  // voffset 14: 字符串
  if (!VerifySubString(verifier, 16)) return false;  // voffset 16: 字符串
  verifier.EndTable();
  return true;
}

}
