// class: ContainerBookCabinet
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerBookCabinet.c 转写.
#include "gen/data/FBSave_ContainerBookCabinet.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_ItemGrid.h"

namespace FBSave {

// ---- Verify @ 0x0099a618
bool ContainerBookCabinet::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifySubVectorOfTables<FBSave::ItemGrid>(verifier, 6)) return false;  // voffset 6: 表向量 ItemGrid
  verifier.EndTable();
  return true;
}

}
