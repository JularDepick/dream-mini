// class: RainforestArchitectures
// 逐函数对照 temp/trials/decompile-all/out/FBSave__RainforestArchitectures.c 转写.
#include "gen/data/FBSave_RainforestArchitectures.h"

namespace FBSave {

// ---- Verify @ 0x009aa680
bool RainforestArchitectures::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 4)) return false;  // voffset 4: 12 字节元素向量
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6: 12 字节元素向量
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 8)) return false;  // voffset 8: 12 字节元素向量
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 10)) return false;  // voffset 10: 12 字节元素向量
  if (!VerifySubVector<unsigned char>(verifier, 12)) return false;  // voffset 12: 1 字节元素向量
  verifier.EndTable();
  return true;
}

}
