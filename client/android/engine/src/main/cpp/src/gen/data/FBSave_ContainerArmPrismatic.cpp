// class: ContainerArmPrismatic
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerArmPrismatic.c 转写.
#include "gen/data/FBSave_ContainerArmPrismatic.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x0099b94c
bool ContainerArmPrismatic::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned long long>(verifier, 6)) return false;  // voffset 6: 8 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12: 4 字节
  if (!VerifyField<unsigned char>(verifier, 14)) return false;  // voffset 14: 1 字节
  if (!VerifyField<unsigned int>(verifier, 16)) return false;  // voffset 16: 4 字节
  verifier.EndTable();
  return true;
}

}
