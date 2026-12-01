// class: ContainerDriverSeat
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerDriverSeat.c 转写.
#include "gen/data/FBSave_ContainerDriverSeat.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x0099d614
bool ContainerDriverSeat::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifySubVectorOfTables<FBSave::SeatPartData>(verifier, 6)) return false;  // voffset 6: 表向量 SeatPartData
  if (!VerifySubVectorOfTables<FBSave::SeatKeyData>(verifier, 8)) return false;  // voffset 8: 表向量 SeatKeyData
  verifier.EndTable();
  return true;
}

}
