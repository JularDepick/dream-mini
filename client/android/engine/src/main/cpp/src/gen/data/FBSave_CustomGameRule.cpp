// class: CustomGameRule
// 逐函数对照 temp/trials/decompile-all/out/FBSave__CustomGameRule.c 转写.
#include "gen/data/FBSave_CustomGameRule.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x009b2178
bool CustomGameRule::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4 (0x4): 4 字节
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6 (0x6): 1 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8 (0x8): 1 字节
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10 (0xa): 1 字节
  if (!VerifyField<unsigned char>(verifier, 12)) return false;  // voffset 12 (0xc): 1 字节
  if (!VerifyField<unsigned char>(verifier, 14)) return false;  // voffset 14 (0xe): 1 字节
  if (!VerifyField<unsigned char>(verifier, 16)) return false;  // voffset 16 (0x10): 1 字节
  if (!VerifySubString(verifier, 18)) return false;  // voffset 18 (0x12): 字符串
  if (!VerifySubString(verifier, 20)) return false;  // voffset 20 (0x14): 字符串
  if (!VerifySubVector<unsigned char>(verifier, 22)) return false;  // voffset 22 (0x16): 1 字节元素向量
  if (!VerifySubVectorOfTables<FBSave::GameRuleMod>(verifier, 24)) return false;  // voffset 24 (0x18): 表向量 GameRuleMod
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 26)) return false;  // voffset 26 (0x1a): 12 字节元素向量 (原库 Verify<Coord3>)
  if (!VerifySubVectorOfTables<FBSave::GameInitItem>(verifier, 28)) return false;  // voffset 28 (0x1c): 表向量 GameInitItem
  if (!VerifySubVectorOfTables<FBSave::GameInitItem>(verifier, 30)) return false;  // voffset 30 (0x1e): 表向量 GameInitItem
  if (!VerifyField<unsigned short>(verifier, 32)) return false;  // voffset 32 (0x20): 2 字节
  verifier.EndTable();
  return true;
}

}
