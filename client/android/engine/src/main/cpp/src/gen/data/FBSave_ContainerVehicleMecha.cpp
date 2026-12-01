// class: ContainerVehicleMecha
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerVehicleMecha.c 转写.
#include "gen/data/FBSave_ContainerVehicleMecha.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x0099b7e4
bool ContainerVehicleMecha::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned long long>(verifier, 6)) return false;  // voffset 6: 8 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8: 1 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12: 4 字节
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14: 4 字节
  if (!VerifyField<unsigned char>(verifier, 16)) return false;  // voffset 16: 1 字节
  if (!VerifyField<unsigned int>(verifier, 18)) return false;  // voffset 18: 4 字节
  if (!VerifyField<unsigned int>(verifier, 20)) return false;  // voffset 20: 4 字节
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 22)) return false;  // voffset 22: 12 字节内联结构
  if (!VerifyField<unsigned int>(verifier, 24)) return false;  // voffset 24: 4 字节
  if (!VerifyField<unsigned int>(verifier, 26)) return false;  // voffset 26: 4 字节
  if (!VerifyField<unsigned int>(verifier, 28)) return false;  // voffset 28: 4 字节
  if (!VerifyField<unsigned char>(verifier, 30)) return false;  // voffset 30: 1 字节
  if (!VerifyField<unsigned int>(verifier, 32)) return false;  // voffset 32: 4 字节
  if (!VerifyField<unsigned char>(verifier, 34)) return false;  // voffset 34: 1 字节
  if (!VerifyField<unsigned int>(verifier, 36)) return false;  // voffset 36: 4 字节
  verifier.EndTable();
  return true;
}

}
