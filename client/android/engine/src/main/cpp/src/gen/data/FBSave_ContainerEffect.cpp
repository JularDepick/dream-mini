// class: ContainerEffect
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerEffect.c 转写.
#include "gen/data/FBSave_ContainerEffect.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x00999c78
bool ContainerEffect::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6: 1 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8: 1 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 10)) return false;  // voffset 10: 12 字节内联结构
  if (!VerifyField<unsigned char>(verifier, 12)) return false;  // voffset 12: 1 字节
  verifier.EndTable();
  return true;
}

}
