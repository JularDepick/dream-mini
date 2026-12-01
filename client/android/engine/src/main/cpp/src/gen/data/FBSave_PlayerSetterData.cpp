// class: PlayerSetterData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__PlayerSetterData.c 转写.
#include "gen/data/FBSave_PlayerSetterData.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x009ae394
bool PlayerSetterData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4: 字符串
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6: 1 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节
  if (!VerifySubVector<unsigned short>(verifier, 10)) return false;  // voffset 10: 2 字节元素向量
  if (!VerifySubVectorOfTables<FBSave::GameBaseItem>(verifier, 12)) return false;  // voffset 12: 表向量 GameBaseItem
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14: 4 字节
  if (!VerifyField<unsigned int>(verifier, 16)) return false;  // voffset 16: 4 字节
  verifier.EndTable();
  return true;
}

}
