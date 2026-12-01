// class: WorldGlobal
// 逐函数对照 temp/trials/decompile-all/out/FBSave__WorldGlobal.c 转写.
// 字段顺序另与 CreateWorldGlobal @0x009b0940 签名逐参核对.
#include "gen/data/FBSave_WorldGlobal.h"
#include "gen/data/FBSave_CustomGameRule.h"
#include "gen/data/FBSave_CustomGameData.h"
#include "gen/data/FBSave_GameMakerData.h"
#include "gen/data/FBSave_CustomCameraData.h"
#include "gen/data/FBSave_BaseSetterData.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x009b2af8
bool WorldGlobal::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubVectorOfTables<FBSave::WorldMap>(verifier, 4)) return false;  // voffset 4 (0x4): 表向量 WorldMap
  if (!VerifyField<unsigned long long>(verifier, 6)) return false;  // voffset 6 (0x6): 8 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8 (0x8): 4 字节 (原库 VerifyField<int>)
  if (!VerifySubTable<FBSave::CustomGameRule>(verifier, 10)) return false;  // voffset 10 (0xa): 子表 CustomGameRule
  if (!VerifySubTable<FBSave::CustomGameData>(verifier, 12)) return false;  // voffset 12 (0xc): 子表 CustomGameData
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14 (0xe): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 16)) return false;  // voffset 16 (0x10): 12 字节内联结构 (Coord3)
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 18)) return false;  // voffset 18 (0x12): 12 字节内联结构 (Coord3)
  if (!VerifyField<unsigned char>(verifier, 20)) return false;  // voffset 20 (0x14): 1 字节 (原库 VerifyField<signed char>)
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 22)) return false;  // voffset 22 (0x16): 12 字节内联结构 (Coord3)
  if (!VerifySubVector<unsigned int>(verifier, 24)) return false;  // voffset 24 (0x18): 4 字节元素向量 (原库 Vector<int>)
  if (!VerifySubTable<FBSave::GameMakerData>(verifier, 26)) return false;  // voffset 26 (0x1a): 子表 GameMakerData
  if (!VerifyField<unsigned int>(verifier, 28)) return false;  // voffset 28 (0x1c): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned int>(verifier, 30)) return false;  // voffset 30 (0x1e): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned long long>(verifier, 32)) return false;  // voffset 32 (0x20): 8 字节 (原库 long long)
  if (!VerifySubTable<FBSave::CustomCameraData>(verifier, 34)) return false;  // voffset 34 (0x22): 子表 CustomCameraData
  if (!VerifySubVector<unsigned int>(verifier, 36)) return false;  // voffset 36 (0x24): 4 字节元素向量 (原库 Vector<int>)
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 38)) return false;  // voffset 38 (0x26): 12 字节元素向量 (Coord3)
  if (!VerifyField<unsigned int>(verifier, 40)) return false;  // voffset 40 (0x28): 4 字节 (原库 VerifyField<int>)
  if (!VerifySubVector<flatbuffers::InlineStruct<12>>(verifier, 42)) return false;  // voffset 42 (0x2a): 12 字节元素向量 (Coord3)
  if (!VerifySubVector<unsigned char>(verifier, 44)) return false;  // voffset 44 (0x2c): 1 字节元素向量 (原库 Vector<uchar>)
  if (!VerifySubVectorOfTables<FBSave::BluePrintData>(verifier, 46)) return false;  // voffset 46 (0x2e): 表向量 BluePrintData
  if (!VerifyField<unsigned int>(verifier, 48)) return false;  // voffset 48 (0x30): 4 字节
  if (!VerifySubVectorOfTables<FBSave::CustomItemData>(verifier, 50)) return false;  // voffset 50 (0x32): 表向量 CustomItemData
  if (!VerifyField<unsigned int>(verifier, 52)) return false;  // voffset 52 (0x34): 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned char>(verifier, 54)) return false;  // voffset 54 (0x36): 1 字节
  if (!VerifySubVector<unsigned int>(verifier, 56)) return false;  // voffset 56 (0x38): 4 字节元素向量 (原库 Verify<int>)
  if (!VerifySubVectorOfTables<FBSave::NpcShopSkuData_w>(verifier, 58)) return false;  // voffset 58 (0x3a): 表向量 NpcShopSkuData_w
  if (!VerifySubTable<FBSave::BaseSetterData>(verifier, 60)) return false;  // voffset 60 (0x3c): 子表 BaseSetterData
  if (!VerifySubVectorOfTables<FBSave::VillageData>(verifier, 62)) return false;  // voffset 62 (0x3e): 表向量 VillageData
  if (!VerifySubVectorOfTables<FBSave::SpcLightValue>(verifier, 64)) return false;  // voffset 64 (0x40): 表向量 SpcLightValue
  verifier.EndTable();
  return true;
}

}
