// class: ContainerFullyCustomModel
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerFullyCustomModel.c 转写.
#include "gen/data/FBSave_ContainerFullyCustomModel.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x0099b284
bool ContainerFullyCustomModel::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6: 字符串
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8: 1 字节
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10: 1 字节
  verifier.EndTable();
  return true;
}

}
