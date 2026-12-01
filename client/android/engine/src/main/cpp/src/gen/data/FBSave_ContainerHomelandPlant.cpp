// class: ContainerHomelandPlant
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerHomelandPlant.c 转写.
#include "gen/data/FBSave_ContainerHomelandPlant.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x0099ab04
bool ContainerHomelandPlant::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8: 字符串
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12: 4 字节
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14: 4 字节
  if (!VerifyField<unsigned int>(verifier, 16)) return false;  // voffset 16: 4 字节
  if (!VerifyField<unsigned int>(verifier, 18)) return false;  // voffset 18: 4 字节
  if (!VerifyField<unsigned int>(verifier, 20)) return false;  // voffset 20: 4 字节
  if (!VerifyField<unsigned int>(verifier, 22)) return false;  // voffset 22: 4 字节
  if (!VerifyField<unsigned int>(verifier, 24)) return false;  // voffset 24: 4 字节
  verifier.EndTable();
  return true;
}

}
