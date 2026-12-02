// class: RoleBaseAttr
// 逐函数对照 temp/trials/decompile-all/out/FBSave__RoleBaseAttr.c 转写.
#include "gen/data/FBSave_RoleBaseAttr.h"

namespace FBSave {

// ---- Verify @ 0x00a5eab8
bool RoleBaseAttr::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12: 4 字节
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14: 4 字节
  if (!VerifyField<unsigned int>(verifier, 16)) return false;  // voffset 16: 4 字节
  if (!VerifyField<unsigned int>(verifier, 18)) return false;  // voffset 18: 4 字节
  if (!VerifyField<unsigned int>(verifier, 20)) return false;  // voffset 20: 4 字节
  if (!VerifyField<unsigned int>(verifier, 22)) return false;  // voffset 22: 4 字节
  if (!VerifyField<unsigned int>(verifier, 24)) return false;  // voffset 24: 4 字节
  if (!VerifyField<unsigned int>(verifier, 26)) return false;  // voffset 26: 4 字节
  verifier.EndTable();
  return true;
}

}
