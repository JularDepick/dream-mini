// class: RoomRecentlyEntered
// 逐函数对照 temp/trials/decompile-all/out/FBSave__RoomRecentlyEntered.c 转写.
#include "gen/data/FBSave_RoomRecentlyEntered.h"

namespace FBSave {

// ---- Verify @ 0x00a53e18
bool RoomRecentlyEntered::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6: 字符串
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节
  verifier.EndTable();
  return true;
}

}
