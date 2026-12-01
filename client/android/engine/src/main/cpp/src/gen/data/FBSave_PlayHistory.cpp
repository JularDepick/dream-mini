// class: PlayHistory
// 逐函数对照 temp/trials/decompile-all/out/FBSave__PlayHistory.c 转写.
#include "gen/data/FBSave_PlayHistory.h"
#include "gen/data/FBSave_PlayOWGrade.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x00a10834
bool PlayHistory::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节
  if (!VerifySubVector<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节元素向量
  if (!VerifySubTable<FBSave::PlaySetting>(verifier, 8)) return false;  // voffset 8: 子表 PlaySetting
  if (!VerifySubTable<FBSave::PlayOWGrade>(verifier, 10)) return false;  // voffset 10: 子表 PlayOWGrade
  if (!VerifySubVectorOfTables<FBSave::FriendHomeChest>(verifier, 12)) return false;  // voffset 12: 表向量 FriendHomeChest
  if (!VerifySubVectorOfTables<FBSave::FriendChat>(verifier, 14)) return false;  // voffset 14: 表向量 FriendChat
  if (!VerifySubVectorOfTables<FBSave::FansInfo>(verifier, 16)) return false;  // voffset 16: 表向量 FansInfo
  if (!VerifyField<unsigned int>(verifier, 18)) return false;  // voffset 18: 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 20)) return false;  // voffset 20: 4 字节 (原库 VerifyField<int>)
  verifier.EndTable();
  return true;
}

}
