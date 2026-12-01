// class: PlayOWGrade
// 逐函数对照 temp/trials/decompile-all/out/FBSave__PlayOWGrade.c 转写.
#include "gen/data/FBSave_PlayOWGrade.h"

namespace FBSave {

// ---- Verify @ 0x00a0c680
bool PlayOWGrade::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVector<unsigned long long>(verifier, 4)) return false;  // voffset 4: 8 字节元素向量
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6: 1 字节
  verifier.EndTable();
  return true;
}

}
