// class: HomelandData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__HomelandData.c 转写.
#include "gen/data/FBSave_HomelandData.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x00b06ab0
bool HomelandData::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4: 字符串
  if (!VerifySubVectorOfTables<FBSave::OnePetData>(verifier, 6)) return false;  // voffset 6: 表向量 OnePetData
  verifier.EndTable();
  return true;
}

}
