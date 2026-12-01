// class: GameMakerData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__GameMakerData.c 转写.
#include "gen/data/FBSave_GameMakerData.h"
#include "gen/data/FBSave_GameMakerRunData.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x009b253c
bool GameMakerData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::GameMakerRunData>(verifier, 4)) return false;  // voffset 4 (0x4): 子表 GameMakerRunData
  if (!VerifySubVectorOfTables<FBSave::GameRuleOption>(verifier, 6)) return false;  // voffset 6 (0x6): 表向量 GameRuleOption
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 8)) return false;  // voffset 8 (0x8): 12 字节元素向量 (Coord3)
  if (!VerifySubVectorOfTables<FBSave::GameInitItem>(verifier, 10)) return false;  // voffset 10 (0xa): 表向量 GameInitItem
  if (!VerifySubVectorOfTables<FBSave::GameInitItem>(verifier, 12)) return false;  // voffset 12 (0xc): 表向量 GameInitItem
  if (!VerifySubVectorOfTables<FBSave::GameRuleMod>(verifier, 14)) return false;  // voffset 14 (0xe): 表向量 GameRuleMod
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 16)) return false;  // voffset 16 (0x10): 12 字节内联结构 (Coord3)
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 18)) return false;  // voffset 18 (0x12): 12 字节内联结构 (Coord3)
  if (!VerifySubVector<unsigned char>(verifier, 20)) return false;  // voffset 20 (0x14): 1 字节元素向量 (原库 Verify<signed char>)
  if (!VerifySubString(verifier, 22)) return false;  // voffset 22 (0x16): 字符串
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 24)) return false;  // voffset 24 (0x18): 12 字节元素向量 (Vec3)
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 26)) return false;  // voffset 26 (0x1a): 12 字节元素向量 (Coord3)
  if (!VerifySubVector<unsigned char>(verifier, 28)) return false;  // voffset 28 (0x1c): 1 字节元素向量
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 30)) return false;  // voffset 30 (0x1e): 12 字节元素向量 (Coord3)
  if (!VerifySubVector<unsigned char>(verifier, 32)) return false;  // voffset 32 (0x20): 1 字节元素向量
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 34)) return false;  // voffset 34 (0x22): 12 字节元素向量 (Coord3)
  if (!VerifySubVector<unsigned char>(verifier, 36)) return false;  // voffset 36 (0x24): 1 字节元素向量
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 38)) return false;  // voffset 38 (0x26): 12 字节元素向量 (Coord3)
  if (!VerifySubVector<unsigned char>(verifier, 40)) return false;  // voffset 40 (0x28): 1 字节元素向量
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 42)) return false;  // voffset 42 (0x2a): 12 字节元素向量 (Coord3)
  if (!VerifySubVector<unsigned int>(verifier, 44)) return false;  // voffset 44 (0x2c): 4 字节元素向量 (原库 Verify<int>)
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 46)) return false;  // voffset 46 (0x2e): 12 字节元素向量 (Coord3)
  verifier.EndTable();
  return true;
}

}
