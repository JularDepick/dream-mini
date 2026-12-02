// class: VehicleItems
// 逐函数对照 temp/trials/decompile-all/out/FBSave__VehicleItems.c 转写.
#include "gen/data/FBSave_VehicleItems.h"

namespace FBSave {

// ---- Verify @ 0x00a80dac
bool VehicleItems::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVector<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节元素向量
  verifier.EndTable();
  return true;
}

}
