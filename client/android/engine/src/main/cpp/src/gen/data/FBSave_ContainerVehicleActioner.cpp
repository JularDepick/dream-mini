// class: ContainerVehicleActioner
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerVehicleActioner.c 转写.
// 字段规格与 ContainerActioner 同构 (两者 Verify 体逐条相同), 成员表类型 ActionerPart 共用.
#include "gen/data/FBSave_ContainerVehicleActioner.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x0099d3e4 ----
bool ContainerVehicleActioner::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifySubVectorOfTables<FBSave::ActionerPart>(verifier, 6)) return false;  // voffset 6: 表向量 ActionerPart
  if (!VerifySubVector<int>(verifier, 8)) return false;  // voffset 8: 定长元素向量 int
  if (!VerifyField<float>(verifier, 10)) return false;  // voffset 10: 4 字节 float
  if (!VerifyField<unsigned char>(verifier, 12)) return false;  // voffset 12: 1 字节
  if (!VerifyField<unsigned char>(verifier, 14)) return false;  // voffset 14: 1 字节
  verifier.EndTable();
  return true;
}

}
