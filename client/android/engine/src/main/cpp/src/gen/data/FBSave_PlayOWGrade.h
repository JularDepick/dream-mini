// 语义等价于 flatc 生成的 flatbuffers 表包装.
// class: FBSave::PlayOWGrade
// RTTI chain: FBSave::PlayOWGrade (基类 flatbuffers::Table 无 RTTI)
// vtable: none (not polymorphic)
#ifndef CODEGEN_FBSAVE_PLAYOWGRADE_H
#define CODEGEN_FBSAVE_PLAYOWGRADE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/data/flatbuffers_Table.h"

namespace FBSave {

class PlayOWGrade : private flatbuffers::Table
{
public:
  // ---- Verify @ 0x00a0c680 ----
  bool Verify(flatbuffers::Verifier &verifier) const;
};
}

#endif
