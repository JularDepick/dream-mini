// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::WorldMultiLang
// RTTI chain: FBSave::WorldMultiLang (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_WORLDMULTILANG_H
#define CODEGEN_FBSAVE_WORLDMULTILANG_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class WorldMultiLang : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00a0c78c ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
