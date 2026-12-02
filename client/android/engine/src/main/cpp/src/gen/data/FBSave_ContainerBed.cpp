// class: ContainerBed
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerBed.c 转写.
#include "gen/data/FBSave_ContainerBed.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x00999fe8
bool ContainerBed::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned long long>(verifier, 6)) return false;  // voffset 6: 8 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8: 1 字节
  verifier.EndTable();
  return true;
}

}
