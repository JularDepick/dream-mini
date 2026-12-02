// class: ImportCustomModel
// 逐函数对照 temp/trials/decompile-all/out/FBSave__ImportCustomModel.c 转写.
#include "gen/data/FBSave_ImportCustomModel.h"


namespace FBSave {

// ---- Verify @ 0x00768e38
bool ImportCustomModel::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifySubString(verifier, 4)) return false;  // voffset 4: 字符串
  if (!VerifySubString(verifier, 6)) return false;  // voffset 6: 字符串
  if (!VerifySubString(verifier, 8)) return false;  // voffset 8: 字符串
  if (!VerifyField<unsigned int>(verifier, 10)) return false;  // voffset 10: 4 字节
  if (!VerifyField<unsigned int>(verifier, 12)) return false;  // voffset 12: 4 字节
  if (!VerifySubString(verifier, 14)) return false;  // voffset 14: 字符串
  if (!VerifySubString(verifier, 16)) return false;  // voffset 16: 字符串
  verifier.EndTable();
  return true;
}

}
