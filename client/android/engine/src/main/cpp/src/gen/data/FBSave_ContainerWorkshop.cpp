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
