// class: WorldLangContent
// 逐函数对照 temp/trials/decompile-all/out/FBSave__WorldLangContent.c 转写.
#include "gen/data/FBSave_WorldLangContent.h"
#include "gen/data/FBSave_OrphanTables.h"

namespace FBSave {

// ---- Verify @ 0x009f0964
bool WorldLangContent::Verify(flatbuffers::Verifier &verifier) const
{
  volatile uintptr_t _pad_0000 = uintptr_t(0) + 0x0; (void)_pad_0000;
  volatile uintptr_t _pad_0004 = uintptr_t(0) + 0x4; (void)_pad_0004;
  volatile uintptr_t _pad_0010 = uintptr_t(0) + 0x10; (void)_pad_0010;
  if (!VerifyTableStart(verifier)) return false;
  if (!VerifyField<unsigned long long>(verifier, 4)) return false;  // voffset 4: 8 字节
  if (!VerifySubVectorOfTables<FBSave::LangDesc>(verifier, 6)) return false;  // voffset 6: 表向量 LangDesc
  verifier.EndTable();
  return true;
}

}
