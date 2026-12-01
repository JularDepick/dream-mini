// class: WorldMultiLang
// 逐函数对照 temp/trials/decompile-all/out/FBSave__WorldMultiLang.c 转写.
#include "gen/data/FBSave_WorldMultiLang.h"


namespace FBSave {

// ---- Verify @ 0x00a0c78c
bool WorldMultiLang::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4: 字符串
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6: 字符串
  verifier.EndTable();
  return true;
}

}
