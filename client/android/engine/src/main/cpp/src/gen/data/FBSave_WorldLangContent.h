// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::WorldLangContent
// RTTI chain: FBSave::WorldLangContent (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_WORLDLANGCONTENT_H
#define CODEGEN_FBSAVE_WORLDLANGCONTENT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class WorldLangContent : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x009f0964 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
