// class: UpServerRecords
// 逐函数对照 temp/trials/decompile-all/out/FBSave__UpServerRecords.c 转写.
#include "gen/data/FBSave_UpServerRecords.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x00a0c46c
bool UpServerRecords::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVectorOfTables<FBSave::UpServerWDesc>(verifier, 4)) return false;  // voffset 4: 表向量 UpServerWDesc
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  verifier.EndTable();
  return true;
}

}
