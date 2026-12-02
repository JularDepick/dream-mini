// class: ContainerTransfer
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerTransfer.c 转写.
#include "gen/data/FBSave_ContainerTransfer.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x00999dd4
bool ContainerTransfer::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6: 12 字节内联结构
  if (!VerifyField<unsigned short>(verifier, 8)) return false;  // voffset 8: 2 字节
  if (!VerifyField<unsigned short>(verifier, 10)) return false;  // voffset 10: 2 字节
  verifier.EndTable();
  return true;
}

}
