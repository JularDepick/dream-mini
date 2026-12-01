// class: ContainerFunnel
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerFunnel.c 转写.
#include "gen/data/FBSave_ContainerFunnel.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_ItemGrid.h"

namespace FBSave {

// ---- Verify @ 0x0099bea4
bool ContainerFunnel::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifySubVectorOfTables<FBSave::ItemGrid>(verifier, 6)) return false;  // voffset 6: 表向量 ItemGrid
  if (!VerifySubVector<unsigned char>(verifier, 8)) return false;  // voffset 8: 1 字节元素向量
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned short>(verifier, 12)) return false;  // voffset 12: 2 字节
  if (!VerifyField<unsigned char>(verifier, 14)) return false;  // voffset 14: 1 字节
  verifier.EndTable();
  return true;
}

}
