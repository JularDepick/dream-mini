// class: BaseSetterData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__BaseSetterData.c 转写.
#include "gen/data/FBSave_BaseSetterData.h"
#include "gen/data/FBSave_PlayerSetterData.h"
#include "gen/data/FBSave_LevelSetterData.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x009ae760
bool BaseSetterData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVectorOfTables<FBSave::TeamSetterData>(verifier, 4)) return false;  // voffset 4: 表向量 TeamSetterData
  if (!VerifySubTable<FBSave::PlayerSetterData>(verifier, 6)) return false;  // voffset 6: 子表 PlayerSetterData
  if (!VerifySubTable<FBSave::LevelSetterData>(verifier, 8)) return false;  // voffset 8: 子表 LevelSetterData
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10: 1 字节
  if (!VerifySubVectorOfTables<FBSave::GameIntroData>(verifier, 12)) return false;  // voffset 12: 表向量 GameIntroData
  if (!VerifyField<unsigned char>(verifier, 14)) return false;  // voffset 14: 1 字节
  if (!VerifyField<unsigned int>(verifier, 16)) return false;  // voffset 16: 4 字节
  verifier.EndTable();
  return true;
}

}
