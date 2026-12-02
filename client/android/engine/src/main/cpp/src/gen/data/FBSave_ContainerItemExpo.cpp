// class: ContainerItemExpo
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerItemExpo.c 转写.
#include "gen/data/FBSave_ContainerItemExpo.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_ItemGrid.h"

namespace FBSave {

// ---- Verify @ 0x0099a2d8
bool ContainerItemExpo::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifySubTable<FBSave::ItemGrid>(verifier, 6)) return false;  // voffset 6: 子表 ItemGrid
  verifier.EndTable();
  return true;
}

}
