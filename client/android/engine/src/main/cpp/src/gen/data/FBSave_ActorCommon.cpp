// class: ActorCommon
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ActorCommon.c 转写.
#include "gen/data/FBSave_ActorCommon.h"
#include "gen/data/FBSave_ActorAttInfo.h"

namespace FBSave {

// ---- Verify @ 0x00946a2c
bool ActorCommon::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned long long>(verifier, 4)) return false;  // voffset 4: 8 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6: 12 字节内联结构
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 8)) return false;  // voffset 8: 12 字节内联结构
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12: 4 字节
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14: 4 字节
  if (!VerifyField<unsigned int>(verifier, 16)) return false;  // voffset 16: 4 字节
  if (!VerifyField<unsigned int>(verifier, 18)) return false;  // voffset 18: 4 字节
  if (!VerifySubTable<FBSave::ActorAttInfo>(verifier, 20)) return false;  // voffset 20: 子表 ActorAttInfo
  verifier.EndTable();
  return true;
}

}
