// class: ContainerRailKnot
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerRailKnot.c 转写.
#include "gen/data/FBSave_ContainerRailKnot.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x0099a364
bool ContainerRailKnot::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6: 12 字节内联结构
  if (!VerifySubVector<unsigned long long>(verifier, 8)) return false;  // voffset 8: 12 字节元素向量
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 10)) return false;  // voffset 10: 12 字节内联结构
  verifier.EndTable();
  return true;
}

}
