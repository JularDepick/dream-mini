// class: RoleInfo
// 逐函数对照 temp/trials/decompile-all/out/FBSave__RoleInfo.c 转写.
#include "gen/data/FBSave_RoleInfo.h"


namespace FBSave {

// ---- Verify @ 0x00a0c2d0
bool RoleInfo::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4: 字符串
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节
  if (!VerifyField<unsigned short>(verifier, 10)) return false;  // voffset 10: 2 字节
  verifier.EndTable();
  return true;
}

}
