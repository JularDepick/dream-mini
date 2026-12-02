// class: ContainerWheel
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerWheel.c 转写.
#include "gen/data/FBSave_ContainerWheel.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x00999e90
bool ContainerWheel::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6: 1 字节
  if (!VerifyField<unsigned short>(verifier, 8)) return false;  // voffset 8: 2 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 10)) return false;  // voffset 10: 12 字节内联结构
  verifier.EndTable();
  return true;
}

}
