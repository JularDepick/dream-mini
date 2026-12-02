// class: ContainerRadioUnit
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerRadioUnit.c 转写.
#include "gen/data/FBSave_ContainerRadioUnit.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x0099ba0c
bool ContainerRadioUnit::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6: 1 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8: 1 字节
  if (!VerifySubVector<unsigned long long>(verifier, 10)) return false;  // voffset 10: 12 字节元素向量
  if (!VerifyField<unsigned char>(verifier, 12)) return false;  // voffset 12: 1 字节
  verifier.EndTable();
  return true;
}

}
