// class: ContainerCollider
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerCollider.c 转写.
#include "gen/data/FBSave_ContainerCollider.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_ItemGrid.h"

namespace FBSave {

// ---- Verify @ 0x0099c254
bool ContainerCollider::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifySubVectorOfTables<FBSave::ItemGrid>(verifier, 6)) return false;  // voffset 6: 表向量 ItemGrid
  if (!VerifySubVector<unsigned char>(verifier, 8)) return false;  // voffset 8: 1 字节元素向量
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10: 1 字节
  verifier.EndTable();
  return true;
}

}
