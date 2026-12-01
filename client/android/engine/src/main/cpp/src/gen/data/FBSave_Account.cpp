// class: Account
// 逐函数对照 temp/trials/decompile-all/out/FBSave__Account.c 转写.
#include "gen/data/FBSave_Account.h"
#include "gen/data/FBSave_RoleInfo.h"
#include "gen/data/FBSave_UpServerRecords.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x00a0ff5c
bool Account::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8: 字符串
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12: 4 字节
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14: 4 字节
  if (!VerifyField<unsigned int>(verifier, 16)) return false;  // voffset 16: 4 字节
  if (!VerifyField<unsigned int>(verifier, 18)) return false;  // voffset 18: 4 字节
  if (!VerifyField<unsigned int>(verifier, 20)) return false;  // voffset 20: 4 字节
  if (!VerifySubTable<FBSave::RoleInfo>(verifier, 22)) return false;  // voffset 22: 子表 RoleInfo
  if (!VerifySubString(verifier, 24)) return false;  // voffset 24: 字符串
  if (!VerifySubVectorOfTables<FBSave::BuddyInfo>(verifier, 26)) return false;  // voffset 26: 表向量 BuddyInfo
  if (!VerifySubString(verifier, 28)) return false;  // voffset 28: 字符串
  if (!VerifySubVectorOfTables<FBSave::Achievement>(verifier, 30)) return false;  // voffset 30: 表向量 Achievement
  if (!VerifySubTable<FBSave::UpServerRecords>(verifier, 32)) return false;  // voffset 32: 子表 UpServerRecords
  verifier.EndTable();
  return true;
}

}
