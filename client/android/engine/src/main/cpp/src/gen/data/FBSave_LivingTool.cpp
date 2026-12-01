// class: LivingTool
// 逐函数对照 temp/trials/decompile-all/out/FBSave__LivingTool.c 转写.
#include "gen/data/FBSave_LivingTool.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x00b12ffc
bool LivingTool::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节
  if (!VerifySubVectorOfTables<FBSave::LivingToolData>(verifier, 6)) return false;  // voffset 6: 表向量 LivingToolData
  if (!VerifyField<unsigned long long>(verifier, 8)) return false;  // voffset 8: 8 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  verifier.EndTable();
  return true;
}

}
