// class: ContainerSelectMobSpawner
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerSelectMobSpawner.c 转写.
#include "gen/data/FBSave_ContainerSelectMobSpawner.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x0099b120
bool ContainerSelectMobSpawner::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  volatile uintptr_t _pad_0008 = uintptr_t(0) + 0x8; (void)_pad_0008;
  volatile uintptr_t _pad_000a = uintptr_t(0) + 0xa; (void)_pad_000a;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned short>(verifier, 6)) return false;  // voffset 6: 2 字节
  if (!VerifyField<unsigned short>(verifier, 8)) return false;  // voffset 8: 2 字节
  if (!VerifyField<unsigned short>(verifier, 10)) return false;  // voffset 10: 2 字节
  if (!VerifyField<unsigned char>(verifier, 12)) return false;  // voffset 12: 1 字节
  if (!VerifyField<unsigned char>(verifier, 14)) return false;  // voffset 14: 1 字节
  if (!VerifyField<unsigned int>(verifier, 16)) return false;  // voffset 16: 4 字节
  if (!VerifyField<unsigned int>(verifier, 18)) return false;  // voffset 18: 4 字节
  if (!VerifyField<unsigned int>(verifier, 20)) return false;  // voffset 20: 4 字节
  if (!VerifyField<unsigned int>(verifier, 22)) return false;  // voffset 22: 4 字节
  if (!VerifyField<unsigned char>(verifier, 24)) return false;  // voffset 24: 1 字节
  if (!VerifyField<unsigned char>(verifier, 26)) return false;  // voffset 26: 1 字节
  if (!VerifyField<unsigned char>(verifier, 28)) return false;  // voffset 28: 1 字节
  if (!VerifyField<unsigned int>(verifier, 30)) return false;  // voffset 30: 4 字节
  if (!VerifyField<unsigned int>(verifier, 32)) return false;  // voffset 32: 4 字节
  if (!VerifyField<unsigned char>(verifier, 34)) return false;  // voffset 34: 1 字节
  verifier.EndTable();
  return true;
}

}
