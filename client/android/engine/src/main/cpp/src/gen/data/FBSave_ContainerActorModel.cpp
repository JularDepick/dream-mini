// class: ContainerActorModel
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerActorModel.c 转写.
#include "gen/data/FBSave_ContainerActorModel.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x0099bb08
bool ContainerActorModel::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifySubVectorOfTables<FBSave::BoneModelData>(verifier, 6)) return false;  // voffset 6: 表向量 BoneModelData
  if (!VerifyField<short>(verifier, 8)) return false;  // voffset 8: 2 字节
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10: 1 字节
  if (!VerifyField<unsigned char>(verifier, 12)) return false;  // voffset 12: 1 字节 (原库 VerifyField<signed char>, 宽度相同)
  if (!VerifyField<short>(verifier, 14)) return false;  // voffset 14: 2 字节
  verifier.EndTable();
  return true;
}

}
