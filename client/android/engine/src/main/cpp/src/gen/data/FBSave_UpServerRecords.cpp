// class: UpServerRecords
// 逐函数对照 temp/trials/decompile-all/out/FBSave__UpServerRecords.c 转写.
#include "gen/data/FBSave_UpServerRecords.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x00a0c46c
bool UpServerRecords::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVectorOfTables<FBSave::UpServerWDesc>(verifier, 4)) return false;  // voffset 4: 表向量 UpServerWDesc
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  verifier.EndTable();
  return true;
}

}
