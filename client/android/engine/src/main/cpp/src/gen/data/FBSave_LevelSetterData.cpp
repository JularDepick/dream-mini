// class: LevelSetterData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__LevelSetterData.c 转写.
#include "gen/data/FBSave_LevelSetterData.h"

namespace FBSave {

// ---- Verify @ 0x009aad40
bool LevelSetterData::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVector<unsigned short>(verifier, 4)) return false;  // voffset 4: 2 字节元素向量
  if (!VerifySubVector<unsigned short>(verifier, 6)) return false;  // voffset 6: 2 字节元素向量
  verifier.EndTable();
  return true;
}

}
