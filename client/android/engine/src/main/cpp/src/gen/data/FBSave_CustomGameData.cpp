// class: CustomGameData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__CustomGameData.c 转写.
#include "gen/data/FBSave_CustomGameData.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x009ae0d8
bool CustomGameData::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVector<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节元素向量 (原库仅校验向量头, 无元素循环)
  if (!VerifySubVectorOfTables<FBSave::GameTeam>(verifier, 6)) return false;  // voffset 6: 表向量 GameTeam
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节
  verifier.EndTable();
  return true;
}

}
