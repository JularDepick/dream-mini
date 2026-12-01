// class: ContainerWorkshop
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerWorkshop.c 转写.
#include "gen/data/FBSave_ContainerWorkshop.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_ItemGrid.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x0099cf38
bool ContainerWorkshop::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000c = uintptr_t(0) + 0xc; (void)_pad_000c;
  volatile uintptr_t _pad_0014 = uintptr_t(0) + 0x14; (void)_pad_0014;
  volatile uintptr_t _pad_0016 = uintptr_t(0) + 0x16; (void)_pad_0016;
  volatile uintptr_t _pad_001a = uintptr_t(0) + 0x1a; (void)_pad_001a;
  volatile uintptr_t _pad_0038 = uintptr_t(0) + 0x38; (void)_pad_0038;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6: 12 字节内联结构 (Coord3)
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 8)) return false;  // voffset 8: 12 字节内联结构 (Coord3)
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10: 1 字节 (原库 VerifyField<signed char>)
  if (!VerifySubTable<FBSave::ItemGrid>(verifier, 12)) return false;  // voffset 12: 子表 ItemGrid
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14: 4 字节 (原库 VerifyField<int>)
  if (!VerifyField<unsigned char>(verifier, 16)) return false;  // voffset 16: 1 字节
  if (!VerifyField<unsigned int>(verifier, 18)) return false;  // voffset 18: 4 字节 (原库 VerifyField<int>)
  if (!VerifySubString(verifier, 20)) return false;  // voffset 20: 字符串
  if (!VerifySubString(verifier, 22)) return false;  // voffset 22: 字符串
  if (!VerifyField<unsigned char>(verifier, 24)) return false;  // voffset 24: 1 字节
  if (!VerifySubVectorOfTables<FBSave::VehicleBlockLine>(verifier, 26)) return false;  // voffset 26: 表向量 VehicleBlockLine
  verifier.EndTable();
  return true;
}

}
