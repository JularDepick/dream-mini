// class: CreatingGodTemple
// 逐函数对照 temp/trials/decompile-all/out/FBSave__CreatingGodTemple.c 转写.
#include "gen/data/FBSave_CreatingGodTemple.h"

namespace FBSave {

// ---- Verify @ 0x009aa8e8
bool CreatingGodTemple::Verify(flatbuffers::Verifier &verifier) const
{
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 4)) return false;  // voffset 4: 12 字节内联结构
  if (!VerifyField<flatbuffers::InlineStruct<12>>(verifier, 6)) return false;  // voffset 6: 12 字节内联结构
  if (!VerifyField<unsigned char>(verifier, 8)) return false;  // voffset 8: 1 字节
  if (!VerifyField<unsigned char>(verifier, 10)) return false;  // voffset 10: 1 字节
  if (!VerifyField<unsigned char>(verifier, 12)) return false;  // voffset 12: 1 字节
  verifier.EndTable();
  return true;
}

}
