// class: ContainerOneQuarterBlock
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerOneQuarterBlock.c 转写.
// 成员表类型 OneQuarterBlockData 无独立符号 (Verify 被内联进本函数 0x0099a7f6 起的向量循环),
// 实现在 gen/data/FBSave_OrphanTables.cpp.
#include "gen/data/FBSave_ContainerOneQuarterBlock.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x0099a70c ----
bool ContainerOneQuarterBlock::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6: 1 字节
  if (!VerifySubVectorOfTables<FBSave::OneQuarterBlockData>(verifier, 8)) return false;  // voffset 8: 表向量 OneQuarterBlockData
  verifier.EndTable();
  return true;
}

}
