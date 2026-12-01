// class: CustomMotion
// 逐函数对照 temp/trials/decompile-all/out/FBSave__CustomMotion.c 转写.
#include "gen/data/FBSave_CustomMotion.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x007746d8
bool CustomMotion::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4: 字符串
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6: 字符串
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned long long>(verifier, 12)) return false;  // voffset 12: 8 字节
  if (!VerifyField<unsigned short>(verifier, 14)) return false;  // voffset 14: 2 字节
  if (!VerifySubString(verifier, 16)) return false;  // voffset 16: 字符串
  if (!VerifySubVectorOfTables<FBSave::OneBoneCustomMotion>(verifier, 18)) return false;  // voffset 18: 表向量 OneBoneCustomMotion
  verifier.EndTable();
  return true;
}

}
