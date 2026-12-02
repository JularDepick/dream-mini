// class: ContainerMecha
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ContainerMecha.c 转写.
#include "gen/data/FBSave_ContainerMecha.h"
#include "gen/data/FBSave_ContainerCommon.h"

namespace FBSave {

// ---- Verify @ 0x0099b034
bool ContainerMecha::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;  // voffset 4: 子表 ContainerCommon
  if (!VerifyField<unsigned long long>(verifier, 6)) return false;  // voffset 6: 8 字节
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8: 1 字节
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12: 4 字节
  if (!VerifyField<unsigned int>(verifier, 14)) return false;  // voffset 14: 4 字节
  if (!VerifyField<unsigned int>(verifier, 16)) return false;  // voffset 16: 4 字节
  if (!VerifyField<unsigned char>(verifier, 18)) return false;  // voffset 18: 1 字节
  if (!VerifyField<unsigned int>(verifier, 20)) return false;  // voffset 20: 4 字节
  verifier.EndTable();
  return true;
}

}
