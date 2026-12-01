// class: ContainerDragonCup
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerDragonCup.c 转写.
#include "gen/data/FBSave_ContainerDragonCup.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x00999d58
bool ContainerDragonCup::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0006 = uintptr_t(0) + 0x6; (void)_pad_0006;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6: 1 字节
  verifier.EndTable();
  return true;
}

}
