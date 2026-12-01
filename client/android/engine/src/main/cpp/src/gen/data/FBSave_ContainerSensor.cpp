// class: ContainerSensor
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerSensor.c 转写.
#include "gen/data/FBSave_ContainerSensor.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_ItemGrid.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x0099c6e0
bool ContainerSensor::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifySubVector<unsigned short>(verifier, 6)) return false;  // voffset 6: 2 字节元素向量
  if (!VerifySubVectorOfTables<FBSave::ItemGrid>(verifier, 8)) return false;  // voffset 8: 表向量 ItemGrid
  if (!VerifySubVector<unsigned char>(verifier, 10)) return false;  // voffset 10: 1 字节元素向量
  if (!VerifyField<float>(verifier, 12)) return false;  // voffset 12: 4 字节
  verifier.EndTable();
  return true;
}

}
