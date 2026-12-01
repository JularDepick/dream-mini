// class: AccountPackData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__AccountPackData.c 转写.
#include "gen/data/FBSave_AccountPackData.h"
#include "gen/data/FBSave_LoginReward.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x009fa1c8
bool AccountPackData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVectorOfTables<FBSave::AccountItem>(verifier, 4)) return false;  // voffset 4 (0x4): 表向量 AccountItem
  if (!VerifySubVectorOfTables<FBSave::UnlockRole>(verifier, 6)) return false;  // voffset 6 (0x6): 表向量 UnlockRole
  if (!VerifySubVector<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节元素向量 (原库 Vector<int>)
  if (!VerifySubVectorOfTables<FBSave::PurchaseLimit>(verifier, 10)) return false;  // voffset 10 (0xa): 表向量 PurchaseLimit
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12 (0xc): 4 字节
  if (!VerifyField<unsigned char>(verifier, 14)) return false;  // voffset 14 (0xe): 1 字节
  if (!VerifySubVectorOfTables<FBSave::OwnedRoleSkin>(verifier, 16)) return false;  // voffset 16 (0x10): 表向量 OwnedRoleSkin
  if (!VerifySubVectorOfTables<FBSave::OWScore>(verifier, 18)) return false;  // voffset 18 (0x12): 表向量 OWScore
  if (!VerifySubTable<FBSave::LoginReward>(verifier, 20)) return false;  // voffset 20 (0x14): 子表 LoginReward
  if (!VerifyField<unsigned int>(verifier, 22)) return false;  // voffset 22 (0x16): 4 字节
  if (!VerifySubVectorOfTables<FBSave::UnlockHorse>(verifier, 24)) return false;  // voffset 24 (0x18): 表向量 UnlockHorse
  if (!VerifySubVector<unsigned int>(verifier, 26)) return false;  // voffset 26 (0x1a): 4 字节元素向量 (原库 Verify<int>)
  if (!VerifySubVector<unsigned int>(verifier, 28)) return false;  // voffset 28 (0x1c): 4 字节元素向量 (原库 Verify<int>)
  verifier.EndTable();
  return true;
}

}
