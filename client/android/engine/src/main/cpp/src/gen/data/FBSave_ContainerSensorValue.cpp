// class: ContainerSensorValue
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerSensorValue.c 转写.
#include "gen/data/FBSave_ContainerSensorValue.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x00999f4c
bool ContainerSensorValue::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8: 1 字节
  verifier.EndTable();
  return true;
}

}
