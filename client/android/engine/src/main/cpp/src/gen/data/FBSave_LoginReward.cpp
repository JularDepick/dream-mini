// class: LoginReward
// 逐函数对照 temp/trials/decompile-all/out/FBSave__LoginReward.c 转写.
#include "gen/data/FBSave_LoginReward.h"

namespace FBSave {

// ---- Verify @ 0x009f894c
bool LoginReward::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned int>(verifier, 4)) return false;  // voffset 4: 4 字节
  if (!VerifyField<unsigned int>(verifier, 6)) return false;  // voffset 6: 4 字节
  if (!VerifyField<unsigned int>(verifier, 8)) return false;  // voffset 8: 4 字节
  verifier.EndTable();
  return true;
}

}
