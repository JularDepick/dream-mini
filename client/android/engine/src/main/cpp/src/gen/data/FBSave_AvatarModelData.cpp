// class: AvatarModelData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__AvatarModelData.c 转写.
#include "gen/data/FBSave_AvatarModelData.h"


namespace FBSave {

// ---- Verify @ 0x0099b634
bool AvatarModelData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4: 字符串
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 12)) return false;  // voffset 12: 12 字节内联结构
  if (!VerifyField<float>(verifier, 14)) return false;  // voffset 14: 4 字节
  if (!VerifyField<unsigned char>(verifier, 16)) return false;  // voffset 16: 1 字节
  verifier.EndTable();
  return true;
}

}
