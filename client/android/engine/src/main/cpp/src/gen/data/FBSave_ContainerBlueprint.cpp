// class: ContainerBlueprint
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerBlueprint.c 转写.
#include "gen/data/FBSave_ContainerBlueprint.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_ItemGrid.h"

namespace FBSave {

// ---- Verify @ 0x0099a468
bool ContainerBlueprint::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifySubVectorOfTables<FBSave::ItemGrid>(verifier, 6)) return false;  // voffset 6: 表向量 ItemGrid
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8: 字符串
  if (!VerifySubString(verifier, 10)) return false;  // voffset 10: 字符串
  if (!VerifySubString(verifier, 12)) return false;  // voffset 12: 字符串
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 14)) return false;  // voffset 14: 12 字节内联结构
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 16)) return false;  // voffset 16: 12 字节内联结构
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 18)) return false;  // voffset 18: 12 字节内联结构
  verifier.EndTable();
  return true;
}

}
