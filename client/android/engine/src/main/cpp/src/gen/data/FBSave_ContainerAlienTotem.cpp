// class: ContainerAlienTotem
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerAlienTotem.c 转写.
#include "gen/data/FBSave_ContainerAlienTotem.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x0099a964
bool ContainerAlienTotem::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节
  verifier.EndTable();
  return true;
}

}
