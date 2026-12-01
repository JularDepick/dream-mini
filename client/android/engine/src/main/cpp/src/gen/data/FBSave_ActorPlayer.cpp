// class: ActorPlayer
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ActorPlayer.c 转写.
// 字段顺序另与 CreateActorPlayer @0x00948fd8 签名逐参核对.
#include "gen/data/FBSave_ActorPlayer.h"
#include "gen/data/FBSave_ActorCommon.h"
#include "gen/data/FBSave_PlayerAttr.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x00947780
bool ActorPlayer::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ActorCommon>(verifier, 4)) return false;  // voffset 4 (0x4): 子表 ActorCommon
  if (!VerifyField<unsigned long long>(verifier, 6)) return false;  // voffset 6 (0x6): 8 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10 (0xa): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 12)) return false;  // voffset 12 (0xc): 12 字节内联结构 (Coord3)
  if (!VerifyField<float>(verifier, 14)) return false;  // voffset 14 (0xe): 4 字节
  if (!VerifyField<float>(verifier, 16)) return false;  // voffset 16 (0x10): 4 字节
  if (!VerifyField<float>(verifier, 18)) return false;  // voffset 18 (0x12): 4 字节
  if (!VerifyField<float>(verifier, 20)) return false;  // voffset 20 (0x14): 4 字节
  if (!VerifyField<float>(verifier, 22)) return false;  // voffset 22 (0x16): 4 字节
  if (!VerifyField<unsigned int>(verifier, 24)) return false;  // voffset 24 (0x18): 4 字节 (原库 VerifyField<int>)
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 26)) return false;  // voffset 26 (0x1a): 12 字节元素向量 (ActorBuff)
  if (!VerifySubVectorOfTables<FBSave::ItemIndexGrid>(verifier, 28)) return false;  // voffset 28 (0x1c): 表向量 ItemIndexGrid
  if (!VerifySubVectorOfTables<FBSave::ItemIndexGrid>(verifier, 30)) return false;  // voffset 30 (0x1e): 表向量 ItemIndexGrid
  if (!VerifySubVectorOfTables<FBSave::ItemIndexGrid>(verifier, 32)) return false;  // voffset 32 (0x20): 表向量 ItemIndexGrid
  if (!VerifyField<unsigned char>(verifier, 34)) return false;  // voffset 34 (0x22): 1 字节 (原库 VerifyField<signed char>)
  if (!VerifySubVectorOfTables<FBSave::Achievement>(verifier, 36)) return false;  // voffset 36 (0x24): 表向量 Achievement
  if (!VerifySubVectorOfTables<FBSave::AccountHorseData>(verifier, 38)) return false;  // voffset 38 (0x26): 表向量 AccountHorseData
  if (!VerifyField<unsigned long long>(verifier, 40)) return false;  // voffset 40 (0x28): 8 字节
  if (!VerifyField<unsigned int>(verifier, 42)) return false;  // voffset 42 (0x2a): 4 字节 (原库 VerifyField<int>)
  if (!VerifySubVectorOfTables<FBSave::SkillCDData>(verifier, 44)) return false;  // voffset 44 (0x2c): 表向量 SkillCDData
  if (!VerifySubVector<unsigned char>(verifier, 46)) return false;  // voffset 46 (0x2e): 1 字节元素向量
  if (!VerifySubVector<unsigned int>(verifier, 48)) return false;  // voffset 48 (0x30): 4 字节元素向量 (原库 Verify<int>)
  if (!VerifySubVector<unsigned int>(verifier, 50)) return false;  // voffset 50 (0x32): 4 字节元素向量 (原库 Verify<int>)
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 52)) return false;  // voffset 52 (0x34): 12 字节元素向量 (Coord3)
  if (!VerifySubVectorOfTables<FBSave::ContainerPassword>(verifier, 54)) return false;  // voffset 54 (0x36): 表向量 ContainerPassword
  if (!VerifySubVectorOfTables<FBSave::TaskData>(verifier, 56)) return false;  // voffset 56 (0x38): 表向量 TaskData
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 58)) return false;  // voffset 58 (0x3a): 12 字节内联结构 (Coord3)
  if (!VerifySubVectorOfTables<FBSave::NpcShopSkuData>(verifier, 60)) return false;  // voffset 60 (0x3c): 表向量 NpcShopSkuData
  if (!VerifySubTable<FBSave::PlayerAttr>(verifier, 62)) return false;  // voffset 62 (0x3e): 子表 PlayerAttr
  if (!VerifySubVector<unsigned int>(verifier, 64)) return false;  // voffset 64 (0x40): 4 字节元素向量 (原库 Verify<int>)
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 66)) return false;  // voffset 66 (0x42): 12 字节内联结构 (Coord3)
  if (!VerifyField<unsigned long long>(verifier, 68)) return false;  // voffset 68 (0x44): 8 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 70)) return false;  // voffset 70 (0x46): 12 字节内联结构 (Coord3)
  if (!VerifyField<unsigned int>(verifier, 72)) return false;  // voffset 72 (0x48): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 74)) return false;  // voffset 74 (0x4a): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 76)) return false;  // voffset 76 (0x4c): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned long long>(verifier, 78)) return false;  // voffset 78 (0x4e): 8 字节
  if (!VerifySubVectorOfTables<FBSave::ItemIndexGrid>(verifier, 80)) return false;  // voffset 80 (0x50): 表向量 ItemIndexGrid
  verifier.EndTable();
  return true;
}

}
