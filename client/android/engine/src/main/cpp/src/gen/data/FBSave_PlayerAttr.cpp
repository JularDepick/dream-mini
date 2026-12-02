// class: PlayerAttr
// 逐函数对照 temp/trials/decompile-all/out/FBSave__PlayerAttr.c 转写.
#include "gen/data/FBSave_PlayerAttr.h"

namespace FBSave {

// ---- Verify @ 0x0093b188
bool PlayerAttr::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned short>(verifier, 4)) return false;  // voffset 4: 2 字节
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6: 1 字节
  if (!VerifyField<unsigned short>(verifier, 8)) return false;  // voffset 8: 2 字节
  verifier.EndTable();
  return true;
}

}
