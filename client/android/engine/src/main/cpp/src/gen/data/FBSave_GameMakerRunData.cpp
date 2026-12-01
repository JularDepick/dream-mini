// class: GameMakerRunData
// 逐函数对照 temp/trials/decompile-all/out/FBSave__GameMakerRunData.c 转写.
#include "gen/data/FBSave_GameMakerRunData.h"

namespace FBSave {

// ---- Verify @ 0x009aaa80
bool GameMakerRunData::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节
  if (!VerifyField<unsigned char>(verifier, 6)) return false;  // voffset 6: 1 字节
  if (!VerifySubVector<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节元素向量
  verifier.EndTable();
  return true;
}

}
